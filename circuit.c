#include <stdio.h>
#include "calculator.h"
#include <math.h>

void series_parallel_resistors(void){
    int type = get_integer_input("1. Series 2. Parallel\nSelect: ",1,2);
    int n = get_integer_input("Number of resistors: ",1,100);
    double total = (type==1)?0:0;
    for(int i=0;i<n;i++){
        double R;
        printf("R%d value in Ohms: ",i+1);
        R = get_double_input("");
        if(type==1) total+=R;
        else total += 1.0/R;
    }
    if(type!=1) total=1.0/total;
    printf("Equivalent Resistance = %.6lf Ohms\n",total);
    go_back_to_main();
}

void voltage_divider(void){
    double Vin = get_double_input("Enter Vin (V): ");
    double R1 = get_double_input("Enter R1 (Ohms): ");
    double R2 = get_double_input("Enter R2 (Ohms): ");
    printf("Vout = %.6lf V\n", Vin*R2/(R1+R2));
    go_back_to_main();
}

void ohms_law(void){
    double V = get_double_input("Enter Voltage (V): ");
    double I = get_double_input("Enter Current (A): ");
    printf("Resistance R = %.6lf Ohms\n", V/I);
    go_back_to_main();
}

void time_constant(void){
    double R, C;
    printf("\n=== Time Constant Calculator (τ = R × C) ===\n");
    printf("Enter resistance R (ohms): ");
    scanf("%lf", &R);
    printf("Enter capacitance C (farads): ");
    scanf("%lf", &C);

    double tau = R * C;
    printf("Time constant τ = %.6f seconds\n", tau);

    go_back_to_main();
}

void capacitor_inductor_combination(void){
    int type;
    printf("\n=== Capacitor & Inductor Combination Calculator ===\n");
    printf("1. Capacitors in Series\n");
    printf("2. Capacitors in Parallel\n");
    printf("3. Inductors in Series\n");
    printf("4. Inductors in Parallel\n");
    printf("Select type: ");
    scanf("%d", &type);

    int n;
    printf("How many components? ");
    scanf("%d", &n);

    double value, sum = 0, inv_sum = 0;

    for(int i = 0; i < n; i++){
        printf("Enter value #%d: ", i+1);
        scanf("%lf", &value);

        if(type == 1 || type == 4) inv_sum += 1.0 / value;  // series C or parallel L
        else sum += value;                                  // parallel C or series L
    }

    double result;

    switch(type){
        case 1: result = 1.0 / inv_sum; break;  // C series
        case 2: result = sum; break;            // C parallel
        case 3: result = sum; break;            // L series
        case 4: result = 1.0 / inv_sum; break;  // L parallel
        default: printf("Invalid option.\n"); go_back_to_main(); return;
    }

    printf("Equivalent value = %.6f\n", result);
    go_back_to_main();
}

void db_conversion(void){
    double x;

    printf("\n=== dB Conversion (20·log10(x)) ===\n");
    printf("Enter voltage ratio x: ");
    scanf("%lf", &x);

    double result = 20 * log10(x);

    printf("dB value = %.6f dB\n", result);

    go_back_to_main();
}

void frequency_period_conversion(void){
    int choice;
    double x;

    printf("\n=== Frequency/Period Conversion ===\n");
    printf("1. Frequency → Period\n");
    printf("2. Period → Frequency\n");
    printf("Select: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%lf", &x);

    if(choice == 1){
        printf("Period T = %.9f seconds\n", 1.0/x);
    } else if(choice == 2){
        printf("Frequency f = %.6f Hz\n", 1.0/x);
    } else {
        printf("Invalid option.\n");
    }

    go_back_to_main();
}

void power_energy_calculation(void){
    int choice;
    double V, I, t;

    printf("\n=== Power & Energy Calculator ===\n");
    printf("1. Power P = V × I\n");
    printf("2. Energy E = P × t\n");
    printf("Select: ");
    scanf("%d", &choice);

    if(choice == 1){
        printf("Enter voltage V: "); scanf("%lf", &V);
        printf("Enter current I: "); scanf("%lf", &I);
        printf("Power P = %.6f W\n", V * I);
    }
    else if(choice == 2){
        double P;
        printf("Enter power P: "); scanf("%lf", &P);
        printf("Enter time t (seconds): "); scanf("%lf", &t);
        printf("Energy E = %.6f J\n", P * t);
    }
    else {
        printf("Invalid option.\n");
    }

    go_back_to_main();
}

void led_resistor_calculator(void){
    double V_supply, V_led, I_led;

    printf("\n=== LED Resistor Calculator ===\n");
    printf("Enter supply voltage: ");
    scanf("%lf", &V_supply);

    printf("Enter LED forward voltage: ");
    scanf("%lf", &V_led);

    printf("Enter LED current (A): ");
    scanf("%lf", &I_led);

    double R = (V_supply - V_led) / I_led;

    printf("Required resistor R = %.2f ohms\n", R);

    go_back_to_main();
}

void amplifier_gain(void){
    double Vin, Vout;
    printf("\n=== Amplifier Gain Calculator ===\n");
    printf("Enter input voltage Vin: ");
    scanf("%lf", &Vin);
    printf("Enter output voltage Vout: ");
    scanf("%lf", &Vout);

    printf("Gain = %.6f\n", Vout / Vin);

    go_back_to_main();
}
