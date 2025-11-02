#include <stdio.h>

int main(){

    int i;
    int arr[5] ={1, 2, 3, 4, 5};

    printf("Cac phan tu mang so chan trong mang la: \n");
    for(i = 0; i < 5; i++){
        if(arr[i] %2 == 0){
            printf(" %5d ", arr[i]);
        } 
    }
    return 0;
}