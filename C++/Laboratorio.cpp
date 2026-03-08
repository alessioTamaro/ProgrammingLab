#include<stdio.h>


int main(){
   int s = 0;
   int i = 0;
   int x = 25;
   while (x > 0){
      i = i+1;
      if(x == 25){
      s=s+x;
      x=12;
      }
      else if(x==12){
         s=s+x;
         x=3;
      }
      else if(x==3){
         s=s+x;
         x=0;
      }
   }
   int media = s/i;
   printf("%d\n", media);
   return 0;
}
