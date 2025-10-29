#include <stdio.h>

int main() {
    int tuoi;
    float giaVe = 10000; // giá vé g?c (có th? thay ð?i)
    float soTienPhaiTra;

    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 6) {
        soTienPhaiTra = 0;
    } else if (tuoi <= 18) {
        soTienPhaiTra = giaVe * 0.5;
    } else if (tuoi <= 60) {
        soTienPhaiTra = giaVe * 1.0;
    } else {
        soTienPhaiTra = giaVe * 0.7;
    }

    printf("So tien phai tra: %.0f VND\n", soTienPhaiTra);

    return 0;
}
