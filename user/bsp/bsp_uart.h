#ifndef __BSP_UART_H
#define __BSP_UART_H

#include <stdint.h>

#define RX_BUFFER_SIZE 20

extern volatile uint8_t rx_buffer[RX_BUFFER_SIZE];
extern volatile uint16_t rx_index;
extern volatile uint8_t rx_complete;

void bsp_uart_init(void);  // 如果需要额外初始化，否则直接在main中调用HAL_UART_Receive_IT
void bsp_uart_send_string(uint8_t *str, uint16_t len);

#endif