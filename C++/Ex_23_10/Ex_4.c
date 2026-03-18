#include<stdio.h>

int successione_prod_ric(int n){
    if(n==1)
    return 2; //quando n = 1 funzione termina e ritorna con il valore al caso precedente n = 2, allora 2*2+1//
    return(successione_prod_ric(n-1)*(n+1));
}

int successione_somma_ric(int n){
    if(n==1) //caso base//
    return 2;//come per il caso prec.//
    printf("\nall'interno della funzione\n %d", n);
    int prod = successione_prod_ric(n);
    return(successione_somma_ric(n-1)+n*prod);
}

int successione_somma(int n){
    int somma = 0;
    for(int i=1; i<=n; i++){
        int prod = 1;
        for(int j=1; j<=i; j++){
            prod = prod*(j+1);
            printf("\nprod: %d", prod);
        }
        somma = somma+i*prod;
        printf("\nsomma: %d", somma);
    }
    return somma;
}

int main(){
    int n = 4;
    if(n==2){
    int sol = successione_somma_ric(n);
    printf("\n fouri \n%d", sol);
    return 0;
    }
    else{
        int sola = successione_somma(n);
        printf("\nSoluzione iterativa: %d", sola);
        return 0;
    }
}


