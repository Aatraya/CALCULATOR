# include "arithemetic.h"

int add(int a,int b){

    return a+b;
}

int subtract(int a,int b){
    if(b>a){
        return b-a;
    }

    else{
        return a-b;
    }
}

int multiply(int a, int b){
    return a*b;
}

int divide(int a,int b){
   if(b!=0){
    return a/b;
}

return -1;
}

int rem(int a,int b){
    if(b!=0){
        return a%b;
    }

    return -1;
}

long long exponent(int a,int b){
    long long p=1;
    for(int i=1;i<=b;i++){
        p=p*a;
    }

    return p;
}

