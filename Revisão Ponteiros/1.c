#include <stdio.h> 

main(){

    int inteiro = 1;
    float real = 10.1;
    char letra = 'c';

    
    int * pint = &inteiro;
    float * preal = &real;
    char * pchar = &letra;

    printf("Antes");
    printf("Inteiro = %d, Real= %.2f, Letra= %c. \n",inteiro, real, letra);

    *pint = 2;
    *preal = 9.9;
    *pchar = 'd';

    printf("Depois");
    printf("Inteiro = %d, Real= %.2f, Letra= %c. \n",inteiro, real, letra);
    
    return 0;
}
