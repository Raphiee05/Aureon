# AUREON

## Introduction

What is Aureon?
Aureon is a easily portable multipurpose keychain, it's current main goal is to make a UV index sensor from the LTR390 sensor, and then display it onto my phone screen and the separetly attached Oled Screen display. It is powered mainly through the a 3.7V lithium battery so its completely rechargable as well, this will all be on a custom pcb with its own custom footprint and schemetic. In the later versions I'm planning to add more other cool features too.

Why Aureon?
I constantly get tanning and skin issues from staying in high UV for long, and since I live in a area where the temperature are normally around 30 degrees. I mainly picked it because with this specially designed keychain pcb I'll likely reduce the skin issues by a ton and also because it's just so fun making my first pcb and schemetics and then assembling it all up.


## Components (currently)

- Seeed Studio XIAO ESP32-C3
- Adafruit LTR390 UV Sensor
- 0.96-inch OLED Display
- 3.7V LiPo Battery
- Slide Switch


## Circuit Schematic

![Aureon Schematic](Images/schematic.png)
Current schemetic involves the 5 main components listed above, powered through mainly 3.3V of current, and connected to I2C bus lines to communicate between each other easily.


## Real life building
![Prototyping](Images/prototyping.png)
Built a real life prototype with a arduino uno r3 and the adafruit ltr390 sensor.


## Wesbites/Apps Used (Currently)

- KiCad
- Arduino IDE
- GitHub Desktop
- Lapse
- Hackatime


## Bill of Materials (BOM)

        Material                    Quantity         Cost(converted to dollars)
- Seeed Studio XIAO ESP32-C3           1                        16$
- Adafruit LTR390 UV Sensor            1                        23$
- 0.96-inch OLED Display               1                       5.50$
- 3.7V LiPo Battery                    4                       15.25$
- Slide Switch                         1                       0.50$
- Total                                8                       60.25$

(Pcb manufacturing cost and enclose not included)


Thanks for taking your time and reading through :)