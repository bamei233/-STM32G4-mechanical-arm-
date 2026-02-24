#include "bsp_uart.h"
#include "usart.h"
#include <string.h>

volatile uint8_t rx_buffer[RX_BUFFER_SIZE];
volatile uint16_t rx_index = 0;
volatile uint8_t rx_complete = 0;

void bsp_uart_init(void)
{
    // 启动接收中断
    HAL_UART_Receive_IT(&huart3, (uint8_t*)&rx_buffer[0], 1);
}

void bsp_uart_send_string(uint8_t *str, uint16_t len)
{
    HAL_UART_Transmit(&huart1, str, len, 100);
}

// UART接收中断回调
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART3) 
    {
        uint8_t rx_char = rx_buffer[rx_index]; 

        if (rx_char == '\n' || rx_index >= RX_BUFFER_SIZE - 1) 
        {
            rx_buffer[rx_index] = '\0'; 
            rx_complete = 1;           
        } else {
            rx_index++; 
        }

        HAL_UART_Receive_IT(&huart3, (uint8_t*)&rx_buffer[rx_index], 1);
    }
}