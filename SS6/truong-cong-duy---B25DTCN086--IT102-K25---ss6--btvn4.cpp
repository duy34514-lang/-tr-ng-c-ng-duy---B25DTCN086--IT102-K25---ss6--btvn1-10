#include <stdio.h>
int main (){
	int a , b = 1 , c ;
	printf ( " nhap mot so tu 1->10 :");
	scanf ("%d" , &a);
	if ( a >= 1 && a <= 10) {
		while ( b < 10){
			c = a * b ;  
			printf (" %d x %d = %d \n" , a , b , c);
			b = b + 1 ;
			}
			}  else {
			printf (" ban nhap sai ") ;
			}
	return 0;
	}
