---
title: "Aureon"
github: 
---

## 30.11.2026 - Corrected the Schemetic

Changed the microcontroller schemetic, from wrong esp32s3 to the correct esp32c3. 
Added the BAT+ and BAT- pins as pin 15 and 16 respectivily, because I understood I couldn't connect the battery to gnd or 3.3v.
Corrected the I2C bus (SDA and SCL) overlappings.
Changed the battery positioning and changed the wiring of the slide switch connected it one end to the positive side of the battery, the other one to the BAT+ pin.

Time Taken: ~31 mins
Lapse: https://lapse.hackclub.com/timelapse/XHqiabl_E7Tz


# 01.12.2026 - Adding the footprints

Downloaded and added the footprints for all 5 parts.

Lapse:


## Wednesday 2nd December: Using the Esp32C3

I got the ESP32C3 delivered today finally! So I decided to remake my basic hardware design this time with the c3 instead of the arduino uno r3.
I immediadtly unboxed the microcontroller and attached it and the Adafruit LTR390 UV Sensor to a breadboard, because I didn't want to solder the pins quickly until i knew they worked.
At first it didn't work at all with c3, so I decided to check with arduino and it worked fine, then after a while i realized the problem was the unsoldered pins, because i hadn't soldered them they were pretty loose, thats why in the earlier tries they were coming off. After a while of adjusting and using the helping hands tool I managed to get it working perfectly.

For the coding part I copied the exact code I used for the arduino uno and it worked perfectly fine. I did had to download some esp libraries and boards to work with (which genuinely took forever!!)

![02.12.2026(1)](Images/02.12.2026(1).jpg)
![02.12.2026(2)](Images/02.12.2026(2).jpg)

**Total Time spent today: 3 hours**
*Lapse: https://lapse.hackclub.com/timelapse/-Lw8BDUpXNmt*
*Lapse 2: https://lapse.hackclub.com/timelapse/NTTqx1G1l15O*
