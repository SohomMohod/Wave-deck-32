
# Wave-deck-32

Wave Deck 32 is a custom designed, rechargeable Bluetooth gaming controller with Dual Analog (or better, Hall effect) joysticks,
8 tactile buttons, and dual vibrating motors in each hand grip driven by a simple 2n2222 transistor. It comes with a built in Li-Po battery and a tp4056 battery charger controlled by a SPDT switch so the battery charges only when not in play without risking damage while gaming

## How it works
### 1. Blueooth (BLE HID)
- Wave-Deck 32 uses the ESP32 BLE gamepad library and runs and a BLE(Bluetooh Low Energy) HID (Wireless controller), allowing it to directly pair with a PC or a mobile without a USB connection
- #### Connection Flow 
   1. On boot, the ESP32 initializes the BLE stack and advertises itself under the name "Wave-Deck 32".
   2. Once paired and connected to the host device, it stays connected with low latency.
   3. On an input event, it transmits standard HID report to the host device. It also recieves signals from the host computer to       notify for vibration and intensity.

### 2. Input handling
- Wave-Deck 32 uses analog joysticks as input to the esp32. These joysticks give out analog signal to the esp32 which is           converted from 0 - 4096(2048 as rest point) to -32767 to 32767 using the map() function.
- The Controller has a dead zone in middle to prevent stick drift and movement without human interaction.
- The device consists of 10 push button (normally open) for button inputs.

### 3.Putting everything together
- The top and bottom shells are connected by standard m.2/m.3 screws.
- The grips are connected by superglue because screws will ruin their ergonomics.
- The pcb is placed inside the shell using slots built in the bottom shell to hold it in place.
- There is good amount of clearance between battery and the shell and the motors sit inside the grips using glue.

## Onshape link - 
https://cad.onshape.com/documents/24074af2c16c8b0a7f28b3c1/w/f01e92437b7c5f90b7609f8d/e/91ea84184530c3b8b6ccb42e?renderMode=0&uiState=6b15073144d1816e24cfca3b

## 3D render
<img width="356" height="218" alt="cad" src="https://github.com/user-attachments/assets/1d0c29d4-a983-42e8-8933-5ffb795a00a6" />

## PCB
<img width="743" height="331" alt="pcbrouted" src="https://github.com/user-attachments/assets/6d018087-70b0-455a-bcbc-85683c73ca7f" />

## PCB(Copper Pour)
<img width="753" height="327" alt="copperpour" src="https://github.com/user-attachments/assets/b75814ea-56ae-4311-b939-144997b0b906" />

## Schematic
![](https://fabricate.hackclub-assets.com/f2b96049cb038b4268a3a4e84194da41476bfacc039f6312578016260a99f010/image-png/Schematic.PNG)

## Assembled 3D render
![](https://fabricate.hackclub-assets.com/b84cb49f169d12ccd31d27422d411df529b4e67f64585c0a3809eac72bc78473/image-png/fullocbbottom.PNG)
![](https://fabricate.hackclub-assets.com/1111091848cd3c01826850c026cf65ab583384360ddd0f739a4962101590086f/image-png/Fully%20Made%20pcb.PNG)
