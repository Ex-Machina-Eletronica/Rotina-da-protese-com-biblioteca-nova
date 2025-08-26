#include <Protese.h>

Protese rotina;
int gesto = 0;
bool rotinaCompleta = false;
void setup() {
  Serial.begin(115200);

  bool* ig = rotina.getIgnorados();
  ig[0] = true;
  ig[1] = true;
  ig[2] = true;
  ig[3] = true;
  ig[4] = true;

  rotina.setMaxSetpoint(Protese::TODOS, 800);

  PID dedos = rotina.getPID(Protese::TODOS);
  dedos.SetOutputLimits(-255, 255);
  dedos.SetTunings(0.001, 0.0001, 0.0005);
  dedos.SetSampleTime(10);
  
}

void loop() {

if (Serial.available()>0){

  switch(gesto){
  case 0:
    if(rotinaCompleta){
      gesto+=1;}
  case 1:
    //mao fechada
    rotina.estado(Protese::TODOS,false);
    delay(5000);
    rotina.estado(Protese::TODOS,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}

  case 2:
    //um
    rotina.estado(Protese::POLEGAR,false);
    rotina.estado(Protese::MEDIO,false);
    rotina.estado(Protese::ANELAR,false);
    rotina.estado(Protese::MINIMO,false);
    delay(5000);
    rotina.estado(Protese::POLEGAR,true);
    rotina.estado(Protese::MEDIO,true);
    rotina.estado(Protese::ANELAR,true);
    rotina.estado(Protese::MINIMO,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}
  //dois
    case 3:
    rotina.estado(Protese::POLEGAR,false);
    rotina.estado(Protese::ANELAR,false);
    rotina.estado(Protese::MINIMO,false);
    delay(5000);
    rotina.estado(Protese::POLEGAR,true);
    rotina.estado(Protese::ANELAR,true);
    rotina.estado(Protese::MINIMO,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}
  //OK
  case 4:
    rotina.estado(Protese::MEDIO,false);
    rotina.estado(Protese::ANELAR,false);
    rotina.estado(Protese::MINIMO,false);

    delay(5000);
    rotina.estado(Protese::MEDIO,true);
    rotina.estado(Protese::ANELAR,true);
    rotina.estado(Protese::MINIMO,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}
  //click indicador
   case 5:
     rotina.estado(Protese::INDICADOR,false);
     delay(5000);
     rotina.estado(Protese::INDICADOR,true);
     delay(5000);
    if(rotinaCompleta){
      gesto+=1;}
  //click medio
   case 6:
    rotina.estado(Protese::MEDIO,false);
    delay(5000);
    rotina.estado(Protese::MEDIO,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}
   //rock
  case 7:
    rotina.estado(Protese::MEDIO,false);
    rotina.estado(Protese::ANELAR,false);
    delay(5000);
    rotina.estado(Protese::MEDIO,true);
    rotina.estado(Protese::ANELAR,true);
    delay(5000);
    if(rotinaCompleta){
      gesto+=1;}

 //joia
  case 8:
    rotina.estado(Protese::INDICADOR,false);
    rotina.estado(Protese::MEDIO,false);
    rotina.estado(Protese::ANELAR,false);
    rotina.estado(Protese::MINIMO,false);
    delay(5000);
    rotina.estado(Protese::INDICADOR,true);
    rotina.estado(Protese::MEDIO,true);
    rotina.estado(Protese::ANELAR,true);
    rotina.estado(Protese::MINIMO,true);
    delay(5000);
    if(rotinaCompleta){
      gesto==0;}
  }

}

}
