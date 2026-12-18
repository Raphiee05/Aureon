---
Project: "Aureon"
Github: https://github.com/Raphiee05/Aureon
---

(Starting from lapse session Aureon 5)

## Wednesday 2nd December: Using the Esp32C3

I got the ESP32C3 delivered today finally! So I decided to remake my basic hardware design this time with the c3 instead of the arduino uno r3.
I immediadtly unboxed the microcontroller and attached it and the Adafruit LTR390 UV Sensor to a breadboard, because I didn't want to solder the pins quickly until i knew they worked.
At first it didn't work at all with c3, so I decided to check with arduino and it worked fine, then after a while i realized the problem was the unsoldered pins, because i hadn't soldered them they were pretty loose, thats why in the earlier tries they were coming off. After a while of adjusting and using the helping hands tool I managed to get it working perfectly.

For the coding part I copied the exact code I used for the arduino uno and it worked perfectly fine. I did had to download some esp libraries and boards to work with (which genuinely took forever!!)

![02.12.2026(1)](Images/02.12.2026(1).jpg)
![02.12.2026(2)](Images/02.12.2026(2).jpg)

**Total Time spent Today: 3 hours**

*Lapse 1: https://lapse.hackclub.com/timelapse/-Lw8BDUpXNmt*

*Lapse 2: https://lapse.hackclub.com/timelapse/NTTqx1G1l15O*

--------------------------------------------------------------------------------------------------------

## Friday 4th December: Creating Footprints

Today's plan was to create footprints for all the components placed until now.

First I tried for the footprint of the esp32c3 which after a bit of digging in the official docs I found out the link to it and downloaded it, and then decided out of the three options (smd, tht, or both) which one to choose, and ended going for the smd one since its pretty easy and requires a hot air gun while attaching which I already have and is much easier than soldering.

For the next one the Adafruit LTR390 I checked again and again in the official docs, searched google, and even asked ai but found no 
official link to it, so I decided to make my own using the KiCad Footprint editor and using a bit of help from ai, youtube tutorials, and schematics I made the footprint (img of the footprint attachted below).

For the Slide Switch and 0.96 inch Oled Screen Display, I got it rather easily by just searching it up in snapeda and downloading from there.

For the final part the 3.7v LiPo Battery, I had to do a lot of digging because first I needed to decide which type of lipo 3.7v i shd choose, and after settling on one choice, I tried to find the footprint in snapeda but unfortunately couldn't, after taking assist from ai, I realized that there was a pre-existing footprint by default in kicad and automatically used that one.

![04.12.2026(Schemaaaaatic)](Images/04.12.2026(Schemetic).png)
![04.12.2026(Footprint)](Images/04.12.2026(Footprint).png)

**Total Time spent Today: 2 hours**

*Lapse: https://lapse.hackclub.com/timelapse/honFmTa7w2Ej*

--------------------------------------------------------------------------------------------------------

## Saturday 5th December: Making PCB

Today's plan was to finally create a PCB from the schematics and footprints I have made.

First I selected the manufactuerer I wanted (I choose JLCPCB), then I tried to put the schematic in the PCB's Design, but unfortuanetly got a list of 6 errors and 17 warnings. First error I found was that the LTR390's schematic did not have the pins numbered, next one was that I had put PH_S3B footprint for the connector, but I had to put PH_S2B, next was that the pins 17-22 in the esp32c3 were missing so added them, next and the final one I fixed the s1,2,3,4 holes in the footprint. And after all that I updated the schematic.

After that I started making the pcb and first tried out different shapes but eventually landed on the classic rectangle, and then I routed the connections, I also ran into a bunch of minor problems in the way but eventually solved em.

![Schematic](Images/05.12.2026(Schemetic).png)
![PCB](Images/05.12.2026(PCB).png)
![ESP32C3](Images/05.12.2026(ESP32C3).png)

**Total Time spent Today: 2 hours**

*Lapse: https://lapse.hackclub.com/timelapse/MTugwcosPxmo*

--------------------------------------------------------------------------------------------------------

## Monday 7th December: Designing the PCB

Today's plan was to change the shape of the pcb and make a cool looking design on it.

First I changed the shape after a bit of thinking and seeing my options I went for a shape similar to that of batman's, not really the same one. After choosing the shape I retraced the copper traces.

After that I started choosing my design on the PCB, first I thought of a iron man wallpaper, then after i tried a anime one, then tried my own custom one for which I put mask and copper on each traces and the traces, i really liked my own custom one but it caused a lot of problems and I had over 420 erros, fixing those would take a millenia thats why I scratched the idea of putting an image on the PCB and letting it be all simple connections. I was really dissapointed that I couldn't put my custom image but in the end it is what it is.

![Custom_Design](Images/07.12.2026(Custom_PCB).png)
![Custom_PCB_Display](Images/07.12.2026(PCB_Display).png)
![Custom_PCB_Display_2](Images/07.12.2026(PCB_Display_2).png)
![Current_PCB](Images/07.12.2026(PCB).png)

*Lapse: https://lapse.hackclub.com/timelapse/0GGhG5uk5OIW*

--------------------------------------------------------------------------------------------------------

## Sunday 13th December: Updating the Code

Today's plan was to write the basic code for the oled screen and the later update it to the previously existing code

First I wrote the code for the oled screen in wokwi.com and along it connected the esp32c3 to the oled screen virtually in wokwi, I successfully made a custom display screen for UV index in the oled (attached below).

Then I took the previously made code in the previous lapse sessions, and then I updated it according to each other.

![Coded_Oled_Display](Images/13.12.2026(Coded_Oled_Display).png)
![Connections_Virtually](Images/13.12.2026(Connections(Wokwi)).png)

[Arduino_Firmware](Firmware/Aureon.ino)

**Total Time spent Today: 3 hours**

*Lapse: https://lapse.hackclub.com/timelapse/I0jlpLJfnuQR*

--------------------------------------------------------------------------------------------------------

## Friday 18th December: Adding New Components

Today's plan was to install new components into Aureon from which I'll be able to access the Aureon.

For the first component I added the TTP223 Touch Sensor, the plan was that the Aureon should only start when someone touches that spot of the sensor, this could help save a lot of battery power. I also made a custom footprint for the TTP223 sicne there were none available.

The next component added was the EVQ-9P701P Side-Actuated Switch, the plan was to make a button on the side of the pcb also incase the touch sensor ever fails, the image of the design i thought is added below.

I had also updated the schematic and the pcb according to the new components and changed the schemetic's wires for the resistors too.

![EVQ_Diagram](Images/18.12.2026/Rough_Diagram.png)
![TTP223_Footprint](Images/18.12.2026/TTP223_Footprint.png)
![Schematic](Images/18.12.2026/18.12.2026(Schemetic).png)
![PCB](Images/18.12.2026/18.12.2026(PCB).png)
![PCB-3D](Images/18.12.2026/18.12.2026(PCB-3D).png)
![PCB-3D(2)](Images/18.12.2026/18.12.2026(PCB-3D(2)).png)

**Total Time spent Today: 3 hours**

*Lapse 1: https://lapse.hackclub.com/timelapse/OWOJZmbgRrU8*

*Lapse 2: https://lapse.hackclub.com/timelapse/VpKewjhWmZAx*

--------------------------------------------------------------------------------------------------------