#include <stdio.h>
int main (){
	int a,b,c,d,e=0,f;
	printf ( " nhap day so ");
	scanf ("%d",&a );
	printf (" so ban muon so sanh la");
	scanf ("%d",&c );
	f=a ;
	while ( a > 0  ){
		d=a%10 ;
		if ( d == c){
			e=e+1 ;
			}
		a = a / 10 ;
		} 
	printf ( " co %d so trong %d ",e,f);
	return 0;
	}
