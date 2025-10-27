#include<stdio.h>
int main(){


    int n;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n > 0)
        printf("Day la so duong.\n");
    else if (n < 0)
        printf("Day la so am.\n");
    else
        printf("Day la so 0.\n");

    return 0;
}


