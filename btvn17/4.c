#include <stdio.h>
#include <string.h>
#include <ctype.h>
int compareIgnoreCase(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        if (tolower(*s1) != tolower(*s2))
            return 0; // Khác nhau
        s1++;
        s2++;
    }
    return *s1 == *s2; 
}

int main() {
    char str1[1000], str2[1000];
    printf("Nhập chuỗi thứ nhất: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; // Xóa ký tự newline
    printf("Nhập chuỗi thứ hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';
    if (compareIgnoreCase(str1, str2))
        printf("Giống nhau\n");
    else
        printf("Khác nhau\n");

    return 0;
}