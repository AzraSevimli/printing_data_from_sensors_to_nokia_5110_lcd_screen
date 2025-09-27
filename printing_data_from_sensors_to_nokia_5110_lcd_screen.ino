#include <LCD5110_Basic.h>

LCD5110 screen(8,9,10,11,12);

extern uint8_t SmallFont[];
extern uint8_t MediumNumbers[];
extern uint8_t BigNumbers[];

int a0_digital_value=0;

void setup() {
  
  screen.InitLCD();
  screen.setContrast(70);
  pinMode(A0,INPUT);
  screen.setFont(SmallFont);
  screen.print("Analog Data",CENTER,0);

}

void loop() {
  
  a0_digital_value=analogRead(A0);
  String text=String (a0_digital_value);
  screen.clrRow(1);
  screen.clrRow(2);
  screen.clrRow(3);
  screen.setFont(BigNumbers);
  screen.print(text,CENTER,8);
  delay(1000);

}
