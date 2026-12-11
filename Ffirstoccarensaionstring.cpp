
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;
    int i;

    printf("Enter a string: ");
    gets(str);

    printf("Enter character to search: ");
    scanf("%c", &ch);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            printf("First occurrence at position %d", i + 1);
            return 0;
        }
    }

    printf("Character not found");

    return 0;
}