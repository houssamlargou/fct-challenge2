#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int somme(int a, int b) {
	return a * b;
}

int main(int argc, char *argv[]) {
	int x, y;
	printf("Ecrivez le premier nombre: ");
	scanf("%d", &x);
	printf("Ecrivez le deuxième nombre: ");
	scanf("%d", &y);
	printf("%d", somme(x,y));
	return 0;
}