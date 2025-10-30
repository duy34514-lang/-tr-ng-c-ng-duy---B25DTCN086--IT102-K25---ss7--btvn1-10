#include <stdio.h>
int main (){
	int n ; 
	int a=0 , b=0 ;
	printf (" nhap n= ");
	scanf ("%d" , &n) ;
	while ( a*a*a <= n){
		b= 0;
		while ( b*b*b <= n){
			if ( a*a*a + b*b*b == n){
			printf (" (a=%d b=%d)\n",a,b);
			}
		    b = b+1 ;
			}
		a=a+1 ;
		}
			
	return 0;
	}
