#define LEDR 12
#define LEDG 11
#define LEDB 10
void setup()
{
	pinMode(LEDR, OUTPUT);
  	pinMode(LEDG, OUTPUT);
    pinMode(LEDB, OUTPUT);
}
//funcao definindo booleanos e 
void pinbinario(bool l2, bool l1, bool l0, int tempo)
{
  	delay(tempo);
	digitalWrite(LEDR, l2);
    digitalWrite(LEDG, l1);
    digitalWrite(LEDB, l0);

} //criando uma funcao com parametros dos leds

void loop()
{//led 1
	pinbinario(0, 0, 1, 1000);
  // led 2
	pinbinario(0,1,0, 1000);
  // led 3
	pinbinario(1,0,0, 1000);
}