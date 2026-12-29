01 - Blinking 

This project uses the built-in LED on my Arduino board and turns it off and on every second.

# What I used 
1) Arduino board 
2) Arduino IDE
3) USB cable 

NOTE : Both the USB cable and Arduino board were from a starter kit I purchased. 

# How it works 
1) pinMode(13,OUPUT) -> this is done in the void setup() section to indicate which pin that I have used for this project (13 in this case) and how it should behave.

2) digitalWRITE(13,HIGH) -> this line is written in the void loop() section and indicates that which LED we plan to use (pin 13 in this case) and we want it to be turned on (HIGH).

3) delay(1000) -> this is done in the void loop() section to cause blinking adjusted to our wishes. It is measured in milliseconds and I have used 1000 ms to denote a constant blink. 

# Problems faced
Initially my Arduino board was not recognized by the IDE and it was not assigned a port. I found a solution to this by installing the driver appropriate to my board and then updating the board with this driver software. Soon after a port was assigned to my board. 

# Concepts I learned 
1) Each program or sketch is stored in the boards memory so even if you unplug it and plug it back, the last sketch uploaded to the board will keep running. 
2) I learned new functions in the Arduino IDE such as: pinMode(), digitalWRITE() and delay(). Addtionally i also learned that in each Arduino project, there are two sections : the void setup() and the void loop()

# Resources that helped me
https://www.youtube.com/watch?v=fJWR7dBuc18&list=PLGs0VKk2DiYw-L-RibttcvK-WBZm8WLEP


