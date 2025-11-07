#include<stdio.h>

int main(){
	char name[50];
	int age;
	printf("Nhap ten\n");
	scanf("%s",&name);
	printf("Nhap tuoi\n");
	scanf("%d",&age);
	
	printf("Ten cua ban la %s\nTuoi cua ban la %d",name,age);
}
