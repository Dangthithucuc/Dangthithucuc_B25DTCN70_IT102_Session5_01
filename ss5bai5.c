#include <stdio.h>

int main() {
    int tuoi;
    float phanTram, giaVeCoBan = 20000, soTienPhaiTra;

    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Loi: Tuoi khong hop le!\n");
        return 0;
    }

    if (tuoi < 6)
        phanTram = 0;
    else if (tuoi <= 18)
        phanTram = 50;
    else if (tuoi <= 60)
        phanTram = 100;
    else
        phanTram = 70;

    soTienPhaiTra = giaVeCoBan * (phanTram / 100);

    printf("So tien ve: %.0f VND\n", soTienPhaiTra);

    return 0;
}

