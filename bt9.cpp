#include <stdio.h>
#include <string.h>
#include <stddef.h> 

int main() {
    char str[100];
    char char_to_remove;
    int i, j;         
    
    printf("Nhap chuoi ban dau: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Nhap 1 ky tu can xoa: ");
    scanf(" %c", &char_to_remove);
    j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != char_to_remove) {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';
    printf("\nChuoi sau khi xoa ky tu '%c': %s\n", char_to_remove, str);

    return 0;
}
