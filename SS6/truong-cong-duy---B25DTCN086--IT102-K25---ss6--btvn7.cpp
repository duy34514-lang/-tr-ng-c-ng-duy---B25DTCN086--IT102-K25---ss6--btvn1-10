#include <stdio.h>

int main() {
    int a, b, i=1 , UCLN=1;
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    while ( i <= a && i <= b){
    	    if (a%i==0 && b%i==0){
    		    UCLN=i ;
    	    }
    	i = i+1 ;
    	}
    	
    printf ("Uoc chung lon nhat la: %d\n", UCLN);

    return 0;
}

