#include<stdio.h>
#include<string.h>



int main(){
	char input[100];
	int countNumber = 0,countCharUpper = 0,countCharLower = 0,countSpecial = 0;
	printf("Nhap vao chuoi ky tu: ");
	fgets(input,sizeof(input),stdin);
	for(int i = 0;i<strlen(input);i++){
		if(input[i] >= 'a' && input[i]<='z'){
			countCharLower++;
		}else if(input[i] >='A'  && input[i] <='Z'){
			countCharUpper++;
		}else if(input[i] >= '0'&& input[i] <='9'){
			countNumber++;
		}else if(input[i] !=' ' && input[i] !='\n'){
			countSpecial++;
		}
	}
	if(countNumber>=1&& countCharUpper >= 1&& countCharLower>= 1&& countSpecial>=1){
		printf("Mat khau hop le");
	
	}else{
		printf("Mat khau ko hop le");
	}
}
