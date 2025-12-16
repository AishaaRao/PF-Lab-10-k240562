#include<stdio.h>
#include<string.h>
int main(){
    char password[100];
    int length;
    char specialChars[] = "!@#$%^&*()-_=+[]{}|;:',.<>?/";
    printf("Enter password: ");
    scanf("%s", password);
    length = strlen(password);
    if (length < 6) {
        printf("Password strength: Weak\n");
    } else if (length >= 6 && length < 10) {
        if (strpbrk(password, specialChars) != NULL)
            printf("Password strength: Medium\n");
        else
            printf("Password strength: Weak\n");
    } else {
        if (strpbrk(password, specialChars) != NULL)
            printf("Password strength: Strong\n");
        else
            printf("Password strength: Medium\n");
    }
    return 0;
}

