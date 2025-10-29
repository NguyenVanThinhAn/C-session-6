#include <stdio.h>

int TimUoc(int numA,int numB){
	while(numA != numB){
		if (numA > numB){
		numA = numA - numB;
    	}else{
		numB = numB - numA;
    	}
	}
	return numA;
}

int main(){
	int number1;
	int number2;
	int Uoc;
	
	printf("Nhap vao hai so duong: ");
	scanf("%d %d",&number1,&number2);
	Uoc = TimUoc(number1,number2);
	printf("\nBoi cua hai so la: %d", (number1 * number2)/Uoc);
	
	return 0;
}
