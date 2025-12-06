#include <stdio.h>
#include <stdlib.h>
#include "calculator.h"

//Utility Functions
int get_integer_input(const char *prompt, int min, int max){
    int num;
    while(1){
        printf("%s", prompt);
        if(scanf("%d", &num)!=1){
            while(getchar()!='\n'); // Clear input buffer
            printf("Invalid input, enter an integer!\n");
            continue;
        }
        if(num < min || num > max){
            printf("Out of range [%d-%d]!\n", min, max);
            continue;
        }
        while(getchar()!='\n'); // Clear input buffer
        return num;
    }
}

double get_double_input(const char *prompt){
    double num;
    while(1){
        printf("%s", prompt);
        if(scanf("%lf", &num)!=1){
            while(getchar()!='\n'); // Clear input buffer
            printf("Invalid input, enter a number!\n");
            continue;
        }
        while(getchar()!='\n'); // Clear input buffer
        return num;
    }
}

void go_back_to_main(void){
    char input;
    printf("\nPress 'b' to go back: ");
    while(1){
        input = getchar();
        if(input == 'b' || input == 'B') break;
    }
    while(getchar()!='\n'); // Clear input buffer
    main_menu();
}

//First-Level Menu
void main_menu(void){
    int choice = get_integer_input(
        "\n=== Multi-Function Calculator ===\n"
        "1. Standard Calculator\n"
        "2. Scientific Calculator\n"
        "3. Circuit Calculator\n"
        "4. Exit\nSelect: ", 
    1, 4);

    switch(choice){
        case 1: standard_calculator_menu(); break;
        case 2: scientific_calculator_menu(); break;
        case 3: circuit_calculator_menu(); break;
        case 4: exit(0);
    }
}

//Second-Level Menu
void standard_calculator_menu(void){
    int choice = get_integer_input(
        "\n--- Standard Calculator ---\n"
        "1. Addition\n"
        "2. Subtraction\n"
        "3. Multiplication\n"
        "4. Division\n"
        "5. Square\n"
        "6. Cube\n"
        "7. Square Root\n"
        "8. Absolute Value\n"
        "9. Back\nSelect: ", 
    1, 9);

    switch(choice){
        case 1: add(); break;
        case 2: subtract(); break;
        case 3: multiply(); break;
        case 4: divide(); break;
        case 5: square(); break;
        case 6: cube(); break;
        case 7: square_root(); break;
        case 8: absolute_value(); break;
        case 9: main_menu(); break;
    }
}

void scientific_calculator_menu(void){
    int choice = get_integer_input(
        "\n--- Scientific Calculator ---\n"
        "1. Exponent (a^b)\n"
        "2. Log10\n"
        "3. Natural Log (ln)\n"
        "4. Trigonometric Functions\n"
        "5. Back\nSelect: ", 
    1, 5);

    switch(choice){
        case 1: exponent(); break;
        case 2: logarithm(); break;
        case 3: natural_log(); break;
        case 4: trig_functions(); break;
        case 5: main_menu(); break;
    }
}

void circuit_calculator_menu(void){
    int choice = get_integer_input(
        "\n--- Circuit Calculator ---\n"
        "1. Series & Parallel Resistors\n"
        "2. Voltage Divider\n"
        "3. Ohm’s Law\n"
        "4. Time Constant (RC/RL)\n"
        "5. Capacitor & Inductor Combinations\n"
        "6. dB Conversions\n"
        "7. Frequency ↔ Period\n"
        "8. Power & Energy\n"
        "9. LED Resistor Calculator\n"
        "10. Amplifier Gain\n"
        "11. Back\nSelect: ", 
    1, 11);

    switch(choice){
        case 1: series_parallel_resistors(); break;
        case 2: voltage_divider(); break;
        case 3: ohms_law(); break;
        case 4: time_constant(); break;
        case 5: capacitor_inductor_combination(); break;
        case 6: db_conversion(); break;
        case 7: frequency_period_conversion(); break;
        case 8: power_energy_calculation(); break;
        case 9: led_resistor_calculator(); break;
        case 10: amplifier_gain(); break;
        case 11: main_menu(); break;
    }
}
