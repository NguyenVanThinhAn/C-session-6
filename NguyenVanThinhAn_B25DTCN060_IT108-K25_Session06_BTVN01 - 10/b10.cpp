#include<stdio.h>

int main(){
	char number[100];
	
	printf("Nhap vao so nguyen bat ki: ");
	scanf("%s",number);
	
	for (int i = 0;number[i] != '\0';i++){
		printf("%c\n",number[i]);
	}
	
	return 0;
}
