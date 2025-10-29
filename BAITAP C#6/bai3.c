#include<stdio.h>

int main(){
	int N,sum = 0,i = 0;
	printf("nhap so nguyen duong N:");
	scanf("%d",&N);
	if (N <= 0){
		printf("Vui long nhap lai so:");
		return 0;
	}
	while ( i < N+1){
		sum += i;
		i++;
	}
	printf("tong: %d",sum);
	return 0;
}
