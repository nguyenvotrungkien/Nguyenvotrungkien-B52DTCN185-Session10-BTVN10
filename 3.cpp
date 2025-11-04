#include <stdio.h>

int main() {
    int n, value, count = 0;
    int a[100];

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
    printf("Nhap cac phan tu cua mang:\n");
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    for (int i = 0; i < n; i++) {
        if (a[i] == value) {
            count++;
        }
    }

    if (count > 0)
        printf("So lan xuat hien cua %d la: %d\n", value, count);
    else
        printf("Gia tri %d khong ton tai trong mang.\n", value);

    return 0;
}

