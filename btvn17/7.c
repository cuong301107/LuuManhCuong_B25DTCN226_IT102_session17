#include <stdio.h>
#include <string.h>
int main() {
    char A[1000], B[1000];
    printf("Nhập chuỗi A: ");
    fgets(A, sizeof(A), stdin);

    A[strcspn(A, "\n")] = '\0'; 

    printf("Nhập chuỗi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = '\0';
    if (strstr(A, B) != NULL)
        printf("Có\n");
    else
        printf("Không\n");
    return 0;
}