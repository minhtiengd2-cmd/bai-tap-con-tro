#include <stdio.h>
void function1(int a[], int n, int *max, int *min);
void input(int a[], int *n);
int main(){
	int n, max, min;
	printf("nhap kich thuoc mang a:");
	scanf("%d", &n);
	int a[n];
	input(a, &n);
	function1(a, n, &max, &min);
	printf("so lon nhat la: %d\n", max);
	printf("so nho nhat la: %d", min);
	return 0;
}
void function1(int a[], int n, int *max, int *min){
	*max=a[0];
	*min=a[0];
	for(int i=1; i<=n-1; i++){
		if(a[i]>*max){
			*max=a[i];
		}
	}
	for (int i=1; i<=n-1; i++){
		if (a[i]<*min){
			*min=a[i];
		}
	}
}
void input(int a[], int *n){
	for(int i=0; i<*n; i++){
		printf("nhap so thu %d: ", i+1);
		scanf("%d", &a[i]);
	}
}

