#include <stdio.h>

int main (){
    
    int n, i;
    int arr[100];

    printf("Nhap phan tu mang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Arr [%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nCac phan tu trong mang la:\n");
    for(i = 0; i < n; i++){
        if(arr[i] % 2 != 0){
           arr[i] += 2;
           printf("%3d", arr[i]);
        } else{
           arr[i] += 3;
           printf("%3d", arr[i]);
        }
    }
    return 0;
}