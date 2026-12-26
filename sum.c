// allocating an array & calculating its sum
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter n:");
    scanf("%d", &n);

    if(n<=0){
        return 1;
    }

    int *arr;
    arr= (int *) malloc(n* sizeof(int));
       if(arr == NULL){
            return 1;
        }
    printf("Sum");

    int sum=0;
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
        sum=sum+arr[i];

    }
    printf("%d", sum);
    return 0;

}
