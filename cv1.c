#include<stdio.h>
   long long tong_giai_thua(int n){
   	long long giai_thua = 1;
   	for(int i=1; i<=n; i++){
   		giai_thua *= i;
	   }
	   return giai_thua;
   }
   int main(){
   	int n;
   	printf("nhap n:");
   	scanf("%d",&n);
   	printf("Giai thua cua %d la: %lld", n, tong_giai_thua(n));
   	return 0;
   }