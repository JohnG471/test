#include "DFRobot_C4001.h"

int main() {
  // Open the serial port. Change device path as needed (currently set to an standard FTDI USB-UART cable type device)
  int serial_port = open("/dev/ttyTODO", O_RDWR);

  close(serial_port);
  return 0; // success
};