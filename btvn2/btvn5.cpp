#include <stdio.h>

int main() {
    int chon, a, b;
    
    do {

        printf("\nMenu:\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);
        

        switch(chon) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Tong hai so la: %d\n", a + b);
                break;
                
            case 2:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Hieu hai so la: %d\n", a - b);
                break;
                
            case 3:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Tich hai so la: %d\n", a * b);
                break;
                
            case 4:
                printf("Chuong trinh ket thuc!\n");
                break;
                
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(chon != 4);
    
    return 0;
}
