#include <stdio.h>
void timMaxMin(int a[], int n, int *max, int *min){
	*max=a[0];
	*min=a[0];
	for(int i=1; i<=n-1; i++)
{
if(a[i]<*min){
*min=a[i];
} 
if (*max<a[i]){
*max=a[i];
}
}
}
int main(){
	int n;	
	printf("nhap n so nguyen: ");
	scanf("%d",&n);
	int a[n];
	for (int i = 0; i < n; i++) {
    printf("nhap so thu %d: ", i + 1);
    scanf("%d", &a[i]);
}
	int max, min;
	timMaxMin(a, n, &max, &min);
	printf("so lon nhat trong n so vua nhap la: %d\n", max);
	printf("so nho nhat trong n so vua nhap la: %d", min);
	return 0;
}
