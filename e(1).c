#include <stdio.h>

int main() {
    char s[100];
    int i = 0, valid = 1;

    printf("Enter a string: ");
    scanf("%s", s);

    // Rule 1: First character must be letter or underscore
    if (!((s[0] >= 'a' && s[0] <= 'z') || 
          (s[0] >= 'A' && s[0] <= 'Z') || 
           s[0] == '_')) {
        valid = 0;
    }

    // Rule 2: Rest can contain letter, digit, underscore
    else {
        i = 1;
        while (s[i] != '\0') {
            if (!((s[i] >= 'a' && s[i] <= 'z') ||
                  (s[i] >= 'A' && s[i] <= 'Z') ||
                  (s[i] >= '0' && s[i] <= '9') ||
                   s[i] == '_')) {
                valid = 0;
                break;
            }
            i++;
        }
    }

    // Final result
    if (valid)
        printf("Valid Identifier\n");
    else
        printf("Invalid Identifier\n");

    return 0;
}
