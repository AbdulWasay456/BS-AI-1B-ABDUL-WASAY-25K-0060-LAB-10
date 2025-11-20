#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter a password: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    int length = strlen(password);

    if (length < 8) {
        printf("Invalid: Password must be at least 8 characters long.\n");
        return 0;
    }

    for (int i = 0; i < length; i++) {
        if (isupper(password[i]))
            hasUpper = 1;
        if (isdigit(password[i]))
            hasDigit = 1;
        if (password[i] == '!' || password[i] == '@' || 
            password[i] == '#' || password[i] == '$' || password[i] == '%')
            hasSpecial = 1;
    }

    if (!hasUpper) {
        printf("Invalid: Password must contain at least one uppercase letter.\n");
        return 0;
    }

    if (!hasDigit) {
        printf("Invalid: Password must contain at least one digit.\n");
        return 0;
    }

    if (!hasSpecial) {
        printf("Invalid: Password must contain at least one special character (!, @, #, $, %%).\n");
        return 0;
    }

    printf("Password is strong!\n");
    return 0;
}

