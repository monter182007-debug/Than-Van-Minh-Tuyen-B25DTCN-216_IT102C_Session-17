#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap vao chuoi ky tu: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    int length = strlen(str);
    int left = 0;
    int right = length - 1;
    int isPalindrome = 1; 
 	while (left < right) {
        if (str[left] != str[right]) {
            isPalindrome = 0; 
            break; 
        }
        left++;
        right--;
    }
    if (isPalindrome == 1 && length > 0) {
        printf("La palindrome\n");
    } else {
        printf("Ko p la palindrome\n");
    }
    return 0;
}
