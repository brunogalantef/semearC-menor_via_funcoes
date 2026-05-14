#include <stdio.h>

int menor(int arr[6]){
    int x=arr[0];
    for (int i=0; i<6; i++){
        if(arr[i]<x){
            x=arr[i];
        }
    }
    return x;
}

int main(void){
    printf("Digite 6 números: ");
    int arr[6];
    for(int i=0; i<6; i++){
        scanf("%d", &arr[i]);
    }
    printf("O menor número digitado foi: %d\n", menor(arr));
}