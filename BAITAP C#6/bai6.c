#include<stdio.h>

int main(){
	float a,b;
	int choice;
	printf("nhap so thu nhat:");
	scanf("%f",&a);
	printf("nhap so thu hai:");
	scanf("%f",&b);
	do {
		printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice){
        	case 1:
        		printf("tong = %.2f \n", a+b);
        		break;
        	case 2:
        		printf("hieu = %.2f \n", a-b);
        		break;
        	case 3:
        		printf("tich = %.2f \n", a*b);
        		break;
        	case 4:
        		if (b==0){
        			printf("khong the chia het cho 0");
				} else {
					printf("thuong = %.2f \n", a/b);
				}
        		break;
        	case 5:
				printf("Chao tam biet, hen gap lai ban lan sau");
				break;	
			default:
				printf("cu phap cua ban chua hop le, vui long nhap lai");
				break;
		}
	} while (choice != 5);
	return 0;
}
