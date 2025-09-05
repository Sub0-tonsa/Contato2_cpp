/*
	Name: AlturaBMA.cpp 
	Author: Giovanni tonsa
	Date: 02/09/25 12:03
	Description: Programa para sabare a altura e fala se é baixa, mediana e alta
*/
# include <stdio.h>

main(){
	float alt;
	alt = 0.0;
	
	puts("Digite sua altura: ");
	scanf("%f", &alt);
	
	if(alt <= 1.55)
		puts("Voce e Baixo");
	else if (alt > 1.80)
			puts("Voce e alto");
		else
			puts("Voce e Mediana");
			
	
}

