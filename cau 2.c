#include <stdio.h>
void input(int a[], int n);
void hamtang( int a[], int n);
void hamgiam(int a[], int n);
int main(){
	int n;
	int temp;
	printf("nhap kich thuoc mang a:");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	hamtang(a, n);
	for(int i=0; i<n; i++){
		printf("%d ", a[i]);
	}
	printf("\n");
	hamgiam(a, n);
	for(int i=0; i<n; i++){
		printf("%d ", a[i]);
	}
	return 0;
}
void input(int a[], int n){
	for(int i=0; i<n; i++){
		printf("nhap so thu %d: ", i+1);
		scanf("%d", &a[i]);
	}
}
void hamtang(int a[], int n){
for(int i=0; i<n-1; i++){
	for(int j = i+1; j <n; j++){
	int temp;
if(a[i]>a[j]){
	temp=a[i];
	a[i]=a[j];
	a[j]=temp;
}
}
}
}
void hamgiam(int a[], int n){
for(int i=0; i<n-1; i++){
	for(int j = i+1; j <n; j++){
	int temp;
if(a[i]<a[j]){
	temp=a[i];
	a[i]=a[j];
	a[j]=temp;
}
}
}
}