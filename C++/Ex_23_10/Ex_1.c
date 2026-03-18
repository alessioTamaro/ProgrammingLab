/*sommatoria di un var s dove da un indice 1 alla somma di tutti i numeri fino a n, che è uguale alla formula n*(n+1)diviso2*/
#include<stdio.h>


int somma(int n){
    int s = 0;
    for(int i = 1; i<=n; i++){
        s +=i;
    }
    return s;
}

int somma_ric(int b){
    if(b==1){
        return b;
    }

    return(b+somma_ric(b-1));
}

int zomma(int x){
    return((x*(x+1))/2);
}

int main(){
    int n = 10;
    int sommatoria = somma_ric(n);
    printf("%d\n", sommatoria);
    return 0;
}



