// allocate memory to store 5 numbers and then reallocate memory to increase it to 8 numbers

#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    ptr= (int *) calloc(5, sizeof(int));

   printf("Enter 5 numbers:");
   for(int i=0; i<5; i++){
    scanf("%d", &ptr[i]);
   }

   ptr= realloc(ptr, 8);

   printf("Enter 8 numbers:");
   for(int i=0; i<8; i++){
    scanf("%d", &ptr[i]);
   }

   //print

   for(int i=0; i<8; i++){
    printf(" number is=%d\n", ptr[i]);
   }

   return 0;
}