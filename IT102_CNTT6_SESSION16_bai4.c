#include <stdio.h>

int main() {
    char n[50] = "hello world";
    char input;
    int count = 0;
    printf("Chuoi: %s\n", n);
    printf("Hay nhap 1 ky tu bat ky: ");
    scanf(" %c", &input);
    for (int i = 0; n[i] != '\0'; i++) {
        if (n[i] == input) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", input, count);
    return 0;
}
