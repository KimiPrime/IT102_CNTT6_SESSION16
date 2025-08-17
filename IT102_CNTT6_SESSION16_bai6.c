#include <stdio.h>

int main() {
    char str[] = "qua da cho mot ngay mua";
    int count = 0;
    for (int i = 0; str[i]; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
            count++;
    }
    printf("So ky tu la chu cai: %d\n", count);
}
