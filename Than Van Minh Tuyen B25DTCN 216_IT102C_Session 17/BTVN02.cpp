#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
	char str[100];
	int choice;
	printf("Nhap vao chuoi ky tu: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")] = 0;
	do{
		printf("\n************MENU************************");
		printf("\n1. Change Upper");
		printf("\n2. Change lowercase");
		printf("\n3. Thoat");
		printf("\n.------Lua chon cua ban-----: ");
		scanf("%d",&choice);
		switch(choice){
				case 1:
				for(int i = 0;str[i] != '\0';i++){
					if(str[i] >= 'a' && str[i] <='z'){
						str[i]-=32;
					}
				}
				printf("Chuoi sau khi in hoa: %s\n ",str);
				break;
			case 2:
				for(int i = 0;str[i] != '\0';i++){
					if(str[i] >= 'A' && str[i] <='Z'){
						str[i]+=32;
					}
				}
				printf("Chuoi sau khi in thuong:%s\n ",str);
				break;
			case 3:
				exit(0);
			default:
				printf("Vui long chon tu 1 den 3");
		}
	}while(1);
}
