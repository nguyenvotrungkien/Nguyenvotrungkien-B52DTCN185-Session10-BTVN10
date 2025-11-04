#include<stdio.h>
int main() {
	int n, i, j;
	int a[100];
	int temp;
	
	printf("nhap so phan tu: ");
	scanf("%d", &n);
	
	for(i=0;i<n;i++){
		printf("nhap cac phan tu: ");
		scanf("%d", &a[i]);
		}
	
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(a[j] > a[j+1]) {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                }
			}
		}
	printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
	
}

