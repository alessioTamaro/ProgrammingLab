#include<stdio.h>

int main() {

int x=10;
int y=100;

for (int i=1;i<=5;i++) {
x=y-x;
y=y-x;
}
printf("il prodotto di X:y: %d\n", x);
return 0; 
} 