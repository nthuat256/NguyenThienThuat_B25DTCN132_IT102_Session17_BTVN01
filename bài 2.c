#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[100];
    int choice, i;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Menu:\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    if (choice == 1) {
        for (i = 0; str[i] != '\0'; i++)
            str[i] = toupper(str[i]);
        printf("Ket qua: %s", str);
    } else if (choice == 2) {
        for (i = 0; str[i] != '\0'; i++)
            str[i] = tolower(str[i]);
        printf("Ket qua: %s", str);
    } else {
        printf("Lua chon khong hop le");
    }
    return 0;
}

