#include <stdio.h>

int main(void) {
    int N, i, tong = 0;

    printf("Nhap mot so nguyen duong N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Gia tri khong hop le! N phai lon hon 0.\n");
        return 0;
    }

    for (i = 1; i <= N; i++) {
        tong += i;
    }

    printf("Tong = %d\n", tong);

    return 0;
}
