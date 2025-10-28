#include <stdio.h>

int main() {
    float soM3;
    float tongTien = 0;
    float bac1 = 0, bac2 = 0, bac3 = 0, bac4 = 0;

    printf("Nhap so m3 nuoc tieu thu trong thang: ");
    scanf("%f", &soM3);

    if (soM3 < 0) {
        printf("Loi: So m3 khong hop le!\n");
        return 0;
    }

    
    if (soM3 <= 10) {
        bac1 = soM3 * 6000;
    } 
    else if (soM3 <= 20) {
        bac1 = 10 * 6000;
        bac2 = (soM3 - 10) * 7000;
    } 
    else if (soM3 <= 30) {
        bac1 = 10 * 6000;
        bac2 = 10 * 7000;
        bac3 = (soM3 - 20) * 8500;
    } 
    else {
        bac1 = 10 * 6000;
        bac2 = 10 * 7000;
        bac3 = 10 * 8500;
        bac4 = (soM3 - 30) * 10000;
    }

    tongTien = bac1 + bac2 + bac3 + bac4;

    printf("\n===== CHI TIET TIEN NUOC =====\n");
    if (bac1 > 0) printf("Bac 1 (0-10 m3): %.0f VND\n", bac1);
    if (bac2 > 0) printf("Bac 2 (11-20 m3): %.0f VND\n", bac2);
    if (bac3 > 0) printf("Bac 3 (21-30 m3): %.0f VND\n", bac3);
    if (bac4 > 0) printf("Bac 4 (>30 m3): %.0f VND\n", bac4);

    printf("------------------------------\n");
    printf("Tong so tien phai tra: %.0f VND\n", tongTien);

    return 0;
}

