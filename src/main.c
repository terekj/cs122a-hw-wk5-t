/************* t.c file of C2.5 **************/
int v[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};  // data array
int sum;

#include <string.h>  // contains strlen(), strcmp(), etc.
#include <stdint.h>

#include "uart.h"  // UART driver code file

#define FUARTCLK 7380000

int cs122a_main() {
  int i;
  UART* up;
  UART* out;

  uart_init();  // initialize UARTs

  out = &uart[0];

  for(i = 0; i < 4; i++){
    up = &uart[i];

    uint32_t ibrd    = *(uint32_t*)(up->base + UARTIBRD);
    uint8_t  lcr     = *(uint8_t*) (up->base + UARTLCR);

    uint32_t baud = FUARTCLK / (16 * ibrd);
 
    uprintf(out, "UART[%d] Baudrate: %u\n", i, baud);
    uprintf(out, "UART[%d] Line Control Register: 0x%x\n", i, (uint32_t)lcr);
  }

}