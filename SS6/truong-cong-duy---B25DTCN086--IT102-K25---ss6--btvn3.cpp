#include <stdio.h>
int main (){
	int a , tong  ;
	printf ( " nhap 1 so nguyen :");
	scanf ("%d" , &a);
	for ( a ; a >= 0 ; a = a - 1 ) {
		tong = tong + a;
		}
	printf (" tonng=%d " , tong );
	return 0;
	}
