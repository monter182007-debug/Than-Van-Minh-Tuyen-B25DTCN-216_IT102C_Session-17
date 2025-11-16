#include <stdio.h>
#include <string.h>

int main() {
    char input[256];
    int length = 0;
    
    int maxLen = 0;    
    int maxStart = 0;     
    
    int currentLen = 0;   
    int currentStart = 0;

    printf("Nhap vao chuoi cua ban: ");
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = 0;

    length = strlen(input);

    for (int i = 0; i < length; i++) {

        if (input[i] != ' ') {
    
            if (currentLen == 0) {
                currentStart = i; 
            }
            currentLen++; 
        } 

        else {
            if (currentLen > maxLen) {
                maxLen = currentLen;
                maxStart = currentStart;
            }
            currentLen = 0; 
        }
    }

    if (currentLen > maxLen) {
        maxLen = currentLen;
        maxStart = currentStart;
    }


    printf("Tu dai nhat la: ");
    for (int i = maxStart; i < maxStart + maxLen; i++) {
        printf("%c", input[i]);
    }
    printf("\nDo dai: %d\n", maxLen);

    return 0;
}
