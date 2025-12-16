#include<stdio.h>
int main(){
    char name[50];
    float price;
    int quantity;
    FILE *fp;
    fp = fopen("products.txt", "a");
    printf("Enter product name: ");
    scanf("%s", name);
    printf("Enter price: ");
    scanf("%f", &price);
    printf("Enter quantity: ");
    scanf("%d", &quantity);
    fprintf(fp, "%s %.2f %d\n", name, price, quantity);
    fclose(fp);
    printf("Data stored successfully\n");
    return 0;
}

