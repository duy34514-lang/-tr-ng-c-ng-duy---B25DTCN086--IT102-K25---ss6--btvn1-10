#include <stdio.h>

int main() {
    int a, b, i=1 , BCNN=0 ;
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    while ( i <= a*b ){
    	    if (i%a==0 && i%b==0){
    		    BCNN = i ;
    		    break ;
    	    }
    	i = i+1 ;
    	}
    	
    printf ("Boi chung Nho nhat la: %d\n", BCNN);

    return 0;
}

