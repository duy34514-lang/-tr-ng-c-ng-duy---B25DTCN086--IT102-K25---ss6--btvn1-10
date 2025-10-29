#include <stdio.h>

int main() {
    int n, temp, digit , i; 
    int count = 0 , b=0 , c ;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    if (n < 0) {
        n = n*(-1);
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;       
        count = count * 10;
		count = count+digit ; 
        temp = temp / 10; 
		b = b + 1;      
    }
    printf("Cac chu so la: ");
    while ( b > 0) {
    	c = count % 10 ;
        printf("%d, ", c );
        count = (int)count / 10 ;
        b = b - 1 ;
    }

    printf("\n");
    return 0;
}

