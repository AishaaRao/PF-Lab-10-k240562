#include<stdio.h>
int main(){
    FILE *fp;
    char city[50], maxCity[50];
    float temp, maxTemp = -9999;
    int i;
    fp = fopen("temperature.txt", "w");
    for (i = 0; i < 5; i++) {
        printf("Enter city name: ");
        scanf("%s", city);
        printf("Enter temperature: ");
        scanf("%f", &temp);
        fprintf(fp, "%s %.2f\n", city, temp);
    }
    fclose(fp);
    fp = fopen("temperature.txt", "r");
    while (fscanf(fp, "%s %f", city, &temp) != EOF) {
        if (temp > maxTemp) {
            maxTemp = temp;
            strcpy(maxCity, city);
        }
    }
    fclose(fp);
    printf("City with highest temperature: %s %.2f\n", maxCity, maxTemp);
    return 0;
}

