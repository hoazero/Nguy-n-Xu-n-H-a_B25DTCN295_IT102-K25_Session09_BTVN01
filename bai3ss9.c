#include <stdio.h>
int main(){
	int n;
	int a[n];
	printf("nhap n phan tu \n");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		printf("nhap phan tu %d \n", i + 1);
		scanf("%d", &a[i]);
	}
	 printf("cac phan tu trong mang la \n");
	 for(int i = 0; i < n; i++){
	 	printf("%d ", a[i]);
	}
	
	return 0;
}
