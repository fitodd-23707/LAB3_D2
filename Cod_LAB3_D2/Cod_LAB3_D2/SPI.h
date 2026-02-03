/*
 * SPI.h
 *
 * Created: 3/02/2026 11:29:02
 *  Author: ffdd3
 */ 


#ifndef SPI_H_
#define SPI_H_

#define F_CPU 16000000
#include <avr/io.h>
#include <stdint.h>

typedef enum
{
	SPI_MASTER_OSC_DIV2		= 0b01010000,
	SPI_MASTER_OSC_DIV4		= 0b01010001,
	SPI_MASTER_OSC_DIV8		= 0b01010010,
	SPI_MASTER_OSC_DIV16	= 0b01010011,
	SPI_MASTER_OSC_DIV32	= 0b01010100,
	SPI_MASTER_OSC_DIV64	= 0b01010101,
	SPI_MASTER_OSC_DIV128	= 0b01010110,
	SPI_SLAVE_SS			= 0b01000000
}SPI_type;

typedef enum
{
	SPI_OSC_DIV2	= 0b01010000,
	SPI_OSC_DIV4	= 0b01010001,
	SPI_OSC_DIV8	= 0b01010010,
	SPI_OSC_DIV16	= 0b01010011,
	SPI_OSC_DIV32	= 0b01010100,
	SPI_OSC_DIV64	= 0b01010101,
	SPI_OSC_DIV128	= 0b01010110,
}SPI_OSC_DIV;

typedef enum
{
	SPI_DATA_ORDER_MSB	= 0b0000000,
	SPI_DATA_ORDER_LSB	= 0b0010000,
}SPI_Data_Order;

typedef enum
{
	SPI_CLOCK_IDLE_HIGH	= 0b00001000,
	SPI_CLOCK_IDLE_LOW	= 0b00000000,
}SPI_Clock_Polarity;

typedef enum
{
	SPI_CLOCK_FIRST_EDGE	= 0b00000000,
	SPI_CLOCK_LAST_EDGE		= 0b00000000
}SPI_Clock_Phase;

void SPI_init(SPI_type, SPI_Data_Order, SPI_Clock_Polarity, SPI_Clock_Phase);
void SPI_Write(uint8_t dat);
void SPI_Receive_Wait();
unsigned SPI_Data_Ready();
uint8_t SPI_Read(void);

#endif /* SPI_H_ */