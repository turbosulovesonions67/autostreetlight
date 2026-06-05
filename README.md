# autostreetlight
Arduino Based Auto Street light system for simple Robotics project.


## Assembly (vimp)
Wiring:
Connect the Arduino Uno's 5V pin to the positive rail of the breadboard.
Connect the Arduino Uno's GND pin to the negative rail of the breadboard.
Take IR Sensor 1:
Connect its VCC pin to the breadboard's positive rail.
Connect its GND pin to the breadboard's negative rail.
Connect its OUT pin to Arduino D2.
Take IR Sensor 2:
Connect VCC to the positive rail.
Connect GND to the negative rail.
Connect OUT to Arduino D3.
Take IR Sensor 3:
Connect VCC to the positive rail.
Connect GND to the negative rail.
Connect OUT to Arduino D4.
Take IR Sensor 4:
Connect VCC to the positive rail.
Connect GND to the negative rail.
Connect OUT to Arduino D5.
Create Unit 1 using 4 LEDs:
Connect the anode (long leg) of each LED to Arduino pin D9 through its own 220Ω resistor.
Connect the cathode (short leg) of each LED to the breadboard's negative rail.
Create Unit 2 using another 4 LEDs:
Connect the anode of each LED to Arduino pin D10 through its own 220Ω resistor.
Connect all cathodes to the negative rail.
Create Unit 3 using the final 4 LEDs:
Connect the anode of each LED to Arduino pin D11 through its own 220Ω resistor.
Connect all cathodes to the negative rail.
Verify that:
D2 receives IR1 output.
D3 receives IR2 output.
D4 receives IR3 output.
D5 receives IR4 output.
D9 controls LED Unit 1.
D10 controls LED Unit 2.
D11 controls LED Unit 3.
All sensors share the same 5V and GND.
All LEDs share the same GND.

Physical placement along the road should be:

IR1 → Unit 1 → IR2 → Unit 2 → IR3 → Unit 3 → IR4






## Follow/ upload sketch s in sketch.cpp o your arduino uno.

---
