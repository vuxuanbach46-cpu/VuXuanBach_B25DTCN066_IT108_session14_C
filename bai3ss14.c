#include <stdio.h>

int tong (int a , int b){
	int sum = a + b ;
	return sum ;
}
int main (){
	int number1 , number2 ;
	printf ("Nhap so thu 1 : ");
	scanf ("%d",&number1);
	printf ("Nhap so thu 2 : ");
	scanf ("%d",&number2);
	
	int ketQua = tong(number1,number2);
	printf ("Ket qua la : %d",ketQua);
	
	return 0 ;
}
