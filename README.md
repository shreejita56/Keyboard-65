# Keyboard-65
<img width="1032" height="502" alt="Screenshot 2026-12-15 124932" src="https://github.com/user-attachments/assets/900844b3-8571-4645-94eb-a4cb718e0b26" />


I made a custom compact  65% layout keyboard which has per switch diode for ghosting protection and it has hot swaps So that we can change the switches anytime as we want  . The MCU is based on Raspberry Pico  . We have per switch LED  also the board holds a 0.96 inch Display and a rotor encoder for brightness control . PCB was designed in Kicad and CAD was made in Fusion.

### Features
- Based on Raspberry Pico
- Has 65% Compact layout
- uses diodes for ghosting prevention
-  has per switch LED (SK6812MINI-E)
-  has a rotor Encoder
-  Compact Design

  ## Bill of Materials (BOM)

| Item | Price ($) | Source |
|---|---:|---|
| PCB + Shipping (after coupons) | 40.67 | [JLCPCB](https://jlcpcb.com/) |
| Raspberry Pi Pico | 3.10 | [iFutureTech](https://ifuturetech.org/product/raspberry-pi-pico/) |
| Switches (Pack of 10 × 7) | 23.20 | [NeoMacro](https://neomacro.in/products/hmx-snowfall-tactile-switch?variant=50878813503766) |
| Hot-Swap Sockets (Pack of 10 × 7) | 5.46 | [Meckeys](https://meckeys.com/shop/accessories/keyboard-accessories/key-switches/kailh-hot-swap-socket/) |
| Meckeys Shipping | 1.10 | [Meckeys](https://meckeys.com/) |
| OLED Display (0.96 inch) | 2.04 | [Robu.in](https://robu.in/product/oled-display-module-3/) |
| SK6812MINI-E (64 pieces) | 5.91 | [ET Store](https://www.etstore.in/products/e9974?variant=48993209319675&country=IN&currency=INR&utm_medium=product_sync&utm_source=google&utm_content=sag_organic&utm_campaign=sag_organic&srsltid=AY6E9629hqsww7TLDv88rGDCsC3uNRZATeEaJ1TrZy9KZqHdlK20PrZAldM) |
| Diodes (70 pieces) | 1.52 (already have) | [Indian Hobby Center](https://www.indianhobbycenter.com/products/zener-diode-1n4148?srsltid=AYCX9vLRMlzbnDE-tt1hgoRDYXy5G2wrcWx9ZVJHjGTOhKiaKiyjmwre) |
| Rotary Encoder | 0.64 (already have) | [Robu.in](https://robu.in/product/hongyan-ec11h-7ce15p1zy15f7-rotary-encoder-with-push-button-switch-vertical-plug-in/) |
|Keycaps|12.87|[meckeys.com](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/single-sided-keycap-set/)|
|Stabalizer|	10.8| [meckeys.com](https://meckeys.com/shop/accessories/keyboard-accessories/more/glorious-goat-stabilizers/?utm_source=google&utm_medium=cpc&utm_campaign=24535602864&utm_id=24535602864&utm_term&utm_content&gad_source=1&gad_campaignid=24535641267&gbraid=0AAAAAC4dMgMCJyJCUdd_oT1Bs66TMhrlO&gclid=CjwKCAiAuaPZBhBXEiwAYNuvuvePUnVKs54Gaint7PT904kZT6UvEcegX7Xx22l178fw0RuHQwdPwRoCN-EQAvD_BwE)|
|screws|0.49 (already have)|[onlyscrew.in](https://onlyscrews.in/products/hex-allen-socket-head-m3-x-10-screw-pack-of-20)|
| **Total** | **105.15 USD** | |



## Schematics
<img width="955" height="620" alt="Screenshot 2026-12-11 234013" src="https://github.com/user-attachments/assets/7ab58b04-1744-4b5b-85cb-437b735ec743" />

## PCB

<img width="1492" height="730" alt="Screenshot 2026-12-15 000027" src="https://github.com/user-attachments/assets/f1a2ef83-db7b-4057-aea8-dc9fa2f2000f" />
<img width="1503" height="621" alt="Screenshot 2026-12-15 000058" src="https://github.com/user-attachments/assets/20b77525-2088-48c0-b69a-85361e8dd6fb" />

## CAD
<img width="1032" height="502" alt="Screenshot 2026-12-15 124932" src="https://github.com/user-attachments/assets/61c6f961-3ebf-49fd-9cd8-920ebf0d982c" />
<img width="958" height="482" alt="Screenshot 2026-12-15 124954" src="https://github.com/user-attachments/assets/7531ea5b-c38e-4c0f-a55d-5b68e2f10889" />
<img width="765" height="622" alt="Screenshot 2026-12-15 125027" src="https://github.com/user-attachments/assets/27601246-810d-41cb-9cbf-83533e215cf5" />

## AI Declaration 
I used AI to debug the BOM.csv and the BOM on the readme.

## Credits 
I took help/credits from https://github.com/zli117/Pico-Keyboard and made changes onto there PCB . I took  the keyboard switch matrix  (layout+schemtics) from them and other then that I added and made the LEDs matrix , made it's layout , Redesigned the PCB layout, did Routed everything, Debugged the PCB , Designed the CAD and made the firmware . I have also updated it's time on the journal as well .


