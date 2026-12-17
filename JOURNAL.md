---
title: "Wave Deck 32"
github: "https://github.com/SohomMohod/Wave-deck-32"
description: "Wave Deck 32 is a custom designed, rechargeable Bluetooth gaming controller with Dual Analog (or better, Hall effect) joysticks,\n8 tactile buttons, and dual vibrating motors in each hand grip driven by a simple 2n2222 transistor. It comes with a built in Li-Po battery and a tp4056 battery charger controlled by a SPDT switch so the battery charges only when not in play without risking damage while gaming"
created_at: "2026-12-03"
total_time: "10h 12m"
---


---
title: "Wave Deck 32"
github: "https://github.com/SohomMohod/Wave-deck-32"
description: "Wave Deck 32 is a custom designed, rechargeable Bluetooth gaming controller with Dual Analog (or better, Hall effect) joysticks,\n8 tactile buttons, and dual vibrating motors in each hand grip driven by a simple 2n2222 transistor. It comes with a built in Li-Po battery and a tp4056 battery charger controlled by a SPDT switch so the battery charges only when not in play without risking damage while gaming"
created_at: "2026-12-03"
total_time: "7h 24m"
---

# December 3, 2026: Devlog #1 - Full Schematic and wiring.
<!-- fabricate:entry 4524 -->

Finished the complete schematic for Wave Deck 32 in EasyEDA std. edition. Wired every component where needed, PCB is yet to be made (Will be made in next devlog).

![](https://fabricate.hackclub-assets.com/f2b96049cb038b4268a3a4e84194da41476bfacc039f6312578016260a99f010/image-png/Schematic.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/QK1XYN3W8imm

**Total time spent: 1h 42m**

# December 4, 2026: Found a 3d model for my Gamepad and got dimensions for pcb
<!-- fabricate:entry 4649 -->

I searched on printables for a 3d model of a comfortable handhekd controller. I could have made one myself but it would not be confortable enough. I then sliced the 3d model and got dimensions to map the pcb. I will make the PCB in next devlog. The 3d model was only used to get dimensions and I will make the actual enclosure myself

Timelapse: https://lapse.hackclub.com/timelapse/7tGI-5n-Inu5

**Total time spent: 48m**

# December 4, 2026 (entry 2): Placed components on pcb.
<!-- fabricate:entry 4667 -->

Converted my schematic on easy EDA to PCB and then placed components on their places according to whats needed where in a controller. I will route them next.

![](https://fabricate.hackclub-assets.com/4f7979dac2477324e5876e9c01500417cd40ddce990b17c3f7e1e71511745026/image-png/pcbUnrouted.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/ktzg_tvN4Jvn

**Total time spent: 48m**

# December 5, 2026: Routed the PCB
<!-- fabricate:entry 4748 -->

I already had placed all the components in their respective place in previous devlog. In this devlog, I routed each of those components one by one manually (No auto routing software used)
First, I added copper pour at the bottom layer which connected all the GND pins

![](https://fabricate.hackclub-assets.com/d45a19137ca60f8b86c420416125d86a31ba26ed012d2b8467b3e3d582f2731b/image-png/copperpour.PNG)
 
Then, I manually routed each trace and used vias to route the overlapping traces

![](https://fabricate.hackclub-assets.com/875dc66831b7fd26665b61a1f058829f664abd112e63b0af44dec72efca9f68a/image-png/pcbrouted.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/-ie_gENJuN4W

**Total time spent: 1h 36m**

# December 5, 2026 (entry 2): Wrote the Code
<!-- fabricate:entry 4782 -->

Wrote the code for Wave Deck 32 ( published on github repo) in Arduino IDE.

![](https://fabricate.hackclub-assets.com/1b9f66791d7e3d7f9025b229ca72449065728d2d89687fa363b43e168e7a2780/image-png/code.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/qyalvEnJ-Wf5

**Total time spent: 1h 30m**

# December 6, 2026: Made a 3d model of enclosure.
<!-- fabricate:entry 4859 -->

I first opened onshae, then exported my pcb file and mad a sketch aroung it.Then a extruded the sketch, hollowed it and added holes for the joystick, buttons, the Sliding switch, and finally for the tp4056 charger hole.

![](https://fabricate.hackclub-assets.com/c40c81b5a7a9520f64ef1e990d8c6e61ed65a5317bb9738ebd0a6c7c8b3dff52/image-png/Enclosure.PNG)

I then cut the enclosure in two parts to be able the print it.

Timelapse: https://lapse.hackclub.com/timelapse/7XBb0t_oxfp2

**Total time spent: 1h**

# December 7, 2026: Added ergonomic grips to the existing enclosure
<!-- fabricate:entry 5024 -->

First, I made a simple sketch of the grips, then extruded it and used fillet tool to make it more comfortable 

![](https://fabricate.hackclub-assets.com/8af06864482a39e942113e8c26f39eff6b149dd404a459e6e7c2a7cab8559c7c/image-png/Grips.PNG)

Then, I added holes for vibration motors to fit in the grips so user feels the game in their own hands

![](https://fabricate.hackclub-assets.com/b3e45b20eb56d5f9557f140ca422a324477cd4d15906aa97e979a76d562cacf6/image-png/MotorHoles.PNG)

At last, I added grooves to guide the wires of motor under the pcb

![](https://fabricate.hackclub-assets.com/e849b5b5406f2ea56e9eef50e0974d954902bfd76f0caab9a94cdbc22790a928/image-png/MotorWire.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/3UTMea0wxx5F

**Total time spent: 30m**

# December 7, 2026 (entry 2): Added slot for PCB and screw holes
<!-- fabricate:entry 5026 -->

I improved my existing cad design by adding screw holes to screw the 2 shells together and then added slots so the pcb sits perfectly

![](https://fabricate.hackclub-assets.com/e08f3ce4bc5470fad29ef5f30d604e15638793d15ae76980087ea2d2498b0157/image-png/finalcad.PNG)
![](https://fabricate.hackclub-assets.com/585e71d4d2a32b383409eeaf5257103580131a20bee9e2a142d7f049cd927535/image-png/topshell%20final.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/4VXnGybz76Q0

**Total time spent: 42m**

# December 17, 2026: Hugely changed the README and 3D render
<!-- fabricate:entry 6683 -->

The previous README was very short and description less and did not explain how the project works, in this README, I added detailed explanations of how the design works and added the schematic, and full 3d render screenhots as per requested.

![](https://fabricate.hackclub-assets.com/b84cb49f169d12ccd31d27422d411df529b4e67f64585c0a3809eac72bc78473/image-png/fullocbbottom.PNG)
![](https://fabricate.hackclub-assets.com/1111091848cd3c01826850c026cf65ab583384360ddd0f739a4962101590086f/image-png/Fully%20Made%20pcb.PNG)

Timelapse: https://lapse.hackclub.com/timelapse/7EpQYlxXTLpz

**Total time spent: 1h 36m**
