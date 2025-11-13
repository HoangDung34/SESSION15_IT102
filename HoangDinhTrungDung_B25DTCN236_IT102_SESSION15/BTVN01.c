#include <stdio.h>

int difference(int a, int b){
	return a - b;
}
int product (int a, int b){
	return a * b;
}

int main(){
	int a, b;
	int Difference = 0;
	int Product = 0;
	
	printf("Nhap a : ");
	scanf("%d", &a);
	
	printf("Nhap b : ");
	scanf("%d", &b);
	
	Difference = difference(a,b);
	Product = product(a,b);
	
	printf("hieu cua %d va %d : %d \n", a, b, Difference);
	printf("tich cua %d va %d : %d \n", a, b, Product);
	
	return 0;
	
	
}
