#include <stdio.h>
#include "arithemetic.h"

int main(void){
    int a,b;
    scanf("%d %d",&a,&b);

    printf("%d\n",add(a,b));
    printf("%d\n",subtract(a,b));
    printf("%d\n",multiply(a,b));
    
    

    if (exponent(a,b)==0){
        printf("OUT OF RANGE");
    }

    else{
    printf("%d\n",exponent(a,b));
    }


    if ((rem(a,b)==-1) || (divide(a,b)==-1)){
         printf("ZERO DIVISION ERROR");

    }

    else{
        printf("%d\n",divide(a,b));
        printf("%d\n",rem(a,b));
    }


    

}