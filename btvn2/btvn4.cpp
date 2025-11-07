#include <stdio.h>

int main() {
    int tuoi;

    printf("Nhap tuoi cua ban: ");
    scanf("%d", &tuoi);
    

    if (tuoi <= 0 || tuoi > 150) {
        printf("Tuoi khong hop le!\n");
        return 0;
    }

    if (tuoi < 12) {
        printf("Ban thuoc nhom: Tre em\n");
    } 
    else if (tuoi >= 13 && tuoi <= 17) {
        printf("Ban thuoc nhom: Thanh thieu nien\n");
    } 
    else if (tuoi >= 18 && tuoi <= 59) {
        printf("Ban thuoc nhom: Nguoi lon\n");
    } 
    else if (tuoi >= 60) {
        printf("Ban thuoc nhom: Nguoi cao tuoi\n");
    }
    
    return 0;
}
