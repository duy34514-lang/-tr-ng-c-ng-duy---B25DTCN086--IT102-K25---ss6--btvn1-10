#include <stdio.h>
#include <stdlib.h>
int main (){
	int a , b  ;
	float d ;
	int c ;
	do {
		printf("nhap a va b \n");
		scanf("%d" , &a );
		scanf("%d", &b);
		printf("nhap 1: cong\n     2: tru\n     3: nhan\n     4: chia\n     5: ket thuc\n");
		scanf ("%d" , &c );
		switch ( c ){
			case 1:
				printf (" %d + %d = %d\n" ,a, b , a+b ); 
			break ;
			case 2:
			    printf (" %d - %d = %d\n" ,a, b , a-b );
			break ;
			case 3:
				d = a*b ;
				printf (" %d x %d = %f\n" ,a, b , d ) ; 
			break ;
			case 4:
				if ( b != 0 ) {
					d = (float)a/b ;
				    printf (" %d : %d = %f\n" ,a, b , d ); 
				} else {
					printf (" khong hop le ");
					}
			break ;
			case 5:
				printf (" KET THUC ");
				exit (1);
			}
		} while ( c != 5) ;
	return 0;
	}
