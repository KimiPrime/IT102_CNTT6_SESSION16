#include <stdio.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int letters = 0, digits = 0, specials = 0;

    for (int i = 0; str[i]; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
            letters++;
        else if (str[i] >= '0' && str[i] <= '9')
            digits++;
        else if (str[i] != ' ')
            specials++;
    }

    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", specials);

    return 0;
}
