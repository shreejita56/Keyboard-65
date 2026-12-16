## December 10  -   2.0 hour
###  Doing a bit of research about Keyboard design 
 
So I started going a bit of research about Keyboard design then after that I finalized 65 % keyboard design layout with per switch led as what I wanted to build  . For the LEDs I choosed  SK6812 MINI-E  as these are meant for keyboard design<br><img width="832" height="472" alt="image" src="https://github.com/user-attachments/assets/6aaee922-3862-496d-9c1b-687c7cfead79" /><br> then for the micro controller I will be using Raspberry Pico as it is compatible with QMK firmware . So the keyboard will look a bit like this <br><img width="1252" height="682" alt="image" src="https://github.com/user-attachments/assets/763e7785-39c5-4e50-96e1-09959d4adb3f" /><br>

## December 11  -   4.0 hour
###  Making the keyboard Matrix 

So as there was no Hot Swappable Switch footprint available on kicad so I downloaded and added it onto kicad then after for each switch I added diode so that we could prevent ghosting . then I finalized the keys layout after that I started laying the switch out on the schematics. column wise also I started naming  each switch according to there functionality . So one by one I made each column <br><img width="350" height="575" alt="Screenshot 2026-12-11 221052" src="https://github.com/user-attachments/assets/b2aa46e5-0f42-449d-bba7-856ecd67a616" />
<br> <img width="842" height="632" alt="Screenshot 2026-12-11 221143" src="https://github.com/user-attachments/assets/2543640b-12a3-4192-b8a0-48d92c905a87" /><br> and then i finished it , while rechecking I saw few errors So I solved them and  this was the final look <br><img width="1255" height="590" alt="Screenshot 2026-12-11 221243" src="https://github.com/user-attachments/assets/24df6d3d-9b6c-43c2-b127-6420b6d637b6" /><br>
after that I routed the rows and columns and added labels onto then and this is how it looks <br><img width="1363" height="606" alt="Screenshot 2026-12-11 215726" src="https://github.com/user-attachments/assets/343b6b8d-8c1f-47fa-bfe9-b562e43f6170" />
 <br>

## December 11  -   2.25 hour
###  Adding the LEDS , Rotor Encoder and the MCU 

So again the symbol and footprint of SK6812MINI-E wasn't there in kicad library so I downloaded it then I Started laying down then in a group of 15  <br><img width="905" height="343" alt="Screenshot 2026-12-11 232812" src="https://github.com/user-attachments/assets/3570f9b3-4595-4fc9-98f5-cfe6989f4553" />
<br> then rmade the connections <br> <img width="1428" height="415" alt="Screenshot 2026-12-11 233116" src="https://github.com/user-attachments/assets/e4216317-7a5f-4026-b984-9777257e44a0" />
<br> So in total there were 68 LEDS so we need 5 rows for this , So I made it and made all the required connection and this is how it looks <br> <img width="1432" height="808" alt="Screenshot 2026-12-11 233720" src="https://github.com/user-attachments/assets/dc174747-bc6e-4291-8a7c-fa7f3d532be3" /><br> then after that I added the MCU , rotor Encoder and the screen and made all the connections <br> <img width="1508" height="596" alt="Screenshot 2026-12-11 233820" src="https://github.com/user-attachments/assets/3d972523-d741-4a6e-8f1f-b33fc0609b70" />

<br> and this is the final look <br><img width="955" height="620" alt="Screenshot 2026-12-11 234013" src="https://github.com/user-attachments/assets/1e09b4f1-acfc-4603-8b35-b12984e998f2" />

<br>

## December 12 -   3.0 hour
###  PCB layout for the switch and the diodes 

So In PCB Editor I started placing the switch in the order . the switches didn't snap perfectly directly So I had to use multiple sized grid for that and switching between all those grid for each Switch placement then also I made sure that each of the switch has right footprint and then placed all the switch after that I rechecked it and everything was good to go after that I added the respective diodes connected to each of the switch onto there respective position and this is how it looks <br> <img width="1487" height="513" alt="Screenshot 2026-12-12 000921" src="https://github.com/user-attachments/assets/4975cfd8-b71d-414d-9873-7da6c539c7ee" />
<br>

## December 12  -   2.0 hour
###  Placed the LEDs / added screen and MCU and made the PCB final Layout

So one by one I started placing the LEDS underneath the switch's . The LEDs need to be placed in a order .So i made sure that I place it accordingly and properly underneath each LED . This is how it looks after I completed the first row <br><img width="1386" height="432" alt="Screenshot 2026-12-12 170501" src="https://github.com/user-attachments/assets/4bc60ae3-da06-42a9-a5a6-1792b28cceaf" />
<br>after that I continued placing the LEDs  <br> <img width="1305" height="477" alt="Screenshot 2026-12-12 171048" src="https://github.com/user-attachments/assets/821b8b13-8e90-45bd-8008-9bb5d0bb9ba2" />
<br> While rechecking I got to see that I missed an led in the 16th spot , So I replaced everything and placed the rest of the LEDs asw ell and this is how it looks now after all LEDs have been placed  <br> <img width="1113" height="406" alt="Screenshot 2026-12-12 171949" src="https://github.com/user-attachments/assets/fd3997ce-dd54-4713-a635-0211bc0485dd" /> 
<br> after that I rechecked everything again and now it was good to go after that I placed the connection holes , Screen and the pico  <br><img width="842" height="417" alt="Screenshot 2026-12-12 172404" src="https://github.com/user-attachments/assets/93cc0442-4645-4cb0-aed9-27cdec46567c" />
<br> then I added the boundary and text LOGO and this is how it looks  <br> <img width="1157" height="557" alt="Screenshot 2026-12-12 173129" src="https://github.com/user-attachments/assets/7fde2a20-dd71-49c8-99a6-f7666ce61d62" />
<br> <img width="965" height="481" alt="Screenshot 2026-12-12 173244" src="https://github.com/user-attachments/assets/b659a7d2-dc81-4e2b-8731-5d2e814699b2" />
 <br> Now we will move forward to do the routing 

## December 12 -   2.25 hour
###  routed the diodes,rows and columns 

So I started with routing all the diodes to the switch  <br><img width="412" height="683" alt="Screenshot 2026-12-12 201053" src="https://github.com/user-attachments/assets/eed73971-adb8-4b0a-9580-3ed0231c6ddd" />
 <br> and I routed all the diodes and this is how it looks  <br> <img width="1405" height="455" alt="Screenshot 2026-12-12 201527" src="https://github.com/user-attachments/assets/fa0aa391-da60-471c-bac3-7cd522719d4b" />
<br>
then I started routing the rows one by one  <br> <img width="927" height="248" alt="Screenshot 2026-12-12 201844" src="https://github.com/user-attachments/assets/c683f282-4f2e-4c25-8aa9-c77aac46944a" />
<br><img width="1331" height="612" alt="Screenshot 2026-12-12 203549" src="https://github.com/user-attachments/assets/b4660bdb-c8c8-4a75-a1a3-22f02917222c" />
<br><img width="1401" height="691" alt="Screenshot 2026-12-12 203853" src="https://github.com/user-attachments/assets/e40074ea-a297-4648-a726-33ea2aecb0bc" />

<br><img width="1413" height="357" alt="Screenshot 2026-12-12 204319" src="https://github.com/user-attachments/assets/0abb980a-45af-4778-85f1-be36bcf900c4" />
<br>

After this I started routing each of the columns and made sure that the routs are clean as there are more things to routs . So I routing the columns and I used the top layer for it and used via for connection  <br> <img width="507" height="751" alt="Screenshot 2026-12-12 204557" src="https://github.com/user-attachments/assets/53673524-69f2-46e3-95c8-3319df10999e" />
<br> these are how it looked after i completed the 7 column and the 11 column <br> <img width="1450" height="785" alt="Screenshot 2026-12-12 204838" src="https://github.com/user-attachments/assets/42b8436f-b3ab-4783-83cd-43868f3698ec" />
 <br><img width="1301" height="696" alt="Screenshot 2026-12-12 205401" src="https://github.com/user-attachments/assets/774f2f12-902b-4dae-888f-53ab7e95cfaa" />
<br> Final Look <br> <img width="1401" height="466" alt="Screenshot 2026-12-12 205719" src="https://github.com/user-attachments/assets/1f128aeb-677c-4d29-8997-3238ee17c4ae" />
<br>

## December 12  -   1.75 hour
###  Routing the LEDS

So I started routing the LEDS I routed them like this <br><img width="1153" height="318" alt="Screenshot 2026-12-12 212816" src="https://github.com/user-attachments/assets/04d31aa7-772b-49a3-a7b5-9932a53db161" />
<br><img width="990" height="352" alt="Screenshot 2026-12-12 212825" src="https://github.com/user-attachments/assets/3699132a-67cf-4f55-b700-d9fc9b00bf82" />
<br> then it took a long rout to come from end of top row to front of next row <br><img width="1393" height="187" alt="Screenshot 2026-12-12 213308" src="https://github.com/user-attachments/assets/4681ad77-5ba0-4eaf-b393-2e3bb16c98d2" />
<br> I had to make some changes onto the pre-exsisting routs as well . Everything was going okay but then there came an issue the order number of the connections weren't right on schematics  <br> <img width="1486" height="543" alt="Screenshot 2026-12-12 214209" src="https://github.com/user-attachments/assets/7ed97ae7-f359-4b12-830d-82e5d73ff836" />
<br>

## December 12  -   1.5 hour
###  Solving the Error 
So first I solved the connection error of the LEDs on schematics this is the before <br><img width="1486" height="543" alt="Screenshot 2026-12-12 214209" src="https://github.com/user-attachments/assets/cf6d9405-64ea-4918-9049-ae1f82f8e51a" />
<br> and this is after <br><img width="1478" height="532" alt="Screenshot 2026-12-12 215034" src="https://github.com/user-attachments/assets/d5750171-24a6-4fc4-a543-815806f3acc3" />
<br> then I had re do the layout for next of the LEDS  <br><img width="1342" height="663" alt="Screenshot 2026-12-12 215302" src="https://github.com/user-attachments/assets/c950b449-2324-4f42-a1cc-21a7c7fcdfce" />
<br> <img width="1392" height="285" alt="Screenshot 2026-12-12 215451" src="https://github.com/user-attachments/assets/eb28e884-ae6d-4d3b-b231-15f392226d42" />
 <br>and then at the It solves and this is how it looked <br> <img width="1293" height="347" alt="Screenshot 2026-12-12 220347" src="https://github.com/user-attachments/assets/bde554ba-0318-4ec8-8f90-0cdadf81b488" /><br>

## December 12  -   1.75 hour
###  Routing the LEDS (after solving the error)

So for the rest 40 leds that were left I started routing them row by row <br><img width="1272" height="235" alt="Screenshot 2026-12-12 220830" src="https://github.com/user-attachments/assets/f1b1b2c7-dec8-49eb-83dd-1c561dca194e" />
<br> and this is the final look after <br><img width="1275" height="597" alt="Screenshot 2026-12-12 221615" src="https://github.com/user-attachments/assets/d0062fee-f6db-46f6-88fc-8a31ad111f43" />
<br>

## December 12  -   1.5 hour
###  Routing the MCU with every connection 

So I start routing the columns onto the MCU . I made sure that the routs are clear and compact , so  that I could fit all the rout , So first I routed all the columns for this I had to made many changes onto the preexisting routs  <br><img width="877" height="652" alt="Screenshot 2026-12-12 225702" src="https://github.com/user-attachments/assets/6eaeb194-8827-4f2f-ab0e-1a56c38a69f6" />
<br><img width="1100" height="651" alt="Screenshot 2026-12-12 225802" src="https://github.com/user-attachments/assets/02d9efa2-bf66-4471-9771-a197db4d863e" />
<br><img width="1322" height="628" alt="Screenshot 2026-12-12 230103" src="https://github.com/user-attachments/assets/2de14977-9a13-4d71-a4fb-315c0616ab71" />
<br> then after that I routed all the rows <br><img width="1471" height="700" alt="Screenshot 2026-12-12 230833" src="https://github.com/user-attachments/assets/a22c694b-0d62-47a3-a13e-ab1c593af0b9" />
<br> and after that I routed the rotor encoder and the screen <br><img width="1478" height="711" alt="Screenshot 2026-12-12 230936" src="https://github.com/user-attachments/assets/6e71bc6a-7318-4cb7-ae92-370c4544f6b2" />
<br> Post that I added fillzone for GND and 5V <br><img width="767" height="402" alt="Screenshot 2026-12-12 231458" src="https://github.com/user-attachments/assets/16cde172-b70f-4b80-b5e2-c9ffe02c8c7f" />
<br><img width="1383" height="648" alt="Screenshot 2026-12-12 231112" src="https://github.com/user-attachments/assets/fc36d35b-e162-4fa3-8145-f1405d723274" />
<br>

## December 13  -  2.5 hour
###  Finalizing the fillzones , solving all disconnection and DRC the PCB
So this is how the fillzones were before  <br><img width="975" height="522" alt="Screenshot 2026-12-12 233956" src="https://github.com/user-attachments/assets/3f4b8b9f-fa5a-4bf0-8ec5-8a560a109491" />
<br><img width="1151" height="567" alt="Screenshot 2026-12-12 235444" src="https://github.com/user-attachments/assets/e991780d-4cd5-4c86-841e-4e091725702e" />
<br>         
So I made changes and made the fill zones more continuous <br><img width="1238" height="606" alt="Screenshot 2026-12-12 235433" src="https://github.com/user-attachments/assets/6aa5a91e-d9bb-40f0-9107-a24060ea4b61" />
<br><img width="1238" height="582" alt="Screenshot 2026-12-12 235819" src="https://github.com/user-attachments/assets/3b685c9d-bd47-4618-9b0c-1f5beec8ba4d" />
<br>

Now it was time to solve all the disconnections . I started up with the GND disconnections. For this the top layer fillzone was GND  <br><img width="867" height="515" alt="Screenshot 2026-12-14 231942" src="https://github.com/user-attachments/assets/e349a230-2bec-4c2a-aa1b-1f889f8b3189" />
<br>, So I added a fill zone near each gnd connection of the LED <br><img width="775" height="682" alt="image" src="https://github.com/user-attachments/assets/fa75e4d0-7553-47c3-8cfb-3c470e9f722e" />
<br> For all 64 connections and this is how the PCB looks now  <br><img width="1470" height="700" alt="Screenshot 2026-12-14 232821" src="https://github.com/user-attachments/assets/c4c42dcc-b06c-430b-987f-0de0b2d33b92" />
<br>

Then it was time for the  5V power disconnection So I connected each connection to the main rail <br><img width="332" height="476" alt="Screenshot 2026-12-14 232912" src="https://github.com/user-attachments/assets/564a0159-800e-4204-a5df-956fe97cbf59" />
<br> I did it for all the disconnected island then after that I DRC the board and still there were few disconnections like <br><img width="1406" height="165" alt="Screenshot 2026-12-14 235004" src="https://github.com/user-attachments/assets/50a879b5-6fa9-4615-9a11-496b6d18a706" />
<br><img width="120" height="616" alt="Screenshot 2026-12-14 235100" src="https://github.com/user-attachments/assets/211ba9ee-2fa4-47f0-8e8e-e46ce31b383b" />
<br>
So I solved all of them and then at the END few of the routs were too unclean 
<br><img width="400" height="365" alt="image" src="https://github.com/user-attachments/assets/76120d9b-574e-45a7-a198-f7a4c52c1b90" />
<br><img width="431" height="257" alt="image" src="https://github.com/user-attachments/assets/be985f99-4645-4e6b-9478-7e5e7f9090ce" /><br>
So I made changes upto them and this is the final look 
<br><img width="1492" height="730" alt="Screenshot 2026-12-15 000027" src="https://github.com/user-attachments/assets/5464d763-e218-4d49-9869-2c6a0fa2a0ba" />
 <br><img width="1503" height="621" alt="Screenshot 2026-12-15 000058" src="https://github.com/user-attachments/assets/09143175-8af3-4560-a446-f4c8f7b9023a" />
<br>

## December 14  -  2.1 hour
###  Sketching and making the base CAD 

So First I imported the PCB CAD model onto fusion then sketched it boundaries and connection holes then added a boundary of 7.5 mm  <br><img width="706" height="353" alt="Screenshot 2026-12-15 114122" src="https://github.com/user-attachments/assets/4b8d8fd6-58c7-4237-b9c3-d6f25c1b51f6" />
<br> then I sketched holes onto the boundary for top and bottom  layer connection. <br><img width="787" height="367" alt="Screenshot 2026-12-15 114652" src="https://github.com/user-attachments/assets/8c3a0c74-34df-493a-a14e-c71fc6f8d658" />
<br> after that I began making the base CAD via extruding the sketch to bottom for support and then extended the boundaries  <br><img width="830" height="447" alt="Screenshot 2026-12-15 114832" src="https://github.com/user-attachments/assets/0d663f65-cad0-49a6-9f60-8aa2e7eb8d9e" />
<br>

after that I make a side sketch on the CAD to make a way for the USB -C connection <br><img width="690" height="542" alt="Screenshot 2026-12-15 115034" src="https://github.com/user-attachments/assets/a05874bf-26ef-44bb-8808-ba3e489118c8" /><br>

and after few placement this is how it looks now <br><img width="892" height="430" alt="Screenshot 2026-12-15 115249" src="https://github.com/user-attachments/assets/ef50a4c2-d974-4706-85a6-316afb4bf12e" />
<br>

## December 15  -  1.75  hour
###  Adding all the components on the PCB 

So first I downloaded the Rp-pico step from the internet and then I added it onto the PCB <br><img width="815" height="581" alt="Screenshot 2026-12-15 115755" src="https://github.com/user-attachments/assets/af939f4f-de5a-4d78-8e90-c0bcb662edab" />
<br>
and same with the Display and rotor encoder  <br><img width="505" height="396" alt="Screenshot 2026-12-15 115951" src="https://github.com/user-attachments/assets/2e630174-9547-483b-ab67-4b0954781d5c" />
<br><img width="615" height="456" alt="Screenshot 2026-12-15 120324" src="https://github.com/user-attachments/assets/acc0eaa4-a456-4adc-913e-a94c76b4fdcf" /><br>

and then one by one I started placing the Switch onto there respective place this is how it looks after i completed a row  <br><img width="915" height="423" alt="Screenshot 2026-12-15 120532" src="https://github.com/user-attachments/assets/df564743-7a10-4423-ab15-b5d7a7de3c18" />
<br>
three rows <br><img width="1085" height="547" alt="Screenshot 2026-12-15 120911" src="https://github.com/user-attachments/assets/5a7c77b5-65f7-42af-9bac-2a91f01c4f62" />
<br>
and this is the final look <br><img width="780" height="398" alt="Screenshot 2026-12-15 121645" src="https://github.com/user-attachments/assets/3945f2b3-0ed2-4459-8dd0-c04a96a97f73" />
<br>

## December 15  -  1.5  hour
###  Making the Sketch for the top layer 

So I designed the sketch for the top layer I had to consider for all of the switches , stabilizers , the boundry and the screen space  . So I designed the top layer sketch and this is how it looks <br><img width="897" height="517" alt="Screenshot 2026-12-15 123016" src="https://github.com/user-attachments/assets/4b8a251d-8788-4e4a-bd89-a8b673e6ff93" />
<br>

## December 15  -  1.7 hour
###  making the Top layer and polishing the CAD 

So I first designed the top CAD <br><img width="997" height="482" alt="Screenshot 2026-12-15 123639" src="https://github.com/user-attachments/assets/b5eb5283-0d81-4cad-80e3-a075f6569531" />
<br><img width="676" height="346" alt="Screenshot 2026-12-15 123503" src="https://github.com/user-attachments/assets/20f113bf-a6fd-41c3-8a25-deabf7f5d38e" />
<br>
then I started placing the top assembly <br><img width="520" height="512" alt="Screenshot 2026-12-15 124055" src="https://github.com/user-attachments/assets/9ad5d21a-720e-42d9-9e06-dcb0c5748449" />
<br>
then I made a sketch on the side of the keyboard for giving it a slide  <br><img width="673" height="448" alt="Screenshot 2026-12-15 124239" src="https://github.com/user-attachments/assets/17cb1c6f-59be-4a75-a473-8f3a2987b6af" />
<br> this is how it looks  after making the cut <br><img width="720" height="517" alt="Screenshot 2026-12-15 124302" src="https://github.com/user-attachments/assets/6451a96e-ec08-4da1-ae3f-dd677f2fa290" />
<br> Final look after proper assembly <br><img width="1057" height="651" alt="Screenshot 2026-12-15 124520" src="https://github.com/user-attachments/assets/f6306bb9-96a5-45a6-9a79-7032d90db4af" />
<br>

then I polished the CAD, made the edges round and did other things and this is how it looks NOW FINALLY <br><img width="1032" height="502" alt="Screenshot 2026-12-15 124932" src="https://github.com/user-attachments/assets/a1d2b685-7fc7-4ee4-b060-57846fa99da9" />
<br><img width="958" height="482" alt="Screenshot 2026-12-15 124954" src="https://github.com/user-attachments/assets/68e95a5f-3687-4a9a-ab3d-0a9758b6833c" />
<br>
## December 15  -  3.25  hour
###  making the firmware 

So I built the proper firmware for the Keyboard in QMK which controls all the switches , the rotor encoder , screen and the LEDS <br> <img width="1498" height="742" alt="image" src="https://github.com/user-attachments/assets/0c266129-624d-4fca-a76e-0d57e6fd8abe" /><br>

## December 15  -  1.8  hour
###  Finilized everthing and made the readme/BOM
So I organized ever important file related to the project and pushed it onto github then I made the BOM.csv and then made the proper readme ya that is it  <br>
<img width="1858" height="918" alt="image" src="https://github.com/user-attachments/assets/71f720a2-63f6-48a3-9d8b-434f8b55083c" /><br>

<br><br>

 ### Doing a bit of research about Keyboard design  -   2.5 hour
 ###  Making the keyboard Matrix  -   4.75 hour
 ###  Adding the LEDS , Rotor Encoder and the MCU   -   2.75 hour
 ###  PCB layout for the switch and the diodes  -   4.75 hour
 ###  Placed the LEDs / added screen and MCU and made the PCB final Layout -   3.5 hour
 ###  routed the diodes,rows and columns   -   4.5 hour
 ###  Routing the LEDS -   2.25 hour
 ###  Solving the Error - 2 hour
 ###  Routing the LEDS (after solving the error)  - 2.5 hour
 ###  Routing the MCU with every connection  - 2.75 hour
 ###  Finalizing the fillzones , solving all disconnection and DRC the PCB - 4.2 hour
 ###  Sketching and making the base CAD  - 3.1 hour
 ###  Adding all the components on the PCB  -  2.75  hour
 ###  Making the Sketch for the top layer  -  3.1  hour
 ###  making the Top layer and polishing the CAD  - 2.8  hour
 ###  making the firmware  -   4.5  hour
 ###  Finilized everthing and made the readme/BOM -  2.2  hour
 
 ### Total - 52.65 hour 

<br><br>
