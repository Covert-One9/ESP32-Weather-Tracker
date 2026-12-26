Title: ESP32 Weather Tracker

Github: https://github.com/Covert-One9/ESP32-Weather-Tracker.git

Description: A display run from an ESP 32 that displays weather information once a day. This is a quick and easy way to track how hot or cold it is going to be so you don't always have to check your phone because then you will get distracted by scrolling reels or tik tok

created_at: 2026-12-11

total_time: "13h 48m"
---

# December 12, 2026: Begin Planning
<!-- fabricate:entry 6075 -->

## December 12, 2026: Begin Planning

Today I started my planning for my project. I created my Github Repository then I got my notebook out and i drew up a materials lists, PCB design plan, and a CAD design for the actual case and finished project. I plan to then transfer the designs over to KICAD and FreeCad





![](https://fabricate.hackclub-assets.com/802247a5ba56005ba2d02905a60f4b002927b04fba83821eb1af918f04aa87dc/image-png/IMG_9330.png)

**Total time spent: 48m**

# December 18, 2026: I routed the footprints and generated the 3d PCB
<!-- fabricate:entry 6859 -->

## December 18, 2026: I routed the footprints and generated the 3d PCB

I found all the footprints and applied them to the schematic and then I generated the PCB and the 3d view. This is my second time design a full circuit on KiCAD I hope I did this properly I am going to revisit the schematic and double check every connection before i send it off. I attached a few picture of my PCB

![](https://fabricate.hackclub-assets.com/1932feda7e17c47f510a306d8777d113f393e0aadad58718d23f3dab655a0d1a/image-png/Screenshot%202026-12-18%20185022.png)
![](https://fabricate.hackclub-assets.com/e902f13ea184f62f67ff9e344739eafa928bdfd91d380092973e9a9a499a58fe/image-png/Screenshot%202026-12-18%20185043.png)
![](https://fabricate.hackclub-assets.com/b2fd68d42771ca88d81862879a05153e53613c1c4ce770165aa4fdf3d30670e7/image-png/Screenshot%202026-12-18%20185102.png)

**Total time spent: 3h 48m**

# December 18, 2026 (entry 2): Routed the PCB in KICAD
<!-- fabricate:entry 6819 -->

## December 17, 2026: Routed the PCB in KiCAD 

I started routing my PCB. I had to find a few different parts because I couldn't find the KICAD files for the original parts. I then got all the components in KICAD and began to wire them up I was not able to find the schematic for the Display so I instead set aside some labeled connector pins for the display.

Some things that i realized is that i have to add in two resistors, two capacitors a JST XH connector i originally did not take into account due to now knowing about pull-up connections and also how i was going to route power. I also added a power LED

![](https://fabricate.hackclub-assets.com/d36da3f90d8e8a7d61ac9e8e3414b9b0bb1008c422abd5434ee41ebd12b615d7/image-png/Screenshot%202026-12-17%20191124.png)
![](https://fabricate.hackclub-assets.com/8a9ead1a1bec625b7a109b1b0390a4514e769e00f0e410929a45676ec73cb280/image-png/Screenshot%202026-12-17%20203853.png)
![](https://fabricate.hackclub-assets.com/3c7c353a04cedc79d86d30baa61e385d0bb0d963666df6d62c1003bb9491d0f6/image-png/Screenshot%202026-12-17%20204500.png)

**Total time spent: 4h**

# December 24, 2026: I designed the assembly CAD
<!-- fabricate:entry 7674 -->

I designed the case for the PCB and screen to sit in. I used FreeCAD for the first time. I usually use Fusion CAD but I really enjoyed the simplicity of FreeCAD and plan to continue to use it

The way it works is there is a box to hold the PCB and a little lid that will have the screen screwed in and the screen is then attached to the PCB

![](https://fabricate.hackclub-assets.com/b18f311bbed5f2ebf4fcec9ddf6a19c087c8ae7837a00de7ed3eedcb0429f555/image-png/Screenshot%202026-12-24%20080310.png)
![](https://fabricate.hackclub-assets.com/bb7aeeb9d0d6e3eceb88a79bb51d9f339170c23765509088d0c14c250d976aef/image-png/Screenshot%202026-12-24%20080331.png)

**Total time spent: 5h 12m**

# December 26, 2026: I programed the firmware
<!-- fabricate:entry 7988 -->

Today I designed and programed the firmware for my project I coded in C++ so I researched how a E-ink display receives Code and I recreated a test file to print data to test the screen then I programed the actual firmware for the device. This is untested and also I did not check it with AI for debugging

I also moved the headers on the PCB a little bit but that only changed the headers everything else is the same

![](https://fabricate.hackclub-assets.com/849aef822cf40c9e762eb5e3c94743ae192bbbe54f84cc695942850edbd9d022/image-png/Screenshot%202026-12-26%20163742.png)

**Total time spent: 2h**
