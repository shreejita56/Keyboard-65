## November 24  -   2.5 hour
###  Doing a bit of research about Keyboard design 
 
So I started going a bit of research about Keyboard design then after that I finalized 65 % keyboard design layout with per switch led as what I wanted to build  . For the LEDs I choosed  SK6812 MINI-E  as these are meant for keyboard design<br><img width="832" height="472" alt="image" src="https://github.com/user-attachments/assets/6aaee922-3862-496d-9c1b-687c7cfead79" /><br> then for the micro controller I will be using Raspberry Pico as it is compatible with QMK firmware . So the keyboard will look a bit like this <br><img width="1252" height="682" alt="image" src="https://github.com/user-attachments/assets/763e7785-39c5-4e50-96e1-09959d4adb3f" /><br>

## November 25  -   4.75 hour
###  Making the keyboard Matrix 

So as there was no Hot Swappable Switch footprint available on kicad so I downloaded and added it onto kicad then after for each switch I added diode so that we could prevent ghosting . then I finalized the keys layout after that I started laying the switch out on the schematics. column wise also I started naming  each switch according to there functionality . So one by one I made each column <br><img width="350" height="575" alt="Screenshot 2026-12-11 221052" src="https://github.com/user-attachments/assets/b2aa46e5-0f42-449d-bba7-856ecd67a616" />
<br> <img width="842" height="632" alt="Screenshot 2026-12-11 221143" src="https://github.com/user-attachments/assets/2543640b-12a3-4192-b8a0-48d92c905a87" /><br> and then i finished it , while rechecking I saw few errors So I solved them and  this was the final look <br><img width="1255" height="590" alt="Screenshot 2026-12-11 221243" src="https://github.com/user-attachments/assets/24df6d3d-9b6c-43c2-b127-6420b6d637b6" /><br>
after that I routed the rows and columns and added labels onto then and this is how it looks <br><img width="1363" height="606" alt="Screenshot 2026-12-11 215726" src="https://github.com/user-attachments/assets/343b6b8d-8c1f-47fa-bfe9-b562e43f6170" />
 <br>

## November 26  -   2.75 hour
###  Adding the LEDS , Rotor Encoder and the MCU 

So again the symbol and footprint of SK6812MINI-E wasn't there in kicad library so I downloaded it then I Started laying down then in a group of 15  <br><img width="905" height="343" alt="Screenshot 2026-12-11 232812" src="https://github.com/user-attachments/assets/3570f9b3-4595-4fc9-98f5-cfe6989f4553" />
<br> then rmade the connections <br> <img width="1428" height="415" alt="Screenshot 2026-12-11 233116" src="https://github.com/user-attachments/assets/e4216317-7a5f-4026-b984-9777257e44a0" />
<br> So in total there were 68 LEDS so we need 5 rows for this , So I made it and made all the required connection and this is how it looks <br> <img width="1432" height="808" alt="Screenshot 2026-12-11 233720" src="https://github.com/user-attachments/assets/dc174747-bc6e-4291-8a7c-fa7f3d532be3" /><br> then after that I added the MCU , rotor Encoder and the screen and made all the connections <br> <img width="1508" height="596" alt="Screenshot 2026-12-11 233820" src="https://github.com/user-attachments/assets/3d972523-d741-4a6e-8f1f-b33fc0609b70" />

<br> and this is the final look <br><img width="955" height="620" alt="Screenshot 2026-12-11 234013" src="https://github.com/user-attachments/assets/1e09b4f1-acfc-4603-8b35-b12984e998f2" />

<br>

## November 27  -   4.25 hour
###  PCB layout for the switch and the diodes 

So In PCB Editor I started placing the switch in the order . the switches didn't snap perfectly directly So I had to use multiple sized grid for that and switching between all those grid for each Switch placement then also I made sure that each of the switch has right footprint and then placed all the switch after that I rechecked it and everything was good to go after that I added the respective diodes connected to each of the switch onto there respective position and this is how it looks <br> <img width="1487" height="513" alt="Screenshot 2026-12-12 000921" src="https://github.com/user-attachments/assets/4975cfd8-b71d-414d-9873-7da6c539c7ee" />
<br>
