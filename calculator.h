#ifndef CALCULATOR_H
#define CALCULATOR_H

//Utility Functions
int get_integer_input(const char *prompt, int min, int max);
double get_double_input(const char *prompt);
void go_back_to_main(void);

//Menu Functions
void main_menu(void);
void standard_calculator_menu(void);
void scientific_calculator_menu(void);
void circuit_calculator_menu(void);

//Standard Calculator Module
void add(void);
void subtract(void);
void multiply(void);
void divide(void);
void square(void);
void cube(void);
void square_root(void);
void absolute_value(void);

//Scientific Calculator Module
void exponent(void);
void logarithm(void);
void natural_log(void);
void trig_functions(void);

//Circuit Calculator Module
void series_parallel_resistors(void);
void voltage_divider(void);
void ohms_law(void);
void time_constant(void);
void capacitor_inductor_combination(void);
void db_conversion(void);
void frequency_period_conversion(void);
void power_energy_calculation(void);
void led_resistor_calculator(void);
void amplifier_gain(void);

#endif // CALCULATOR_H
