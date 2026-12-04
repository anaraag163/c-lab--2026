#include <stdio.h>

int main() {
    char c;

    printf("Enter any character: ");
    scanf("%c", &c);

    if (c >= 'A' && c <= 'Z') {
        printf("'%c' is a Capital / Uppercase letter.\n", c);
    }

    else if (c >= 'a' && c <= 'z') {
        printf("'%c' is a Small / Lowercase letter.\n", c);
    }

    else if (c >= '0' && c <= '9') {
        printf("'%c' is a Digit.\n", c);
    }
    
    else {
        printf("'%c' is a Special Symbol.\n", c);
    }

    return 0;
}
