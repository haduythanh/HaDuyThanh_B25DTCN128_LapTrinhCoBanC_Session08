#include <stdio.h>

int main (){
    int n, i;
    int arr[100];

    printf("Nhap so mang cua phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        while(1){
            printf("Nhap so phan tu thu %d la: ", i);
            scanf("%d", &arr[i]);

            if(arr[i] % 2 != 0){
                break;
            } else {
                printf("Vui long nhap so le!\n");
            }
        }
    }
        for(i = 0; i < n; i++){
            printf("%5d", arr[i]);
        }
    return 0;
}