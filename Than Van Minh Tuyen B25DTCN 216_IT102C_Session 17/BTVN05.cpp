#include<stdio.h>
#include<string.h>



int main(){
	char strA[256],strB[256]; 
	printf("Nhap vao chuoi ky tu A: ");
	fgets(strA,sizeof(strA),stdin);
	printf("Nhap vao chuoi ky tu B: ");
	fgets(strB,sizeof(strB,stdin),stdin);
	strA[strcspn(strA,"\n")] = 0;
	strB[strcspn(strB,"\n")] = 0;
	int lenA = strlen(strA);
	int lenB = strlen(strB);
	if(lenA!= lenB){
		printf("Hai chuoi khac nhau\n");
		return 0;
	}else{
		for(int i = 0;i<lenA;i++){
			if(strA[i]>='A' && strA[i]<='Z'){
				strA[i]+=32;
			}
			if(strB[i]>='A' && strB[i]<='Z'){
				strB[i]+=32;
			}
		}
		for (int i = 0; i < lenA; i++) {
        	if (strA[i] != strB[i]) {
            printf("2 chuoi khác nhau (do noi dung khác nhau).\n");
            return 0; 
        }
    }
    printf("2 chuoi giong nhau.\n");
	}
	return 0;
}
