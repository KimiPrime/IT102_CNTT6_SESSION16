#include <stdio.h>

int main() {
    char str[] = "hello world";
    int capitalize = 1; 

    for (int i = 0; str[i]; i++) {
        if (str[i] == ' ') {
            capitalize = 1;
        } else if (capitalize && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
            capitalize = 0;
        } else {
            capitalize = 0;
        }
    }

    printf("%s\n", str);
    return 0;
}
