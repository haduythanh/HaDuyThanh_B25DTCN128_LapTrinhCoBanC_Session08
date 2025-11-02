#include <stdio.h>
#include <math.h>

int main (){

    int n, i, j;
    int arr[100];

    printf("Enter length of arr: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nCac mang sau khi nhap la:");
    for(i = 0; i < n; i++){
        printf("%2d", arr[i]);
    }
    printf("\nCac so nguyen to trong mang la:");
    int mark = 1;
    for(i = 2; i <= sqrt(n); i++) {
        if(n % i == 0){
            mark = 0;
            break;
        }
    }
    if (mark){
        printf("%d", arr[i]);
    }
    return 0;
}