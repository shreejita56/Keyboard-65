#include QMK_KEYBOARD_H
#include <stdio.h>

enum layers {
    _BASE,
    _FN
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = {
        { KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_DEL },
        { KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, KC_PGUP },
        { KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,  KC_PGDN, KC_NO   },
        { KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT, KC_UP,   KC_NO,   KC_NO   },
        { KC_LCTL, KC_LGUI, KC_LALT, KC_NO,   KC_SPC,  KC_NO,   KC_RALT, MO(_FN), KC_LEFT, KC_DOWN, KC_RGHT, KC_NO,   KC_NO,   KC_NO,   KC_NO   }
    },
    [_FN] = {
        { QK_GESC, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_DEL,  QK_BOOT },
        { _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_HOME },
        { _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_END,  _______ },
        { _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_PGUP, _______, _______ },
        { _______, _______, _______, _______, _______, _______, _______, _______, KC_HOME, KC_PGDN, KC_END,  _______, _______, _______, _______ }
    }
};


bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index != 0) return true;

    if (layer_state_is(_FN)) {
        tap_code(clockwise ? KC_WH_D : KC_WH_U);
    } else {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    }
    return false;
}

#ifdef OLED_ENABLE
static void render_status(void) {
    char line[24];
    oled_write_P(PSTR("PICO65  |  RP2040\n"), false);
    oled_write_P(PSTR("Layer: "), false);
    oled_write(layer_state_is(_FN) ? "FUNCTION\n" : "BASE\n", false);
    oled_write_P(PSTR("Encoder: VOL/SCROLL\n"), false);
    oled_write_P(PSTR("Uptime: "), false);

    uint32_t sec = timer_read32() / 1000;
    snprintf(line, sizeof(line), "%02lu:%02lu:%02lu",
             (unsigned long)(sec / 3600),
             (unsigned long)((sec / 60) % 60),
             (unsigned long)(sec % 60));
    oled_write(line, false);
    oled_write_P(PSTR("\nSK6812 RGB\n"), false);
}

bool oled_task_user(void) {
    render_status();
    return false;
}
#endif

void keyboard_post_init_user(void) {
#ifdef RGB_MATRIX_ENABLE
    rgb_matrix_enable();
    rgb_matrix_sethsv(HSV_CYAN);
    rgb_matrix_mode(RGB_MATRIX_SOLID_COLOR);
#endif
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) return true;

    switch (keycode) {
        case KC_F13:
            rgb_matrix_step();
            return false;
        default:
            return true;
    }
}
