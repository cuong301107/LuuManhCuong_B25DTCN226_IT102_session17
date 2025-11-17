#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[1000];
    int choice;
    printf("Nhập vào một chuỗi bất kỳ: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("\nMenu lựa chọn:\n");
    printf("1 → In ra chuỗi với toàn bộ ký tự được chuyển thành chữ HOA\n");
    printf("2 → In ra chuỗi với toàn bộ ký tự được chuyển thành chữ thường\n");
    printf("Nhập lựa chọn của bạn (1 hoặc 2): ");
    scanf("%d", &choice);
    printf("\nKết quả: ");
    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            printf("%c", toupper(str[i]));
        }
    } else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            printf("%c", tolower(str[i]));
        }
    } else {
        printf("Lựa chọn không hợp lệ.");
    }
    printf("\n");
    return 0;
}