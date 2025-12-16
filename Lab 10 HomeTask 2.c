#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char name[100];
    int count = 0;
    fp = fopen("attendance.txt", "r");
    while (fgets(name, sizeof(name), fp) != NULL) {
        printf("%s", name);
        count++;
    }
    printf("\nTotal students: %d\n", count);
    fclose(fp);
    return 0;
}

