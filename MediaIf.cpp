/*
	Name: MediaIf.cpp
	Author: Giovanni Tonsa
	Date: 02/09/25 11:12
	Description: Programa para calcular um media final de um aluno mostrando o resultado de Aprovado e Reprovado.
*/
	# include <stdio.h>

main(){
	float n1, n2, n3, n4, media;
	n1 = n2 = n3 = n4 = media = 0.0;
	
	puts("Programa para calcular media e mostrar resultado");
	puts("=================================================");
	
	printf("Nota 1: ");
	scanf("%f", &n1);
	printf("Nota 2: ");
	scanf("%f", &n2);
	printf("Nota 3: ");
	scanf("%f", &n3);
	printf("Nota 4: ");
	scanf("%f", &n4);
	
	media = (n1 + n2 + n3 + n4)/4;
	printf("Media obtida: %.2f - ", media);
	
	if(media >= 6.0)
		puts("Aprovado!!!!!");
	else
		puts("Reprovado.");
}

