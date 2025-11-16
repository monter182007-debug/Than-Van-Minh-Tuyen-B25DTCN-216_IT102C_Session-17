#include<stdio.h>
#include<string.h>


int main(){
	char str[100];
	int letterDelete;
	printf("Nhap vao chuoi ky tu: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")] = 0;
	printf("Nhap vao ky tu can xoa: ");
	scanf("%c",&letterDelete);
	int length = strlen(str);
	int j =0;
	for(int i = 0;i<length;i++){
		if(str[i] != letterDelete ){
			str[j] = str[i];
			j++;
		}
	}
	str[j] = '\0';
	printf("Chuoi sau khi xoa : %s\n",str);
	return 0;
}
