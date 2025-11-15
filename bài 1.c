#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int left, right;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    left = 0;
    right = strlen(str) - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            printf("Khong phai palindrome");
            return 0;
        }
        left++;
        right--;
    }
    printf("La palindrome");
    return 0;
}

