#include <stdio.h> 

main(){

    int int1, int2;
    
    if(&int1 > &int2){
        printf("O maior é  o primeiro: %x", &int1);
    }else{
        printf("O maior é  o segundo: %x", &int2);
    }

}
