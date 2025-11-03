#include<stdio.h>

int main (){
	int n, i ;
	int number[i], value ;
	printf("Nhap vao so phan tu cua mang : ") ;
	scanf("%d",&n) ;
	
	for(i=0; i<n; i++){
		printf("number[%d] : ",i) ;
		scanf("%d",&number[i]) ;
	}
	
	printf("Toan bo cac phan tu trong mang la : ") ;
	for(i=0; i<n; i++){
		printf("%d   ",number[i]) ;
	}	
	return 0;
}

