#include <stdio.h>

int main() {
	
	FILE *f;
	
	f = fopen("dados.txt", "w+");
	
	if (f == NULL) {
		printf("Erro ao abrir o arquivo!");
		return 1;
	}
	
	fprintf(f,"Olá");
	
	printf("Obrigado por utilizar o programa");
	
	return 0;
}
