# TRNG Generator
This project is made for the RL78/G22, it creates a specified ammount of RNG values using the TRNG hardware. It uses the CSV binary plotter application (https://github.com/lwray-renesas/CSVBinaryPlotter) to store the data.

# Hardware
Required:
- RL78/G22 FPB
- E2 Lite with 
- Data Micro USB cable

1. This application uses the COM port for outputing the UART and uses the E2 Lite connector for debugging. To enable use of an E2 Lite Connector, the following steps must be taken:
    1. Solder a 14 pin male to male connector onto J10.
    1. Solder 3 pin male connectors to J12, J13, and J14.
    1. Cut the connection pads for 'T_RESET', 'RESET', and 'TOOL0_USB' on the back of the board.
    1. Short circuit Pin 2-3 for connectors J12, J13, and J14.
    1. Connect the E2 Lite connector to J10

    (Instructions in more detail: Chapter 5.19, Page 25, RL78/G22 Fast Prototyping Board User’s Manual Rev.1.00 November 2022)

1. Connect the E2 Lite and the FPB to the development PC via usb cable.


## How to run the application.

1. Start, specify the data saving location, and run the binary plotter (https://github.com/lwray-renesas/CSVBinaryPlotter)
1. Run the application
