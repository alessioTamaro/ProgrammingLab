    #include<stdio.h>

    int produttoria_2_ric( int k, int j, int i){
        if(k > j)
            return 1;//caso base//
        printf("\nk: %d", k);
        printf("\nj: %d", j);
        printf("\ni: %d", i);
        return(produttoria_2_ric(k+1, j, i)*(k+j+i));
    }

    int produttoria_ric(int j, int i){
        if(j > i)
        return 1;
        int prod2 = produttoria_2_ric(1, j, i);
        printf("\nprod2: %d", prod2);
        return(produttoria_ric(j+1, i)*prod2);
    }

    int h_ric(int n, int i){
        if(i > n)
        return 0;
        int prod1= produttoria_ric(1, i);
        printf("\nprod1: %d", prod1);
        return(h_ric(n, i+1)+prod1);
    }

    long long h(int n){
        long long somma = 0;
        for(int i = 1; i<=n; i++){
            long long prod1 = 1;
            for(int j = 1; j<=i; j++){
                long long prod2 = 1;
                for(int k = 1; k<=j; k++){
                    prod2 = prod2*(i+j+k);
                }
                prod1 = prod1*prod2;
            }
            somma = somma+prod1;
        }
        return somma;
    }


    int main(){
        int i = 1;
        int n = 4;
        if(n>=4){
            long long sole = h(n);
            printf("\nsoluzione della funzione: %lld", sole);
            return 0;
        }
        int sol = h_ric(n, i);
        printf("\nsoluzione della funzione: %d", sol);
        return 0;
    }
