#include <stdio.h>
#include <math.h>

int main(){

    double years, months, days, seconds;
    char dinoName[50];

    printf("Please input the name of the dinosaur and the amount of years it lived a long time ago: ");
    scanf("%s %lf", &dinoName, &years);

    months = years * 12;
    days = months * 30.417;
    seconds = days * 86400;

    printf("\n%s lived approximately %.2lf months, %.2lf days, %.2lf seconds ago");

    return 0;
}