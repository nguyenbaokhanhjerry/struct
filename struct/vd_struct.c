#include <stdio.h>
#include <string.h>
struct SinhVien {
    int maSV;
    char ten[50];
    float diemTB;
};
int main() {
    struct SinhVien sv;

    printf("Nhap ma sinh vien: ");
    scanf("%d", &sv.maSV);

    fflush(stdin);
    printf("Nhap ten sinh vien: ");
    gets(sv.ten);
    printf("Nhap diem trung binh: ");
    scanf("%f", &sv.diemTB);
    printf("\n--- Thong tin sinh vien ---\n");
    printf("Ma SV: %d\n", sv.maSV);
    printf("Ten: %s\n", sv.ten);
    printf("Diem TB: %.2f\n", sv.diemTB);
    return 0;
}

