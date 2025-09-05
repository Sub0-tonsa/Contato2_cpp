/*
	Name: MascFem.cpp
	Author: Giovanni tonsa
	Date: 02/09/25 11:44
	Description: Programa para identificar a resposta do usuario e mostar a mensagem masculino ou feminino
*/
# include <stdio.h>

main(){
	char sexo = ' ';
	
	puts("Digite M/F:");
	printf("Sexo: ");
	scanf("%c", &sexo);  // c = char
	
	if(sexo == 'm' || sexo == 'M')  // (||) = ou
		puts("\nMasculino");
	else if(sexo == 'f' || sexo == 'F')
			puts("\nFeminino");
		else
			puts("\nResposta invalida!!");
	
}

