#ifndef __UART3_H
#define __UART3_H
#define USART3_REC_LEN  			3  	//定义最大接收字节数 200
#define EN_USART3_RX 			1		//使能（1）/禁止（0）串口1接收

#include "sys.h"

typedef struct {
	uint8_t header;
	uint32_t data1;
	uint32_t data2;
	uint8_t checksum;
}USART3_Frame;


void uart3_init(unsigned long baudrate);
void DMA1_Stream3_Config(void);
void Prepare_Frame(uint32_t value1, uint32_t value2);
void USART3_Send_DMA(void);
extern volatile u8 USART3_RX_BUF[USART3_REC_LEN];
extern volatile u8 USART3_RX_completed;
#endif

//------------------End of File----------------------------

