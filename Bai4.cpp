#include <stdio.h>

int main() {
    int n, i;
    int arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nMang vua nhap la: \n");
    for (i = 0; i < n; i++) {
        printf("%5d ", arr[i]);
    }
    return 0; 
}
