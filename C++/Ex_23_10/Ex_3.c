#include<stdio.h>

float sn(int n){ 
    if(n == 1)
    return 2;
    else if(n == 2)
    return 3;
    else{
        return ((sn(n-1)*sn(n-1)+sn(n-2))/n);
    }
}

int main(){
    int n = 1;
    if(n<=0){
        printf("\nViolazione della supposizione che n>0");
        return 0;
    }
    float soluzione = sn(n);
    printf("\n%f", soluzione);
    return 0;
}