#include <avr/io.h>
#include <util/delay.h>


// LED 
#define LED1            (1<<PC0)
#define LED2            (1<<PC1)
#define LED3            (1<<PC2)
#define LED4            (1<<PC3)
#define LED5            (1<<PC4)

#define LED_DIR         DDRC
#define LED_PORT        PORTC

#define LED_OFF(led)    LED_PORT |= (led)
#define LED_ON(led)     LED_PORT &= ~(led)


//BUTTON 
#define BTN1            (1<<PD0)
#define BTN2            (1<<PD1)
#define BTN3            (1<<PD2)
#define BTN4            (1<<PD3)
#define BTN5            (1<<PD4)

#define BTN_DIR         DDRD
#define BTN_PORT        PORTD
#define BTN_PIN         PIND

#define BTN_IS_ON(btn)  (!(BTN_PIN & (btn)))


//BUZZER
#define BUZZ            (1<<PD7)

#define BUZZ_DIR        DDRD
#define BUZZ_PORT       PORTD

#define BUZZ_ON         BUZZ_PORT |= BUZZ
#define BUZZ_OFF        BUZZ_PORT &= ~(BUZZ)



int main(void)
{

    //LED initaialization
    LED_OFF(LED1 | LED2 | LED3 | LED4 | LED5);
    LED_DIR |= (LED1 | LED2 | LED3| LED4 | LED5);

    //BUTTON initialization
    BTN_DIR &= ~(BTN1 | BTN2 | BTN3 | BTN4 | BTN5);
    BTN_PORT |= (BTN1 | BTN2 | BTN3 | BTN4 | BTN5);
    
    //BUZZER initialization
    BUZZ_OFF;
    BUZZ_DIR |= BUZZ;


    while(1)
    {
        if(BTN_IS_ON(BTN1)) LED_ON(LED1); else LED_OFF(LED1);
        if(BTN_IS_ON(BTN2)) LED_ON(LED2); else LED_OFF(LED2);
        if(BTN_IS_ON(BTN3)) LED_ON(LED3); else LED_OFF(LED3);
        if(BTN_IS_ON(BTN4)) LED_ON(LED4); else LED_OFF(LED4);
        if(BTN_IS_ON(BTN5)) LED_ON(LED5); else LED_OFF(LED5);

        if(BTN_IS_ON(BTN1) || BTN_IS_ON(BTN2) || BTN_IS_ON(BTN3) || BTN_IS_ON(BTN4) || BTN_IS_ON(BTN5)) BUZZ_ON; 
        else BUZZ_OFF;
    }

    return 0;
}
