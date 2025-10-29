#include <stdio.h>

int main() {
    int a, b, c, choice;
    int input = 0;

    do {
        printf("\nMenu:\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                input = 1;
                break;
            case 2:
                if (!input) {
                    printf("Vui long nhap 3 so truoc!\n");
                    break;
                }
                printf("Tong 3 so la: %d\n", a + b + c);
                break;
            case 3:
                if (!input) {
                    printf("Vui long nhap 3 so truoc!\n");
                    break;
                }
                printf("Trung binh cong 3 so la: %.2f\n", (a + b + c) / 3.0);
                break;
            case 4:
                if (!input) {
                    printf("Vui long nhap 3 so truoc!\n");
                    break;
                }
                if (a <= b && a <= c)
                    printf("So nho nhat la: %d\n", a);
                else if (b <= a && b <= c)
                    printf("So nho nhat la: %d\n", b);
                else
                    printf("So nho nhat la: %d\n", c);
                break;
            case 5:
                if (!input) {
                    printf("Vui long nhap 3 so truoc!\n");
                    break;
                }
                if (a >= b && a >= c)
                    printf("So lon nhat la: %d\n", a);
                else if (b >= a && b >= c)
                    printf("So lon nhat la: %d\n", b);
                else
                    printf("So lon nhat la: %d\n", c);
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 6);

    return 0;
}

