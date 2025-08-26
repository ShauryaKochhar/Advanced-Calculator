#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    printf("-------------------------------------------------Advanced Calculator-------------------------------------------------\n");
    int choice, ch1, ch2, ch3, n2, r1; float n1, rad, n3, p1, t1, p2, r2, t2, c, k, f;
    printf("Enter '1' for Advanced Mathematical Operations, '2' for Simple and Compound Interest, '3' for Temperature Conversion\n");
    scanf("%d", &choice);

    switch(choice) {
        case 1: printf("Choose Operation (1 - Power, 2 - Square Root, 3 - Trigono Functions, 4 - Factorial, 5 - Absolute Value)\n");
                scanf("%d", &ch1);
                
                if(ch1 == 1) {
                    int base, power;
                    printf("Enter base");
                    scanf("%d", &base);
                    
                    printf("Enter power");
                    scanf("%d", &power);
                    printf("%d ^ %d = %.0f\n", base, power, pow(base, power));
                } 
                else if(ch1 == 2) {
                    printf("Enter any number");
                    scanf("%f", &n1);
                    printf("Square root of the number = %.3f\n", sqrt(n1));
                } 
                else if(ch1 == 3) {
                    printf("Enter angle in radians");
                    scanf("%f", &rad);
                    printf("sin(%.2f) = %.2f, cos(%.2f) = %.2f\n", rad, sin(rad), rad, cos(rad));
                } 
                else if(ch1 == 4) {
                    printf("Enter any number");
                    scanf("%d", &n2);
                    
                    int fact = 1;
                    for(int i = 1; i <= n2; i++) {
                        fact = fact * i;
                    } 
                    printf("Factorial of %d = %d\n", n2, fact);
                } 
                else if(ch1 == 5) {
                    printf("Enter any number");
                    scanf("%f", &n3);
                    printf("Absolute value of the number = %.2f\n", fabs(n3));
                } 
                else {
                    printf("Not a valid operation!\n");
                }
                break;
        case 2: printf("Enter '1' for Simple Interest, '2' for Compound Interest\n");
                scanf("%d", &ch2);

                if(ch2 == 1) {
                    printf("Enter the principal amount\n");
                    scanf("%f", &p1);

                    printf("Enter rate of interest per annum\n");
                    scanf("%d", &r1);

                    printf("Enter time (in years)\n");
                    scanf("%f", &t1);
                    printf("%d Percent simple interest on %.2f rupees for %.1f years = %.2f\n", r1, p1, t1, (p1 * r1 * t1) / 100);
                }
                else if(ch2 == 2) {
                    printf("Enter the principal amount\n");
                    scanf("%f", &p2);

                    printf("Enter rate of interest\n");
                    scanf("%f", &r2);

                    printf("Enter time (in years)\n");
                    scanf("%f", &t2);

                    for(int i = 1; i <= t2; i++) {
                        p2 = p2 + (r2/100) * p2;
                    }
                    printf("The final compounded value = %.2f\n", p2);
                }
                else {
                    printf("Not a valid operation!\n");
                } 
                break;
        case 3: printf("Enter '1' for Celsius to Kelvin conversion, '2' for Fahrenheit to Celsius, '3' for Celsius to Fahrenheit\n");
                scanf("%d", &ch3);

                if(ch3 == 1) {
                    printf("Enter temperature in Celsius\n");
                    scanf("%f", &c);
                    k = c + 273.15;
                    printf("Temperature in Kelvin is %.2f\n", k);
                } 
                else if(ch3 == 2) {
                    printf("Enter temperature in Fahrenheit\n");
                    scanf("%f", &f);
                    c = (f - 32) * 0.55;
                    printf("Temperature in Celsius is %.2f\n", c);
                } 
                else if(ch3 == 3) {
                    printf("Enter temperature in Celsius");
                    scanf("%f", &c);
                    f = (1.8 * c) + 32;
                    printf("Temperature in Fahrenheit is %.2f\n", f);
                } 
                else {
                    printf("Not a valid conversion!\n");
                }
                break;
        default: printf("Not a valid choice!\n");
    }
    printf("-----------------------------------------------------Thank You!------------------------------------------------------\n");
    return 0;
}