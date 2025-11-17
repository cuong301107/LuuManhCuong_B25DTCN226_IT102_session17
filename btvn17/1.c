#include <stdio.h>
#include <string.h>
#include <ctype.h>
int isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;
    while (left < right) {
        // skip khoảng trẳng, ký tự ko ph chữ cái 
        while (left < right && !isalnum(str[left])) left++;
        while (left < right && !isalnum(str[right])) right--;
        // ss ko phần biệt thg hoa 
        if (tolower(str[left]) != tolower(str[right]))
            return 0;
        left++;
        right--;
    }
    return 1;
}
int main() {
    char str[1000];
    printf("Nhập chuỗi: ");
    fgets(str, sizeof(str), stdin);
    // Loại bỏ ký tự newline nếu có
    str[strcspn(str, "\n")] = '\0';
    if (isPalindrome(str))
        printf("Là palindrome\n");
    else
        printf("Không phải palindrome\n");
    return 0;
}