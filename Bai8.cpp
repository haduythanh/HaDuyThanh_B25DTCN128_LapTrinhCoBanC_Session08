#include <stdio.h>

int main (){

    int i, j, m, n;
    int arr[100][100];

    printf("Nhap so hang: ");
    scanf("%d", &m);
    
    printf("Nhap so cot: ");
    scanf("%d", &n);

    for(i =0; i < m; i++){
        for(j =0; j < n; j++){
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nMa tran vua nhap:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}