#include <stdio.h>

int main() {
    int i, j, m, n;
    int arr[100][100];

    printf("Nhap so hang: ");
    scanf("%d", &m);

    printf("Nhap so cot: ");
    scanf("%d", &n);

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("Nhap mang [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nMa tran voi duong vien:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (i == 0 || i == m - 1 || j == 0 || j == n - 1) {
                printf("%d\t", arr[i][j]);
            } else {
                printf("\t");
            }
        }
        printf("\n");
    }

    return 0;
}
