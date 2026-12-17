
#include <stdio.h>

int main() {
    int d, m, y;
    int soNgay;

    printf("Nhap ngay, thang, nam: ");
    scanf("%d%d%d", &d, &m, &y);
    if (m < 1 || m > 12) {
        printf("INVALID");
        return 0;
    }
    if (m == 1 || m == 3 || m == 5 || m == 7 ||
        m == 8 || m == 10 || m == 12) {
        soNgay = 31;
    }
    else if (m == 4 || m == 6 || m == 9 || m == 11) {
        soNgay = 30;
    }
    else {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
            soNgay = 29;
        } else {
            soNgay = 28;
        }
    }

    if (y < 1 || d < 1 || d > soNgay) {
        printf("INVALID");
    } else {
        printf("VALID");
    }

    return 0;
}
