#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
	int num;
	int i = 0;
	int molt = 1;
	int div = 0;
	int addiz = 0;
	int sott = 0;
	int risposta = 0;

	printf(" Menu Operazioni:\n");
	printf("1) Addizione +\n");
	printf("2) Sottrazione -\n");
	printf("3) Moltiplicazione x\n");
	printf("4) Divisione :\n");

	printf("\ninserisci l'operazione che vuoi usare (1-4) \n");
	scanf(" %d", &risposta);
	printf("inserisci quanti numeri vuoi inserire: \n");
	scanf("%d", &num);
	int array[num];
	
	for( i = 0; i < num; i++) {
	    printf("\nNumero %d: ", i + 1);
	    scanf("%d", &array[i]);
	}

//addizione
if (risposta == 1){
    for( i = 0; i < num; i++) {
        addiz += array[i];
	}
	printf("\nIl risultato dell'addizione e': %d\n", addiz);
	}
	
//sottrazione
if (risposta == 2){
	sott = array[0];
   
    for( i = 1; i < num; i++) {
	sott -= array[i];
	}
	printf("\nIl risultato della sottrazione e': %d\n", sott);	
	}

//moltiplicazione
if (risposta == 3){

	for( i = 0; i < num; i++) {
	molt *= array[i];
	}
	printf("\nIl risultato della moltiplicazione e': %d\n", molt);
	}
	
//divisione
if (risposta == 4){
	
	div = array[0];
	for( i = 1; i < num; i++) {
	div /= array[i];
}
	printf("\nIl risultato della divisione e': %d\n", div);
}
return 0;
}
