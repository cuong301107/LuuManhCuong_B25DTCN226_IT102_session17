#include <stdio.h>
#include <string.h>
int main() {
    char pass[100];
    int hasUpper, hasLower, hasDigit, hasSpecial;
    while (1) {
        hasUpper = hasLower = hasDigit = hasSpecial = 0;
        printf("Nhap mat khau: ");
        fgets(pass, sizeof(pass), stdin);
        pass[strcspn(pass, "\n")] = '\0';
        for (int i = 0; i < strlen(pass); i++) {
            char c = pass[i];
            if (c >= 'A' && c <= 'Z') hasUpper = 1;
            else if (c >= 'a' && c <= 'z') hasLower = 1;
            else if (c >= '0' && c <= '9') hasDigit = 1;
            else hasSpecial = 1;
        }
        if (strlen(pass) >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
            printf("Hop le\n");
            break;
        } else {
            printf("Khong hop le, vui long nhap lai!\n\n");
        }
    }
    return 0;
}