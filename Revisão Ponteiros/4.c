#include <stdio.h>

main(){

    float array[10];

    for(int i=0;i<=9;i++){
        printf("O endereço da posição %d é: %x \n", i+1, &array[i]);
    }

    return 0;
}