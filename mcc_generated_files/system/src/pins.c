/**
 * Generated Driver File
 * 
 * @file pins.c
 * 
 * @ingroup  pinsdriver
 * 
 * @brief This is generated driver implementation for pins. 
 *        This file provides implementations for pin APIs for all pins selected in the GUI.
 *
 * @version Driver Version 1.1.0
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/

#include "../pins.h"

static void (*IO_PA1_InterruptHandler)(void);
static void (*RS_pin_InterruptHandler)(void);
static void (*CS_pin_InterruptHandler)(void);
static void (*SDA_pin_InterruptHandler)(void);
static void (*SCK_pin_InterruptHandler)(void);
static void (*RST_pin_InterruptHandler)(void);

void PIN_MANAGER_Initialize()
{

  /* OUT Registers Initialization */
    PORTA.OUT = 0x0;
    PORTB.OUT = 0x0;

  /* DIR Registers Initialization */
    PORTA.DIR = 0xF0;
    PORTB.DIR = 0x1;

  /* PINxCTRL registers Initialization */
    PORTA.PIN0CTRL = 0x0;
    PORTA.PIN1CTRL = 0x0;
    PORTA.PIN2CTRL = 0x0;
    PORTA.PIN3CTRL = 0x0;
    PORTA.PIN4CTRL = 0x0;
    PORTA.PIN5CTRL = 0x0;
    PORTA.PIN6CTRL = 0x0;
    PORTA.PIN7CTRL = 0x0;
    PORTB.PIN0CTRL = 0x0;
    PORTB.PIN1CTRL = 0x0;
    PORTB.PIN2CTRL = 0x0;
    PORTB.PIN3CTRL = 0x0;
    PORTB.PIN4CTRL = 0x0;
    PORTB.PIN5CTRL = 0x0;
    PORTB.PIN6CTRL = 0x0;
    PORTB.PIN7CTRL = 0x0;

  /* PORTMUX Initialization */
    PORTMUX.CTRLA = 0x0;
    PORTMUX.CTRLB = 0x0;
    PORTMUX.CTRLC = 0x0;
    PORTMUX.CTRLD = 0x0;

  // register default ISC callback functions at runtime; use these methods to register a custom function
    IO_PA1_SetInterruptHandler(IO_PA1_DefaultInterruptHandler);
    RS_pin_SetInterruptHandler(RS_pin_DefaultInterruptHandler);
    CS_pin_SetInterruptHandler(CS_pin_DefaultInterruptHandler);
    SDA_pin_SetInterruptHandler(SDA_pin_DefaultInterruptHandler);
    SCK_pin_SetInterruptHandler(SCK_pin_DefaultInterruptHandler);
    RST_pin_SetInterruptHandler(RST_pin_DefaultInterruptHandler);
}

/**
  Allows selecting an interrupt handler for IO_PA1 at application runtime
*/
void IO_PA1_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    IO_PA1_InterruptHandler = interruptHandler;
}

void IO_PA1_DefaultInterruptHandler(void)
{
    // add your IO_PA1 interrupt custom code
    // or set custom function using IO_PA1_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RS_pin at application runtime
*/
void RS_pin_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RS_pin_InterruptHandler = interruptHandler;
}

void RS_pin_DefaultInterruptHandler(void)
{
    // add your RS_pin interrupt custom code
    // or set custom function using RS_pin_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for CS_pin at application runtime
*/
void CS_pin_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    CS_pin_InterruptHandler = interruptHandler;
}

void CS_pin_DefaultInterruptHandler(void)
{
    // add your CS_pin interrupt custom code
    // or set custom function using CS_pin_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for SDA_pin at application runtime
*/
void SDA_pin_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    SDA_pin_InterruptHandler = interruptHandler;
}

void SDA_pin_DefaultInterruptHandler(void)
{
    // add your SDA_pin interrupt custom code
    // or set custom function using SDA_pin_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for SCK_pin at application runtime
*/
void SCK_pin_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    SCK_pin_InterruptHandler = interruptHandler;
}

void SCK_pin_DefaultInterruptHandler(void)
{
    // add your SCK_pin interrupt custom code
    // or set custom function using SCK_pin_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RST_pin at application runtime
*/
void RST_pin_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RST_pin_InterruptHandler = interruptHandler;
}

void RST_pin_DefaultInterruptHandler(void)
{
    // add your RST_pin interrupt custom code
    // or set custom function using RST_pin_SetInterruptHandler()
}
ISR(PORTA_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTA.INTFLAGS & PORT_INT1_bm)
    {
       IO_PA1_InterruptHandler(); 
    }
    if(VPORTA.INTFLAGS & PORT_INT4_bm)
    {
       RS_pin_InterruptHandler(); 
    }
    if(VPORTA.INTFLAGS & PORT_INT5_bm)
    {
       CS_pin_InterruptHandler(); 
    }
    if(VPORTA.INTFLAGS & PORT_INT6_bm)
    {
       SDA_pin_InterruptHandler(); 
    }
    if(VPORTA.INTFLAGS & PORT_INT7_bm)
    {
       SCK_pin_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTA.INTFLAGS = 0xff;
}

ISR(PORTB_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTB.INTFLAGS & PORT_INT0_bm)
    {
       RST_pin_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTB.INTFLAGS = 0xff;
}

/**
 End of File
*/