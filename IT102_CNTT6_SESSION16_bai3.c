#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "Xin chao";
    int len = strlen(s);
    printf("Chuoi goc: %s\n", s);
    printf("Chuoi dao nguoc: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
