#include <stdio.h>
#include <stdbool.h>

bool hoanHao (int n);

int main (){
	int a , b ; 
	printf ("Nhap so nguyen 1 : ");
	scanf ("%d",&a);
	
	printf ("Nhap so nguyen 2 : ");
	scanf ("%d",&b);
	
	(hoanHao(a))?printf ("\n%d la so hoan hao " ,a): printf ("\n%d khong phai so hoan hao ",a);
	
	(hoanHao(b))?printf ("\n%d la so hoan hao " ,b): printf ("\n%d khong phai so hoan hao ",b);
	
	return 0 ;
}

bool hoanHao (int n ){
	int tong = 0 ;
	if (n<=0){
		return false ;
	}
	for (int i = 1 ; i <= n / 2 ; i++){
		n % i == 0 ;
		tong += i ;
	}
	if (tong == n){
		return true ;
	}else{
		return false ;
	}
}
