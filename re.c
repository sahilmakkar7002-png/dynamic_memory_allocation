// create an array of size 5(sing calloc) and input the numbers  from the user
#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    ptr= (int *) calloc(5, sizeof(int));

   printf("Enter 5 numbers:");
   for(int i=0; i<5; i++){
    scanf("%d", &ptr[i]);
   }


   for(int i=0; i<5; i++){
    printf(" number is=%d\n", ptr[i]);
   }

   return 0;
}