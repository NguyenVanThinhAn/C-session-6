#include <stdio.h>

int main(void) {
    double a, b, ketqua;
    int luaChon;

    printf("Nhap so thu nhat: ");
    if (scanf("%lf", &a) != 1) {
        printf("Loi: Du lieu nhap khong hop le.\n");
        return 1;
    }

    printf("Nhap so thu hai: ");
    if (scanf("%lf", &b) != 1) {
        printf("Loi: Du lieu nhap khong hop le.\n");
        return 1;
    }

    do {
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                ketqua = a + b;
                printf("Tong 2 so = %.2f\n", ketqua);
                break;
            case 2:
                ketqua = a - b;
                printf("Hieu 2 so = %.2f\n", ketqua);
                break;
            case 3:
                ketqua = a * b;
                printf("Tich 2 so = %.2f\n", ketqua);
                break;
            case 4:
                if (b == 0) {
                    printf("Loi: Khong the chia cho 0.\n");
                } else {
                    ketqua = a / b;
                    printf("Thuong 2 so = %.2f\n", ketqua);
                }
                break;
            case 5:
                printf("Tam biet!\n");
                break;
            default:
                printf("Vui long chon lai.\n");
        }

    } while (luaChon != 5);

    return 0;
}

