#include <stdio.h>
#include <math.h>
#include "calculator.h"

void add(void){
    double a = get_double_input("Enter first number: ");
    double b = get_double_input("Enter second number: ");
    printf("Result: %.6lf\n", a+b);
    go_back_to_main();
}

void subtract(void){
    double a = get_double_input("Enter first number: ");
    double b = get_double_input("Enter second number: ");
    printf("Result: %.6lf\n", a-b);
    go_back_to_main();
}

void multiply(void){
    double a = get_double_input("Enter first number: ");
    double b = get_double_input("Enter second number: ");
    printf("Result: %.6lf\n", a*b);
    go_back_to_main();
}

void divide(void){
    double a = get_double_input("Enter numerator: ");
    double b;
    while(1){
        b = get_double_input("Enter denominator: ");
        if(b!=0) break;
        printf("Cannot divide by zero!\n");
    }
    printf("Result: %.6lf\n", a/b);
    go_back_to_main();
}

void square(void){
    double a = get_double_input("Enter number: ");
    printf("Result: %.6lf\n", a*a);
    go_back_to_main();
}

void cube(void){
    double a = get_double_input("Enter number: ");
    printf("Result: %.6lf\n", a*a*a);
    go_back_to_main();
}

void square_root(void){
    double a;
    while(1){
        a = get_double_input("Enter number: ");
        if(a>=0) break;
        printf("Cannot take square root of negative number!\n");
    }
    printf("Result: %.6lf\n", sqrt(a));
    go_back_to_main();
}

void absolute_value(void){
    double a = get_double_input("Enter number: ");
    printf("Result: %.6lf\n", fabs(a));
    go_back_to_main();
}
