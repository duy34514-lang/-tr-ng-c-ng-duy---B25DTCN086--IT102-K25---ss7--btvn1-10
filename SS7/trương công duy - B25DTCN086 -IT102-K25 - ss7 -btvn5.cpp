#include <stdio.h>
#include <math.h>
int main (){
	int a , amtr=0 , c , d ,f=0 ;
	printf ("nhap mot day so ") ;
	scanf ("%d",&a);
	c = a ;
	while ( a > 0  ){
		d=a%10 ;
		a = a / 10 ;
		f = f + 1 ;
		} 
	a = c ;
	while ( a > 0  ){
		d=a%10 ;
		amtr = amtr + pow(d, f) ;
		a = a / 10 ;
		} 
	if ( c == amtr ){
		printf ("%d la so amtr", c);
		} else {
			printf ("%d khong la so amtr\n", c);
			}
			 printf ("%d" , amtr ) ;
	return 0; 
	}
