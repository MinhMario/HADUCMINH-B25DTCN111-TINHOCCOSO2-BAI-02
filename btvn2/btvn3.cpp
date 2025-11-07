#include<stdio.h>

int main(){
	int n;
	int sum=0;
	printf("Nhap vao so phan tu cua mang");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Mang [%d]",i);
		scanf("%d",&arr[i]);
	}
	
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			sum+=arr[i];
		}
	}
	printf("Tong cac so le la %d",sum);
}
