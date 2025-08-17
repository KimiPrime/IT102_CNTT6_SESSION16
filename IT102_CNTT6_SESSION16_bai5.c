#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Xin chao cac ban shibidi";
    int count = 0, inWord = 0;
    for (int i = 0; str[i]; i++) {
        if (str[i] != ' ' && !inWord) {
            count++;
            inWord = 1;
        } else if (str[i] == ' ') inWord = 0;
    }
    printf("So tu trong chuoi: %d\n", count);
}
