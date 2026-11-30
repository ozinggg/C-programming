// new21.c - BMI category
#include <stdio.h>
int main() {
    double weight = 68, height = 1.75;
    double bmi = weight / (height * height);
    printf("BMI = %.2f -> ", bmi);
    if (bmi < 18.5) printf("Underweight\n");
    else if (bmi < 25) printf("Normal\n");
    else if (bmi < 30) printf("Overweight\n");
    else printf("Obese\n");
    return 0;
}
