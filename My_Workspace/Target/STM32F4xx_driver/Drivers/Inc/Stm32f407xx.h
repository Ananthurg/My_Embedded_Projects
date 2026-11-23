/*
 * Stm32f407xx.h
 *
 *  Created on: 01-Nov-2026
 *      Author: Ananthu RG
 */

#ifndef INC_STM32F407XX_H_
#define INC_STM32F407XX_H_


#include<stdint.h>

#define __vo volatile


// Base Address of all Memory

#define FLASH_BASEADDR			0x08000000U
#define SRAM1_BASEADDR			0x20000000U
#define SRAM2_BASEADDR			0x2001C000U
#define ROM_BASEADDR			0x1FFF0000U



#define RCCBASEADDR				0x40023800U

// Address of Bus Architecture.

#define PERIPH_BASEADDR 		0x40000000U
#define APB1PERIPH_BASEADDR		PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR		0x40010000U
#define AHB1PERIPH_BASEADDR		0x40020000U
#define AHB2PERIPH_BASEADDR		0x50000000U
#define AHB3PERIPH_BASEADDR		0xA0000000U

// Base Address of all the peripheral in AHB1 Bus

#define GPIOA_BASEADDR			0x40020000U
#define GPIOB_BASEADDR			0x40020400U
#define GPIOC_BASEADDR			0x40020800U
#define GPIOD_BASEADDR			0x40020C00U
#define GPIOE_BASEADDR			0x40021000U
#define GPIOF_BASEADDR			0x40021400U
#define GPIOG_BASEADDR			0x40021800U
#define GPIOH_BASEADDR			0x40021C00U
#define GPIOI_BASEADDR			0x40022000U
#define GPIOJ_BASEADDR			0x40022400U
#define GPIOK_BASEADDR			0x40022800U

#define RCC_BASEADDR			0x40023800U			// Base Address of RCC Clock Configuration

// Base Address of all the peripheral in APB1 Bus

#define I2C1_BASEADDR 		0x40005400U
#define I2C2_BASEADDR 		0x40005800U
#define I2C3_BASEADDR 		0x40005C00U
#define CAN1_BASEADDR 		0x40006400U
#define CAN2_BASEADDR 		0x40006800U
#define SPI2_BASEADDR 		0x40003800U
#define SPI3_BASEADDR 		0x40003C00U
#define USART2_BASEADDR 	0x40004400U
#define USART3_BASEADDR 	0x40004800U
#define UART4_BASEADDR 		0x40004C00U
#define UART5_BASEADDR 		0x40005000U

// Base Address of all Peripherals of APB2 Bus

#define SYSCFG_BASEADDR		0x40013800U
#define EXTI_BASEADDR		0x40013C00U
#define USART1_BASEADDR		0x40011000U
#define USART6_BASEADDR		0x40011400U
#define SPI1_BASEADDR		0x40013000U

/* <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< Data structure for GPIO Registers >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> */

typedef struct
{
	__vo uint32_t MODER;					// GPIO Mode Registers         								 Address offset : 0x00
	__vo uint32_t OTYPER;					// GPIO O/P TYPE Registers         							 Address offset : 0x04
	__vo uint32_t OSPEEDR;					// GPIO O/P SPEED Registers         						 Address offset : 0x08
	__vo uint32_t PUPDR;					// GPIO PULL up and PULL down Registers       				 Address offset : 0x0C
	__vo uint32_t IDR;						// GPIO Input Data Registers          						 Address offset : 0x10
	__vo uint32_t ODR;						// GPIO Output Data Registers          						 Address offset : 0x14
	__vo uint32_t BSRR;						// GPIO Bit set & Reset Registers         					 Address offset : 0x18
	__vo uint32_t LCKR;						// GPIO Lock Configuration Registers         				 Address offset : 0x1C
	__vo uint32_t AFR[2];					// GPIO Alternate function Registers Low[0] & high[1]     	 Address offset : 0x20

}GPIO_regDef_t;





/* <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< Data structure for RCC Registers >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> */

typedef struct
{

	__vo uint32_t RCCR;						//RCC Clock Register   										Address Offset : 0x00
	__vo uint32_t PLLCFGR;					//RCC PLL configuration register   							Address Offset : 0x04
	__vo uint32_t CFGR;						//RCC clock configuration register							Address Offset : 0x08
	__vo uint32_t CIR;						//RCC clock interrupt register   							Address Offset : 0x0C
	__vo uint32_t AHB1RSTR;					//RCC AHB1 peripheral reset register						Address Offset : 0x10
	__vo uint32_t AHB2RSTR;					//RCC AHB2 peripheral reset register   						Address Offset : 0x14
	__vo uint32_t AHB3RSTR;					//RCC AHB3 peripheral reset register						Address Offset : 0x18
		 uint32_t RESERVED0;				//Reserved   												Address Offset : 0x1C
	__vo uint32_t APB1RSTR;					//RCC APB1 peripheral reset register   						Address Offset : 0x20
	__vo uint32_t APB2RSTR;					//RCC APB2 peripheral reset register   						Address Offset : 0x24
		 uint32_t RESERVED1;				//reserved  												Address Offset : 0x28
		 uint32_t RESERVED2;				//reserved													Address Offset : 0x2C
	__vo uint32_t AHB1ENR;					//RCC AHB1 peripheral clock register						Address Offset : 0x30
	__vo uint32_t AHB2ENR;					//RCC AHB2 peripheral clock register			  			Address Offset : 0x34							Address Offset : 0x34
	__vo uint32_t AHB3ENR;					//RCC AHB3 peripheral clock register						Address Offset : 0x38
	     uint32_t RESERVED3;				//reserved							 						Address Offset : 0x3C
	__vo uint32_t APB1ENR;					//RCC APB1 peripheral clock enable register   				Address Offset : 0x40
	__vo uint32_t APB2ENR;					//RCC APB2 peripheral clock enable register 				Address Offset : 0x44
	 	 uint32_t RESERVED4;				//reserved   												Address Offset : 0x48
	 	 uint32_t RESERVED5;				//reserved							  						Address Offset : 0x4C
	__vo uint32_t AHB1LPENR;				//RCC AHB1 peripH clock EN in low P register				Address Offset : 0x50
	__vo uint32_t AHB2LPENR;				//RCC Clock Register   										Address Offset : 0x54
	__vo uint32_t AHB3LPENR;				//RCC Clock Register   										Address Offset : 0x58
	     uint32_t RESERVED6;
	__vo uint32_t APB1LPENR;
	__vo uint32_t APB2LPENR;
		 uint32_t RESERVED7;
		 uint32_t RESERVED8;
	__vo uint32_t BDCR;
	__vo uint32_t CSR;
	     uint32_t RESERVED9;
	     uint32_t RESERVED10;
	__vo uint32_t SSCGR;
	__vo uint32_t PLLI2SCFGR;
	__vo uint32_t PLLSAICFGR;
	__vo uint32_t DCKCFGR;

}RCC_regDef_t;

#define RCC  ((RCC_regDef_t*)RCC_BASEADDR)  // Typecasting with RCC base Address value



//pheripheral Base address Type casted

#define GPIOA 			((GPIO_regDef_t *)GPIOA_BASEADDR)
#define GPIOB 			((GPIO_regDef_t *)GPIOB_BASEADDR)
#define GPIOC 			((GPIO_regDef_t *)GPIOC_BASEADDR)
#define GPIOD 			((GPIO_regDef_t *)GPIOD_BASEADDR)
#define GPIOE 			((GPIO_regDef_t *)GPIOE_BASEADDR)
#define GPIOF 			((GPIO_regDef_t *)GPIOF_BASEADDR)
#define GPIOG 			((GPIO_regDef_t *)GPIOG_BASEADDR)
#define GPIOH 			((GPIO_regDef_t *)GPIOH_BASEADDR)
#define GPIOI 			((GPIO_regDef_t *)GPIOI_BASEADDR)
#define GPIOJ 			((GPIO_regDef_t *)GPIOJ_BASEADDR)
#define GPIOK 			((GPIO_regDef_t *)GPIOK_BASEADDR)


/* <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< Enabling clock for each peripherals >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> */


/* Clock Enable Macros for Enabling GPIOx
 */

#define GPIOA_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<0))
#define GPIOB_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<1))
#define GPIOC_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<2))
#define GPIOD_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<3))
#define GPIOE_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<4))
#define GPIOF_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<5))
#define GPIOG_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<6))
#define GPIOH_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<7))
#define GPIOI_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<8))
#define GPIOJ_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<9))
#define GPIOK_PCLCK_EN()	(RCC ->AHB1ENR |= (1<<10))



/* Clock Enable Macros for Enabling I2Cx
 */
#define I2C1_PCLK_EN()		(RCC ->APB1ENR |= (1<<21))
#define I2C2_PCLK_EN()		(RCC ->APB1ENR |= (1<<22))
#define I2C3_PCLK_EN()		(RCC ->APB1ENR |= (1<<23))


/* Clock Enable Macros for Enabling SPIx
 */

#define SPI1_PCLK_EN()		(RCC ->APB2ENR |=(1<<12))
#define SPI2_PCLK_EN()		(RCC ->APB1ENR |=(1<<14))
#define SPI3_PCLK_EN()		(RCC ->APB1ENR |=(1<<15))
#define SPI4_PCLK_EN()		(RCC ->APB2ENR |=(1<<13))
#define SPI5_PCLK_EN()		(RCC ->APB2ENR |=(1<<20))
#define SPI6_PCLK_EN()		(RCC ->APB2ENR |=(1<<21))

/* Clock Enable Macros for Enabling UsARTx
 */

#define USART1_PCLK_EN()	(RCC ->APB2ENR |= (1<<4))
#define USART2_PCLK_EN()	(RCC ->APB1ENR |= (1<<17))
#define USART3_PCLK_EN()	(RCC ->APB1ENR |= (1<<18))
#define USART4_PCLK_EN()	(RCC ->APB1ENR |= (1<<19))
#define USART5_PCLK_EN()	(RCC ->APB1ENR |= (1<<20))
#define USART6_PCLK_EN()	(RCC ->APB2ENR |= (1<<5))

/* Clock Enable Macros for Enabling SYSCNFG
 */

#define SYSCFG_PCLK_EN()	(RCC ->APB2ENR |= (1<<14))

/* <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< Disabling clock for each peripherals >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> */


/* Clock Disabling Macros for Disabling GPIOx
 */

#define GPIOA_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<0))
#define GPIOB_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<1))
#define GPIOC_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<2))
#define GPIOD_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<3))
#define GPIOE_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<4))
#define GPIOF_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<5))
#define GPIOG_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<6))
#define GPIOH_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<7))
#define GPIOI_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<8))
#define GPIOJ_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<9))
#define GPIOK_PCLCK_DI()	(RCC ->AHB1ENR &= ~(1<<10))


/* Clock Disabling Macros for Disabling I2Cx
 */
#define I2C1_PCLK_DI()		(RCC ->APB1ENR &= ~(1<<21))
#define I2C2_PCLK_DI()		(RCC ->APB1ENR &= ~(1<<22))
#define I2C3_PCLK_DI()		(RCC ->APB1ENR &= ~(1<<23))


/* Clock Disabling Macros for Disabling SPIx
 */

#define SPI1_PCLK_DI()		(RCC ->APB2ENR &= ~(1<<12))
#define SPI2_PCLK_DI()		(RCC ->APB1ENR &= ~(1<<14))
#define SPI3_PCLK_DI()		(RCC ->APB1ENR &= ~(1<<15))
#define SPI4_PCLK_DI()		(RCC ->APB2ENR &= ~(1<<13))
#define SPI5_PCLK_DI()		(RCC ->APB2ENR &= ~(1<<20))
#define SPI6_PCLK_DI()		(RCC ->APB2ENR &= ~(1<<21))

/* Clock Disabling Macros for Disabling UsARTx
 */

#define USART1_PCLK_DI()	(RCC ->APB2ENR &= ~(1<<4))
#define USART2_PCLK_DI()	(RCC ->APB1ENR &= ~(1<<17))
#define USART3_PCLK_DI()	(RCC ->APB1ENR &= ~(1<<18))
#define USART4_PCLK_DI()	(RCC ->APB1ENR &= ~(1<<19))
#define USART5_PCLK_DI()	(RCC ->APB1ENR &= ~(1<<20))
#define USART6_PCLK_DI()	(RCC ->APB2ENR &= ~(1<<5))

/* Clock Disabling Macros for Disabling SYSCNFG
 */

#define SYSCFG_PCLK_DI()	(RCC ->APB2ENR &= ~(1<<14))

/* Clock Reseting Macros for Reseting GPIOS
 */

#define GPIOA_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<0)); (RCC ->AHB1RSTR &= ~(1<<0));} while(0) // Do while Will Execute 1 time as the statement whole
#define GPIOB_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<1)); (RCC ->AHB1RSTR &= ~(1<<1));} while(0)
#define GPIOC_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<2)); (RCC ->AHB1RSTR &= ~(1<<2));} while(0)
#define GPIOD_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<3)); (RCC ->AHB1RSTR &= ~(1<<3));} while(0)
#define GPIOE_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<4)); (RCC ->AHB1RSTR &= ~(1<<4));} while(0)
#define GPIOF_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<5)); (RCC ->AHB1RSTR &= ~(1<<5));} while(0)
#define GPIOG_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<6)); (RCC ->AHB1RSTR &= ~(1<<6));} while(0)
#define GPIOH_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<7)); (RCC ->AHB1RSTR &= ~(1<<7));} while(0)
#define GPIOI_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<8)); (RCC ->AHB1RSTR &= ~(1<<8));} while(0)
#define GPIOJ_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<9)); (RCC ->AHB1RSTR &= ~(1<<9));} while(0)
#define GPIOK_RESET_REG() 	do{(RCC ->AHB1RSTR |= (1<<10)); (RCC ->AHB1RSTR &= ~(1<10));} while(0)




#endif /* INC_STM32F407XX_H_ */
