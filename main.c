 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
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
#include "mcc_generated_files/system/system.h"
#include "ERC13232FN-1-display-library-main/ERC13232FN-1-display-library-main/st7567.h"
  #include <string.h>
#include <stdio.h>
#include<util/delay.h>
#include <stdint.h>
int temp = 17;
volatile adc_result_t adc_value = 0;
volatile uint16_t voltage_mV = 0;
volatile uint16_t temperature_x10 = 0;   // example: 237 = 23.7°C


/*
    Main application
*/

int main(void)
{
    SYSTEM_Initialize();
  
char str[20];
    
     lcd_init();
    _delay_ms(200);

   lcd_clear();
//lcd_string(0, 0, "MY THERMOMETER");
//lcd_string(0, 1, "ROOM TEMPERATURE");



    while(1)
    {
        
        uint32_t adc_sum = 0;

        for (uint8_t i = 0; i < 16; i++)
        {
            adc_sum += ADC0_ChannelSelectAndConvert(IO_PA1);
            _delay_ms(2);
        }

        adc_value = adc_sum / 16;

        // ADC reference = VDD = 5000mV, ADC resolution = 10-bit
       voltage_mV = ((uint32_t)adc_value * 5090UL) / 1023UL;

        // LM35: 10mV = 1°C
        // 238mV = 23.8°C
        temperature_x10 = voltage_mV;

        uint16_t temp_whole = temperature_x10 / 10;
        uint16_t temp_decimal = temperature_x10 % 10;

        lcd_string(0, 2, "                    ");   // clear old text
       sprintf(str, "Temp = %u.%u `C", temp_whole, temp_decimal);
        lcd_string(0, 2, str);

        _delay_ms(500);
    }    
}