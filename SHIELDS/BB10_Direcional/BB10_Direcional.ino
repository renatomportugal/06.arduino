/*
 * TODO:
 * TRATAR O DEBOUNCING
 * FAZER 5 MEDIÇÕES EM 200ms, escolher a menor

00. ESTRUTURA FÍSICA

_____________________________________________
__Botões_____________________________________
_Direcional (Dados Coletados)     LIMIAR
ENTRAR              - 0
----------------------------------15---------
Direita             - 27 a 71
----------------------------------100--------
Equerda             - 118 a 127
----------------------------------150--------
Sair                - 177
----------------------------------200--------

                              5V
BOTÕES (O)                    │
           ┌-----------------│---------AD0 
ENTER ┌-O-●-2k2+270R(2,36K)-┘
      │   └------┐
UP    ├-O-●-270R-┘
      │   └---------------┐
DOWN  ├-O-●-2k2/2k2(607R)-┘
      │   └-----┐
RETURN├-O-●-1k2-┘
      │   └--------------┐
SELECT├-O--1k2+2k2(3,37K)-┘
      │
      GND

__Diagrama dos Botões
          up
    return  enter
         down
select


Um lado de todos os botões vão no GND.
Note as resistências de cada botão estão em série.

__MEDIÇÕES    
        medido  medido  calculado serial
ENTER   0v      2,40k   2,36k     0 a 49
UP      0,58v   2,66k   2,626k    +/- 140
DOWN    1,50v   3,27k   3,233k    +/- 320
RETURN  2,34v   4,47k   4,433k    +/- 520
SELECT  3,54v   7,85k   7,803k    +/- 720

_____________________________________________
__RESULTADOS DAS MEDIÇÕES____________________
O botão para cima invadiu a faixa do botão para
baixo, então deve ser utilizado com menor
responsabilidade. Idem para o de baixo, invadiu o select.
Já o botão para direita e o select, são os mais confiáveis.
O botão baixo ficou abaixo dos 500
      
*/

// 1. INCLUDES

// 2. PINOS
/*
A2 - Direcional
*/

// 3. DECLARACAO DE VARIAVEIS
#define Direcional A0

void setup(){
  Serial.begin(115200);
  pinMode (Direcional, INPUT);
}

void loop(){
  //Leitura Sensores
  int sensorDirecional = analogRead(Direcional);

  //Mapeamento
  //int mapsensorDirecional = map(sensorDirecional,0,1023,0,255);
  int mapsensorDirecional = map(sensorDirecional,0,1023,0,1023);
  float VsensorDirecional = sensorDirecional * (5.0 / 1023.0);

  if (mapsensorDirecional < 101){
    Serial.print(mapsensorDirecional);
    Serial.print(": ");
    Serial.println("Enter");
 }
 else if ((mapsensorDirecional > 100) && (mapsensorDirecional < 201)){
   Serial.print(mapsensorDirecional);
   Serial.print(": ");
   Serial.println("CIMA");
 }
 else if ((mapsensorDirecional > 200) && (mapsensorDirecional < 401)){
   Serial.print(mapsensorDirecional);
   Serial.print(": ");
   Serial.println("BAIXO");
 }
 else if ((mapsensorDirecional > 400) && (mapsensorDirecional < 601)){
   Serial.print(mapsensorDirecional);
   Serial.print(": ");
   Serial.println("Return");
 }
 else if ((mapsensorDirecional > 600) && (mapsensorDirecional < 801)){
   Serial.print(mapsensorDirecional);
   Serial.print(": ");
   Serial.println("Select");
 }
 else {
  
 }
}
