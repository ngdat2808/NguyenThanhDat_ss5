#include <stdio.h>

int main() {
    float kWh, tienBacThang = 0, phuPhi = 0, tongTien = 0;
    int loaiHo;

  
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &kWh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    
    if (kWh < 0) {
        printf("Loi: So dien khong hop le!\n");
        return 0;
    } 
    else if (kWh <= 50) {
        tienBacThang = kWh * 1500;
    } 
    else if (kWh <= 100) {
        tienBacThang = 50 * 1500 + (kWh - 50) * 2000;
    } 
    else if (kWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } 
    else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

   
    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loi: Loai ho khong hop le!\n");
            return 0;
    }

    tongTien = tienBacThang + phuPhi;

    printf("\n===== KET QUA TINH TIEN DIEN =====\n");
    printf("So dien tieu thu: %.0f kWh\n", kWh);
    printf("Tien dien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("==> Tong tien phai tra: %.0f VND\n", tongTien);

    return 0;
}


