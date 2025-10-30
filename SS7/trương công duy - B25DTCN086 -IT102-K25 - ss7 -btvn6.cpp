#include <stdio.h>
int main (){
	int a , amtr=0 , d ;
	printf ("nhap mot day so ") ;
	scanf ("%d",&a);
	while ( a > 0  ){
		d=a%10 ;
		amtr = amtr*10 + d ;
		a = a / 10 ;
		} 
			 printf ("%d" , amtr ) ;
	return 0; 
	}
