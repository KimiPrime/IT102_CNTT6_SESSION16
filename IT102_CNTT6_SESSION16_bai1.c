#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;
    printf("Chuoi: %s\nDo dai: %zu\n", s, strlen(s));
}
