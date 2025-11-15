#include <stdio.h>
#include <string.h>
int main() {
    char str[200], longest[200];
    int i, len = 0, maxLen = 0, start = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    for (i = 0; ; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            len++;
        } else {
            if (len > maxLen) {
                maxLen = len;
                strncpy(longest, str + start, len);
                longest[len] = '\0';
            }
            len = 0;
            start = i + 1;
        }
        if (str[i] == '\0') break;
    }
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d", maxLen);
    return 0;
}

