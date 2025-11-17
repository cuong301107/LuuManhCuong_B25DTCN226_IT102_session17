#include <stdio.h>
#include <string.h>
int main() {
    char str[1000], result[1000];
    char ch;
    int j = 0;
    printf("Nhập vào một chuỗi bất kỳ: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("Nhập ký tự cần xóa: ");
    scanf("%c", &ch);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';
    printf("Chuỗi sau khi xóa ký tự '%c': %s\n", ch, result);
    return 0;
}