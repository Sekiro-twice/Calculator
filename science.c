#include <stdio.h>
#include <math.h>
#include "calculator.h"

void exponent(void){
    double a = get_double_input("Enter base: ");
    double b = get_double_input("Enter exponent: ");
    printf("Result: %.6lf\n", pow(a,b));
    go_back_to_main();
}

void logarithm(void){
    double a;
    while(1){
        a = get_double_input("Enter number (>0): ");
        if(a>0) break;
        printf("Number must be >0\n");
    }
    printf("Result: %.6lf\n", log10(a));
    go_back_to_main();
}

void natural_log(void){
    double a;
    while(1){
        a = get_double_input("Enter number (>0): ");
        if(a>0) break;
        printf("Number must be >0\n");
    }
    printf("Result: %.6lf\n", log(a));
    go_back_to_main();
}

void trig_functions(void){
    double angle = get_double_input("Enter angle in degrees: ");
    double rad = angle * M_PI/180.0;
    printf("sin = %.6lf, cos = %.6lf, tan = %.6lf\n", sin(rad), cos(rad), tan(rad));
    go_back_to_main();
}
