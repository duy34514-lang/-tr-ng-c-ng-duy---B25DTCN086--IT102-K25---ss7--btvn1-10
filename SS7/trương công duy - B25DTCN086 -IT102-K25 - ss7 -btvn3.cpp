#include <stdio.h>
int main (){
	int a , daonguoc=0 , c , d;
	printf ("nhap mot day so ") ;
	scanf ("%d",&a);
	d = a ;
	while ( a > 0  ){
		c=a%10 ;
		daonguoc = daonguoc*10+c ;
		a/=10 ;
		} 
	if ( d == daonguoc ){
		printf ("%d la so doi xung", d);
		} else {
			printf ("%d khong la so doi xung", d);
			}
	return 0; 
	}
