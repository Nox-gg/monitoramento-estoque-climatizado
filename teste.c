#include <stdio.h>

int main(){

 float temperatura, umidade;
 unsigned int estoque, estoqueMinimo = 1000;

printf("entre com a temperatura:\n");
scanf("%f", &temperatura);

printf("entre com a umidade:\n");
scanf("%f", &umidade);

printf("entre com o estoque:\n");
scanf("%u", &estoque);
 
if (temperatura > 30){
    printf("a temperatura está alta\n");
}
else
{
    printf("a temperatura está  dentro dos parametros\n");
}

if (umidade > 50){
    printf("a umidade está elevada\n");
}
    else
    {
      printf("a umidade está normal\n");
    }
    

if (estoque < estoqueMinimo){
    printf("o estoque está acima do minimo\n");
}
else
{
    printf("o estoque está abaixo do minimo\n");

}

}
