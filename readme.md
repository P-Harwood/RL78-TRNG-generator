# TRNG Generator
This project is made for the RL78/G22 and for the RL78/G23, it creates a specified amount of RNG values using the TRNG hardware. It uses the CSV binary plotter application (https://github.com/lwray-renesas/CSVBinaryPlotter) to store the data.

# Hardware
Required:
- RL78/G22 FPB (with pin headers)
- RL78/G23 FPB (with pin headers)
- E2 Lite with 14 pin cable
- Data Micro USB cable


## How to run the application.

### Prepare the RL78/G22 
1. This application uses the COM port for outputting the UART and uses the E2 Lite connector for debugging. To enable use of an E2 Lite Connector, the following steps must be taken:
    1. Solder a 14 pin male header onto J10.
    1. Solder 3 pin male connectors to J12, J13, and J14.
    1. Cut the connection pads for 'T_RESET', 'RESET', and 'TOOL0_USB' on the back of the board.
    1. Short circuit Pin 2-3 for connectors J12, J13, and J14.
    1. Connect the E2 Lite connector to J10
1. Ensure that J15 is open

    (Instructions in more detail: Chapter 5.19, Page 25, RL78/G22 Fast Prototyping Board User’s Manual Rev.1.00 November 2022)
<img width="578" height="788" alt="image" src="https://github.com/user-attachments/assets/e0f3d80f-2189-4418-ac72-c9fd52c7ac38" />

### Prepare the RL78/G23
1. This application uses the COM port for outputting the UART and uses the E2 Lite connector for debugging. To enable use of an E2 Lite Connector, the following steps must be taken:
    1. Solder a 14 pin male header onto J5.
    1. Solder 3 pin male connectors to J8, J9, and J11.
    1. Cut the connection pads for 'T_RESET', 'RESET', and 'TOOL0_USB' on the back of the board.
    1. Short circuit Pin 2-3 for connectors J8, J9, and J11.
    1. Connect the E2 Lite connector to J5
1. Ensure that J13 is open

    (Instructions in more detail: Chapter 5.19, Page 21, RL78/G23 Fast Prototyping Board User’s Manual Rev.1.20 June 2024)
<img width="592" height="836" alt="image" src="https://github.com/user-attachments/assets/7e741f87-b5e8-4676-97f6-ec2706f1a496" />

### Prepare the software

1. Connect the E2 Lite and a micro usb to the com port
1. Download the CSV Binary Plotter https://github.com/lwray-renesas/CSVBinaryPlotter
2. Import the projects into e2 studio and build it (optional)
    1. Ensure that in debug configurations power is not being supplied by the emulator
    2. In configurator, in the systems tab ensure that the emulator is selected as the On chip debug operation setting
    3. Ensure that the com port pins are selected as UART in pin functions (Listed under SAU00)
        1. For the RL78/G23, Pin 45 is Rx, Pin 44 is Tx
        2. For the RL78/G22, Pin 21 is Rx, Pin 20 is Tx
    1. Clean project, Generate code in the configuration UI and then build the project
4. If the project was imported with e2 studio, the project can be flashed through the debug tool.
5. If the project was not imported with e2 studio, the .mot file in /bin/ can be flashed with the Renesas flash programmer tool.
    1. File > New Project
    2. Microcontroller: RL78/G2x, L2x
    3. Project Name/Folder: (any)
    4. Tool E2 Emulator Lite
    5. Tool details
        1. power supply: None (connect micro usb cable to the board for power)
        1. Reset settings, Reset signal at disconnection: Reset Pin as Hi-Z
    8. Connect
    9. Add/Remove Files
    10. Add File(s)...
    11. Select the .mot file of the desired board in /bin/
    12. Start
6. Launch the CSV binary plotter
7. Select the COM port for the RL78 and change the baud rate to 312500 in the plotter application
1. Specify the data saving location
1. Connect and then Run the CSV Binary Plotter
1. Run the application
1. Data should be visible on the plotter, as seen below.

<img width="1355" height="805" alt="image" src="https://github.com/user-attachments/assets/40a71a30-c74e-4ea5-a493-84e03d817c59" />


 

In the folder you specified to store the results, the data will be visible
<img width="688" height="371" alt="image" src="https://github.com/user-attachments/assets/b01190fe-093e-4d82-8588-b61428cf00e3" />

The UniqueID is stored in HEX to avoid breaking the CSV format
The data is stored in the following format:
```
MCUName_UniqueIDStoredInHEX
DataTypeOfRNGs
EndianType
Data1
Data2
Data3
Data...
```
