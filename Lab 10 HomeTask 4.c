#include<stdio.h>
#include<string.h>
int main() {
    FILE *fp;
    char guests[10][50];
    int rooms[10];
    int n, i;
    char search[50], fileName[50];
    int fileRoom;
    printf("Enter number of guests: ");
    scanf("%d", &n);
    fp = fopen("hotel.txt", "w");
    for (i = 0; i < n; i++) {
        printf("Enter guest name: ");
        scanf("%s", guests[i]);
        printf("Enter room number: ");
        scanf("%d", &rooms[i]);
        fprintf(fp, "%s %d\n", guests[i], rooms[i]);
    }
    fclose(fp);
    printf("Enter guest name to search: ");
    scanf("%s", search);
    fp = fopen("hotel.txt", "r");
    while (fscanf(fp, "%s %d", fileName, &fileRoom) != EOF) {
        if (strcmp(search, fileName) == 0) {
            printf("Room number: %d\n", fileRoom);
            fclose(fp);
            return 0;
        }
    }
    fclose(fp);
    printf("Guest not found\n");
    return 0;
}

