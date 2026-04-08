#include <avr/io.h>
#include <avr/interrupt.h>


void timer1_init(void) {
   TCCR1A |= (1 << WFM11); 
  TCCR1B |= (1 << WFM12) | (1 << WFM11);

  TCCR1B |= (1 << CS11);

   OCR1A = 10000; 
  
  TIMSK1 |= (1 << OCIE1A); 
}



int main(void) {
 
  DDRB |= (1 << PB0);

 
  timer1_init();

 
  sei();


  while (1) {
  }

  return 0;
}