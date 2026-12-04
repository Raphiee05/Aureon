# AUREON

## Introduction

What is Aureon?
Aureon is a easily portable multipurpose keychain, it's current main goal is to make a UV index sensor from the LTR390 sensor, and the display it onto my phone screen as well as the separetly attatched Oled Screen Display. It is powered mainly through a 3.7v lithium battery, so it is completely rechargable as well. All this will be on a custom pcb (likely surface mount device method) with its own custom footprints and schemetics, and also the exterior design of the keychain will also be designed in Onshape cad software.

Why Aureon?
I constantly get tanning and skin issues from staying in high UV areas for long periods of time, and since I live in a area with temperatures normally crossing 30 degrees celsius, I'm highly exposed to very high levels of UV. The main reason I decided to make this special UV keychain first is because I'll likely end up reducing the skin issues by a ton, and other than all that scientific knowledge I picked it because it's gonna be pretty mad fun, I'll finally build my first ever schemetics, footprints, pcbs, and also learn how to solder and surface mount along the way, how to use onshape like a real engineer and design the keychain's exterior and finally assembling it all uppp.

Future Plans?
In the future I'm planning to add more features to the same keychain, like possibly adding other sensors.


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


## (BOM)

| Material | Quantity | Cost(Converted to Euros) |

| Seeed Studio XIAO ESP32-C3 | 1 | 12€ |
| Adafruit LTR390 UV Sensor | 1 | 13.50€ |
| 0.96-inch OLED Display | 1 | 6€ |
| 3.7V LiPo Battery | 4 | 14€ |
| Slide Switch | 1 | 0.80€ |
| Total | 8 | ~46.5€ |


        Material                    Quantity         Cost(converted to dollars)
- Seeed Studio XIAO ESP32-C3            1                       12€
- Adafruit LTR390 UV Sensor             1                       13.50$
- 0.96-inch OLED Display                1                       6$
- 3.7V LiPo Battery                     4                       15.25$
- Slide Switch                          1                       0.50$
- Total                                 8                       60.25$

(Pcb manufacturing cost and enclose not included)


Thanks for taking your time and reading through :)