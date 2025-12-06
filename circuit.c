#include <stdio.h>
#include "calculator.h"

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


void time_constant(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void capacitor_inductor_combination(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void db_conversion(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void frequency_period_conversion(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void power_energy_calculation(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void led_resistor_calculator(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
void amplifier_gain(void){ printf("Function not implemented yet.\n"); go_back_to_main(); }
