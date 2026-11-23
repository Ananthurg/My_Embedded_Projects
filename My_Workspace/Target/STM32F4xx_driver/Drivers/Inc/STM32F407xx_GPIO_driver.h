

#ifndef INC_STM32F407XX_GPIO_DRIVER_H_
#define INC_STM32F407XX_GPIO_DRIVER_H_

#include<stdint.h>
#include "Stm32f407xx.h"



typedef struct
{
	uint8_t GPIO_PinNumber;					//Possible value from @GPIO_PinNumber
	uint8_t GPIO_PinMode;					//Possible value from @GPIO_Pin_Modes
	uint8_t GPIO_PinSpeed;					//Possible value from @GPIO_PinSpeed
	uint8_t GPIO_PinPuPdControl;			//Possible value from @GPIO_PinPuPdControl
	uint8_t GPIO_PinOpType;					//Possible value from @GPIO_PinOpType
	uint8_t GPIO_PinAltFunMode;				//Possible value from @GPIO_PinAltFunMode

}GPIO_PinConfig_t;

typedef struct
{
	GPIO_regDef_t *pGPIOx;	// This holds the base address of the GPIO port to which the pin belongs
	GPIO_PinConfig_t GPIO_config;  //This holds GPIO Pin config settings

}GPIO_Handle_t;

#define ENABLE				1
#define DISABLE				0
#define PIN_SET				ENABLE
#define PIN_RESET			DISABLE


// @GPIO_PinNumber
#define GPIO_PIN_NUM_0		0
#define GPIO_PIN_NUM_1		1
#define GPIO_PIN_NUM_2		2
#define GPIO_PIN_NUM_3		3
#define GPIO_PIN_NUM_4		4
#define GPIO_PIN_NUM_5		5
#define GPIO_PIN_NUM_6		6
#define GPIO_PIN_NUM_7		7
#define GPIO_PIN_NUM_8		8
#define GPIO_PIN_NUM_9		9
#define GPIO_PIN_NUM_10		10
#define GPIO_PIN_NUM_11		11
#define GPIO_PIN_NUM_12		12
#define GPIO_PIN_NUM_13		13
#define GPIO_PIN_NUM_14		14
#define GPIO_PIN_NUM_15		15

// GPIO pin possible Modes
//GPIO_Pin_Modes
#define GPIO_MODE_IN		0
#define GPIO_MODE_OUT		1
#define GPIO_mode_ALTFN		2
#define GPIO_MODE_ANALOG	3
#define GPIO_MODE_IT_FT		4
#define GPIO_MODE_IT_RT		5
#define GPIO_MODE_IT_RFT	6


//GPIO Possible Output Types
// @GPIO_PinOpType
#define GPIO_OP_TYPE_PP		0
#define GPIO_OP_TYPE_OD		1

//GPIO Possible Output Speed
//  @GPIO_PinSpeed
#define GPIO_SPEED_LOW		0
#define GPIO_SPEED_MEDIUM	1
#define GPIO_SPEED_FAST		2
#define GPIO_SPEED_HIGH		3


// GPIO pin Pull up and Pull Down Config Macros
// @GPIO_PinPuPdControl
#define GPIO_NO_PUPD		0
#define GPIO_PIN_PU			1
#define GPIO_PIN_PD			2


/******************************************************************************************************
 * 								APIs Supported for this driver
 * 							For More information check the definition
 *
 * *****************************************************************************************************
 */


/*
* Peripheral Clock Handling
*/

void GPIO_PeriClockControl(GPIO_regDef_t *pGPIOx, uint8_t EnorDi);

/*
* Init and De-init
*/
void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_DeInit(GPIO_regDef_t *pGPIOx);

/*
* Data read and write
*/
uint8_t GPIO_ReadFromInputPin(GPIO_regDef_t *pGPIOx, uint8_t PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_regDef_t *pGPIOx);
void GPIO_WriteToOutputPin(GPIO_regDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value);
void GPIO_WriteToOutputPort(GPIO_regDef_t *pGPIOx, uint8_t Value);
void GPIO_ToggleOutputPin(GPIO_regDef_t *pGPIOx,uint8_t PinNumber);

/*
* IRQ Configuration and ISR handling
*/

void GPIO_IRQConfig(uint8_t IRQNumber, uint8_t IRQPriority, uint8_t EnorDi);
void GPIO_IRQHandling(uint8_t PinNumber);



#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
