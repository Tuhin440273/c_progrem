#include <stdio.h>
#include <string.h>

int main() {
    char str[100], rev[100];
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);


    length = strlen(str);
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

    for (int i = 0; i < length; i++) {
        rev[i] = str[length - 1 - i];
    }
    rev[length] = '\0';
    printf("Original string: %s\n", str);
    printf("Reversed string: %s\n", rev);

    return 0;
}
