//b9
#include<stdio.h>
#include<math.h>

int main(){
	int a,b,c,choice;
	
	while (choice != 6){
		printf("1. Nhap 3 so nguyen.\n");
		printf("2. Tinh tong 3 so.");
		printf("3. Tinh tong trung binh.\n");
		printf("4. In ra so nho nhat trong 3 so.\n");
		printf("5. In ra so lon nhat trong 3 so.\n");
		printf("6. Ket thuc chuong trinh.\n");
		printf("Moi lua chon chuc nang.\n\n");
		
		printf("\nNhap 3 so: ");
		scanf("%d %d %d",&a,&b,&c);
		printf("\nMoi lua chon chuc nang: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 2:{
				printf(" Tong 3 so: %d\n\n", a+b+c);
			}
			case 3:{
				if(a&&b&&c&&choice){
					
				}else{
					printf("Vui long nhap 3 so truoc\n\n");
					break;
				}
				break;
			}
			case 4:{
				int lowest = a;
				if (b<lowest){
					lowest = b;
				}
				if (c<lowest){
					lowest = c;
				}
                printf("So nho nhat: %d\n\n", lowest);
				break;
			}
			case 5:{
				int greatest = a;
				if (b>greatest){
					greatest = b;
				}
				if (c>greatest){
					greatest = c;
				}
                printf("So nho nhat: %d\n\n", greatest);
				break;
			}
			case 6:{
				printf("Goodbye\n\n");
				break;
			}
			default:{
				printf("Lua chon sai\n\n");
				break;
			}
		}
		
	}
	
	return 0;
}
