#include<stdio.h>
#include<string.h>
int main(){
    char books[10][100];
    char search[100];
    int i, found = 0;
    for (i = 0; i < 10; i++) {
        printf("Enter book title %d: ", i + 1);
        scanf(" %[^\n]s", books[i]);
    }
    printf("Enter book title to search: ");
    scanf(" %[^\n]s", search);
    for (i = 0; i < 10; i++) {
        if (strcmp(books[i], search) == 0) {
            found = 1;
            break;
        }
    }
    if (found)
        printf("Book Found\n");
    else
        printf("Book Not Found\n");
    return 0;
}

