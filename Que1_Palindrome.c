#include <stdio.h>

int main() {
    char str[100], rev[100];
    int i, length = 0, j;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++) {
        length++;
    }

    j = 0; 
    for(i = length - 1; i >= 0; i--) {
        rev[j] = str[i];
        j++;
    }
    rev[j] = '\0';  

    int flag = 1;
    for(i = 0; i < length; i++) {
        if(str[i] != rev[i]) {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

}
