#include<stdio.h>

int q(int i, int j, int k){
    int b = (i*j*k)%3;
    if(b == 0){
        return 1;
    }
    else
    return 0;
}

int p(int i, int j, int k){
    int a = (i+j+k)%2;
    if(a == 0){
        return 1;
    }
    else
    return 0; 
}

long long z(int n){
    long long somma = 0;
    for(int i = 1;i<=n;i++){
        long long prod1 = 1;
        for(int j = 1;j<=i;j++){
            long long prod2 = 1;
            for(int k = 1; k<=j; k++){
                prod2 = prod2*(p(i, j, k)*((i+j+k)*(i+j+k))+q(i,j,k)*(i-j+k));
            }
            prod1 = prod1*prod2;
        }
        somma = somma + prod1;
    }
    return somma;
}


int main(){
    int n;
    printf("\nInserisci numero: ");
    scanf("%lld", &n);
    long long soluzione = z(n);
    printf("\nSoluzione: %lld", soluzione);
    return 0;
}