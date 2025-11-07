#include <stdio.h>

int main() {
    int so;
    int sum = 0;
    int count = 0;
    float average;
        	    printf("Nhap so (nhap 0 de dung): ");
    scanf("%d", &so);

    while (so != 0) {
        sum = sum + so;
        count+=1;
        
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &so);
    }
    if (count > 0) {
        average = (float)sum / count;
        printf("Tong: %d\n", sum);
        printf("Trung binh: %.1f\n", average);
    } else {
        printf("Khong co so nao duoc nhap!\n");
    }
    
    return 0;
}
