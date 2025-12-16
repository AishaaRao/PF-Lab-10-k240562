#include<stdio.h>
int main(){
    char category[50];
    float amount;
    FILE *fp;
    fp = fopen("expenses.txt", "a");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    printf("Enter expense category: ");
    scanf("%s", category);
    printf("Enter amount: ");
    scanf("%f", &amount);
    fprintf(fp, "%s %.2f\n", category, amount);
    fclose(fp);
    fp = fopen("expenses.txt", "r");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    printf("\nExpense Records:\n");
    while (fscanf(fp, "%s %f", category, &amount) != EOF) {
        printf("%s %.2f\n", category, amount);
    }
    fclose(fp);
    return 0;
}

