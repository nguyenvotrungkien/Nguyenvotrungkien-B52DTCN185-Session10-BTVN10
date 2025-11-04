#include<stdio.h>
int main() {
	int n, i, x, found=0;
	int a[100];
	
	printf("nhap so phan tu: ");
	scanf("%d", &n);
	
	for(i=0;i<n;i++){
	printf("nhap cac phan tu: ");
	scanf("%d", &a[i]);
	}
	
	printf("\nnhap so can tim: ");
	scanf("%d", &x);
	
	for(i=0;i<n;i++){
		if(a[i]==x){
			printf("tim thay tai vi tri %d\n", i);
			found=1;
			break;
			}
		}
	if(found==0){
		printf("khong tim thay\n");
		}
	return 0;
}

