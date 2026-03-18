#include<stdio.h>

/*int primo(int n, int m){ //ricorsiva//
    if(primo == 0) //Caso base//
    return 0;
    else{
    return(n%m+(0*primo(n, m-1)));
    }
}
*/

int primo(int n, int m){
    if(m == 1)
    return 1;
    if(n % m == 0)
    return 0;
    return primo(n, m-1);
}

int main(){
    int n;
    int m;
    printf("\nInserire un numero naturale: ");
    scanf("%d", &n);
    m = n-1;
    int soluzione = primo(n, m);
    if(soluzione == 0){
    printf("Numero inserito non è' primo");
    return 0;
    }
    else if(soluzione == 1){
        printf("Numero inserito è' primo!!!");
        return 0;
    }
    else{
        printf("errore, %d", soluzione);
        return 0;
    }

}