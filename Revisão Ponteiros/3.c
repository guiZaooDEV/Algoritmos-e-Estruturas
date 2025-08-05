#include <stdio.h>

void ordem (int *a, int *b){

    if(*a < *b){
        int c=*a;
        *a=*b;
        *b=c;
    }

}

main(){

    int int1, int2;

    scanf("%d %d", &int1, &int2);

    ordem(&int1, &int2);

    printf("Maior: %d - Menor: %d", int1, int2);
    
    return 0;
}