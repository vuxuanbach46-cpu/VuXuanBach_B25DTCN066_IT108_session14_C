#include <stdio.h>

int ucln (int a , int b);

int main (){
	int a , b ;
	printf ("Nhap so nguyen 1 : ");
	scanf ("%d",&a);
	
	printf ("Nhap so nguyen 2 : ");
	scanf ("%d",&b);
	
	int ketQua = ucln(a,b);
	printf ("UCLN la : %d ",ketQua);
	return 0 ;
}

int ucln (int a , int b){
	while (b != 0){
		int temp = b;
		b = a%b ;
		a = temp;
	}
	return a ;
}
