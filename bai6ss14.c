#include <stdio.h>

int max (int arr[] , int n ){
	int lonNhat = arr[0] ;
	for(int i = 1 ; i < n ; i++){
		if (lonNhat < arr[i]);
		lonNhat = arr[i];
	}
	return lonNhat ;
}

int main (){
	int n ;
	printf ("Nhap tong so phan tu trong mang : ");
	scanf ("%d",&n);
	
	int arr[n];
	for (int i = 0 ; i< n ; i++){
		printf ("arr[%d] : ",i);
		scanf ("%d",&arr[i]);
	}
	
	int to = max(arr,n);
	printf ("So lon nhat la : %d",to);
	
	return 0 ;
}
