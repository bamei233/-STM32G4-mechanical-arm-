#include "app_data_process.h"
#include "bsp_uart.h"
#include "data_processing.h"   // separate_X_Y
#include "servo.h"          // rubbish_flage
#include <stdio.h>
#include "main.h"
#include "usart.h"

static uint8_t jb[10];

void usart_proce(void)
{
    if (rx_complete) {
        rx_index = 0;
        rx_complete = 0;

        separate_X_Y();   // ½âÎö rx_buffer£¬¸üÐÂ rubbish_flage

        sprintf((char*)jb, "%d", rubbish_flage);
        bsp_uart_send_string(jb, sizeof(jb));

        HAL_UART_Receive_IT(&huart3, (uint8_t*)&rx_buffer[0], 1);
    }
}

