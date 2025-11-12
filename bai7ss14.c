#include <stdio.h>
#include <math.h>
#include <stdbool.h>
int so(int n){
	if (n<2){
		return false ;
	}
	for (int i = 2 ; i < sqrt(n) ; i++){
		if (n % i == 0 ){
		return 0 ;
		}
	}
	return true ;
}

int main (){
	int n ; 
	printf ("Nhap mot so nguyen : ");
	scanf ("%d",&n);
	
	if (so(n)){
		printf ("la so nguyen to ");
	}else {
		printf ("khong phai so nguyen to ");
	}
	
	return  0 ;
}
