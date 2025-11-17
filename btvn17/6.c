#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char longestWord[1000];
    int maxLength = 0;
    printf("Nhập vào một chuỗi bất kỳ: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    char *word = strtok(str, " ");
    while (word != NULL) {
        int len = strlen(word);
        if (len > maxLength) {
            maxLength = len;
            strcpy(longestWord, word);
        }
        word = strtok(NULL, " ");
    }
    printf("Từ dài nhất là: \"%s\" với độ dài: %d\n", longestWord, maxLength);
    return 0;
}