

#include "STM32F407xx_GPIO_DRIVER.h"


/*>>> functionName:GPIO_PeriClockControl ===============================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        Enabling Clock for all GPIO Peripherals.
Input:       GPIO_regDef_t *pGPIOx, uint8_t EnorDi
Returns:     None
=========================================================================================================*/

void GPIO_PeriClockControl(GPIO_regDef_t *pGPIOx, uint8_t EnorDi)
{
	if(EnorDi == ENABLE)
	{
		if(pGPIOx == GPIOA)
		{
			GPIOA_PCLCK_EN();
		}
		if(pGPIOx == GPIOB)
		{
			GPIOB_PCLCK_EN();
		}
		if(pGPIOx == GPIOC)
		{
			GPIOC_PCLCK_EN();
		}
		if(pGPIOx == GPIOD)
		{
			GPIOD_PCLCK_EN();
		}
		if(pGPIOx == GPIOE)
		{
			GPIOE_PCLCK_EN();
		}
		if(pGPIOx == GPIOF)
		{
			GPIOF_PCLCK_EN();
		}
		if(pGPIOx == GPIOG)
		{
			GPIOG_PCLCK_EN();
		}
		if(pGPIOx == GPIOH)
		{
			GPIOH_PCLCK_EN();
		}
		if(pGPIOx == GPIOI)
		{
			GPIOI_PCLCK_EN();
		}
		if(pGPIOx == GPIOJ)
		{
			GPIOJ_PCLCK_EN();
		}
		if(pGPIOx == GPIOK)
		{
			GPIOK_PCLCK_EN();
		}
	}
	else
	{
		if(pGPIOx == GPIOA)
		{
			GPIOA_PCLCK_DI();
		}
		if(pGPIOx == GPIOB)
		{
			GPIOB_PCLCK_DI();
		}
		if(pGPIOx == GPIOC)
		{
			GPIOC_PCLCK_DI();
		}
		if(pGPIOx == GPIOD)
		{
			GPIOD_PCLCK_DI();
		}
		if(pGPIOx == GPIOE)
		{
			GPIOE_PCLCK_DI();
		}
		if(pGPIOx == GPIOF)
		{
			GPIOF_PCLCK_DI();
		}
		if(pGPIOx == GPIOG)
		{
			GPIOG_PCLCK_DI();
		}
		if(pGPIOx == GPIOH)
		{
			GPIOH_PCLCK_DI();
		}
		if(pGPIOx == GPIOI)
		{
			GPIOI_PCLCK_DI();
		}
		if(pGPIOx == GPIOJ)
		{
			GPIOJ_PCLCK_DI();
		}
		if(pGPIOx == GPIOK)
		{
			GPIOK_PCLCK_DI();
		}

	}

}//



/*>>> functionName: Init ===================================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        configure and Initializing all the GPIO Peripherals.(Mode, Type, Speed, PuPd, Alt Func)
Input:       *pGPIOHandle
Returns:     None
===========================================================================================================*/

void GPIO_Init(GPIO_Handle_t *pGPIOHandle)
{
	uint32_t temp = 0;
	//1. Configure mode of GPIO pin
	if(pGPIOHandle->GPIO_config.GPIO_PinMode <= GPIO_MODE_ANALOG)
	{
		// This Part is for Non Interrupt mode
	temp = (pGPIOHandle->GPIO_config.GPIO_PinNumber << (2 * pGPIOHandle->GPIO_config.GPIO_PinNumber));
	pGPIOHandle->pGPIOx->MODER &= ~(0x3 << pGPIOHandle->GPIO_config.GPIO_PinNumber); // Clearing bits
	pGPIOHandle->pGPIOx->MODER |= temp;
	}
	else
	{
		//(interrupt Mode)
	}
	//2. Configure the Speed
	temp = 0;
	temp = (pGPIOHandle->GPIO_config.GPIO_PinSpeed <<(2*pGPIOHandle->GPIO_config.GPIO_PinNumber));
	pGPIOHandle->pGPIOx->OSPEEDR &= ~(0x3 << pGPIOHandle->GPIO_config.GPIO_PinNumber); // Clearing bits
	pGPIOHandle->pGPIOx->OSPEEDR |= temp;
	//3.Configure the PuPd Settings
	temp = 0;
	temp = (pGPIOHandle->GPIO_config.GPIO_PinPuPdControl <<(2*pGPIOHandle->GPIO_config.GPIO_PinNumber));
	pGPIOHandle->pGPIOx->PUPDR &= ~(0x3 << pGPIOHandle->GPIO_config.GPIO_PinNumber); // Clearing bits
	pGPIOHandle->pGPIOx->PUPDR |= temp;
	//4. Configure the Optype
	temp = 0;
	temp = (pGPIOHandle->GPIO_config.GPIO_PinOpType <<(pGPIOHandle->GPIO_config.GPIO_PinNumber));
	pGPIOHandle->pGPIOx->OTYPER &= ~(0x3 << pGPIOHandle->GPIO_config.GPIO_PinNumber); // Clearing bits
	pGPIOHandle->pGPIOx->OTYPER |= temp;
	//5. Configure the Alt Functionality
	if(pGPIOHandle->GPIO_config.GPIO_PinMode == GPIO_mode_ALTFN)
	{
		uint8_t temp1, temp2;
		temp1 = (pGPIOHandle->GPIO_config.GPIO_PinNumber/8);
		temp2 = (pGPIOHandle->GPIO_config.GPIO_PinNumber%8);
		pGPIOHandle ->pGPIOx->AFR[temp1] &= ~(0xf << (4*temp2));
		pGPIOHandle ->pGPIOx->AFR[temp1] |= (pGPIOHandle->GPIO_config.GPIO_PinAltFunMode<<(4*temp2));

	}
}

/*>>> functionName: De-init =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        Reseting all the GPIO Peripherals.(Mode, Type, Speed, PuPd, Alt Func)
Input:       *pGPIOx
Returns:     None
===========================================================================================================*/

void GPIO_DeInit(GPIO_regDef_t *pGPIOx)
{
	if(pGPIOx == GPIOA)
	{
		GPIOA_RESET_REG();
	}
	if(pGPIOx == GPIOB)
	{
		GPIOB_RESET_REG();
	}
	if(pGPIOx == GPIOC)
	{
		GPIOC_RESET_REG();
	}
	if(pGPIOx == GPIOD)
	{
		GPIOD_RESET_REG();
	}
	if(pGPIOx == GPIOE)
	{
		GPIOE_RESET_REG();
	}
	if(pGPIOx == GPIOF)
	{
		GPIOF_RESET_REG();
	}
	if(pGPIOx == GPIOG)
	{
		GPIOG_RESET_REG();
	}
	if(pGPIOx == GPIOH)
	{
		GPIOH_RESET_REG();
	}
	if(pGPIOx == GPIOI)
	{
		GPIOI_RESET_REG();
	}
	if(pGPIOx == GPIOJ)
	{
		GPIOJ_RESET_REG();
	}

	if(pGPIOx == GPIOK)
	{
		GPIOK_RESET_REG();
	}


}

/*>>> functionName: GPIO_ReadFromInputPin =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        To Read from an input pin
Input:       GPIO_regDef_t *pGPIOx, uint8_t PinNumber
Returns:     uint8_t, value
===========================================================================================================*/

uint8_t GPIO_ReadFromInputPin(GPIO_regDef_t *pGPIOx, uint8_t PinNumber)
{
	uint8_t value = 0;
	value = (uint8_t)((pGPIOx->IDR >> PinNumber) & 0x01);
	return value;
}

/*>>> functionName: GPIO_ReadFromInputPort =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        To Read from an input Port
Input:       GPIO_regDef_t *pGPIOx
Returns:     uint16_t, value
===========================================================================================================*/
uint16_t GPIO_ReadFromInputPort(GPIO_regDef_t *pGPIOx)
{
	uint16_t value = 0;
	value = (uint16_t)(pGPIOx->IDR);
	return value;

} // end of GPIO_ReadFromInputPort::

/*>>> functionName: GPIO_WriteToOutputPin =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        To write a data to Output Pint
Input:       GPIO_regDef_t *pGPIOx , pin Number, Value
Returns:     None
===========================================================================================================*/

void GPIO_WriteToOutputPin(GPIO_regDef_t *pGPIOx, uint8_t pinNumber, uint8_t value)
{
	if (value == PIN_SET)
	{
		//Set the corresponding pin to 1
		pGPIOx->ODR |= (1<<pinNumber);
	}
	else
	{
		pGPIOx->ODR &= ~(1<<pinNumber);
	}
}

/*>>> functionName: GPIO_WriteToOutputPort =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        To write a data to Output Port
Input:       GPIO_regDef_t *pGPIOx , value
Returns:     None
===========================================================================================================*/
void GPIO_WriteToOutputPort(GPIO_regDef_t *pGPIOx, uint8_t value)
{
	pGPIOx->ODR = value;
}

/*>>> functionName:  GPIO_ToggleOutputPin =======================================================================
Author:      AnanthuRG
Date:        09/11/2026
Modified:    None
Desc:        To toggle the value in Output Pin
Input:       GPIO_regDef_t *pGPIOx , pinNumber
Returns:     None
===========================================================================================================*/

void GPIO_ToggleOutputPin(GPIO_regDef_t *pGPIOx,uint8_t pinNumber)
{
	pGPIOx->ODR ^= ( 1 << pinNumber);
}

/*
* IRQ Configuration and ISR handling
*/

void GPIO_IRQConfig(uint8_t IRQNumber, uint8_t IRQPriority, uint8_t EnorDi);
void GPIO_IRQHandling(uint8_t PinNumber);
