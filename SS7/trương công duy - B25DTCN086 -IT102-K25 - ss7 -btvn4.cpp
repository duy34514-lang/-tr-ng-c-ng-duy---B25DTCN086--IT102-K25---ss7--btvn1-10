#include <stdio.h>
int main (){
	int i=0 , a ,b ,c , d , f ;
	printf("chiu dai cua hinh chu nhat va chieu rong la :");
	scanf("%d %d",&a,&b);
	c=a ;
	d= c-1 ;
	f = 1-c ;
	for (  ; a>=0 ; a--){
		printf ("* ");
		if ( a==0 ) {
			printf ("\n") ;
			continue ;
			}
		}
	for ( ; b>0 ; b--){
		printf ("*");
		while ( d >= f ){
			printf (" ");
			d = d-1 ;
			}
			d = c-1 ;
		printf ("*\n");
		}
	for (  ; c>=0 ; c--){
		printf ("* ");
		}
	return 0;
	}
