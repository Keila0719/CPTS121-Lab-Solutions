/*****************************************************************
* Programmer: Keila Holcombe
* Class: CptS 121, Spring 2026; Lab Section 11
* Programming Assignment: Lab1
* Date: January 21, 2026
* Description: Learning how to use operations
*
*****************************************************************/
#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#define PI 3.1415 // Constand macro for PI

int main(void)
{
    /***************************************
    * Task 1: Hello World
    ****************************************/
    printf("Hello, World!\n"); // Print Hello, World! to the console

    /***************************************
    * Task 2: Calculation
    ****************************************/
    // we need to request memory for  
    int number1_int = 0, number2_int = 0; // 2 variable declarations - reserves two memory blocks for integers and sets them to 0's 
    double number1_float = 0.0, number2_float = 0.0; // reserves two memory blocks for  
    // numbers with high precision (floating-point) 

    printf("Enter two integer values: "); // prompt/ask the user 
    scanf("%d%d", &number1_int, &number2_int); // read the integers typed through the  
    // keyboard - %d is for "decimal", i.e. integers 

    printf("Enter two floating-point values: "); // prompt/ask the user 
    scanf("%lf%lf", &number1_float, &number2_float); // read the integers typed through  
    // the keyboard - %lf is for "long float", i.e.  
    // double precision numbers 

    // place all code for the subtasks/operations below here 

    // a.1 Add number1_int and number2_int
    int sum_int = number1_int + number2_int;
    // Printing the answer
    printf("The sum for the integer values: %d\n", sum_int);

    // a.2. subtract number1_float from number2_float
    double sum_double = number2_float - number1_float;
    // Printing the answer
    printf("The sum for the floating-point values: %.2lf\n", sum_double);

    // a.3. Multiply number1_int by number1_int
    int multiply = number1_int * number1_int;
    // Printing the answer
    printf("The multiplication of num1 and num1: %d\n", multiply);

    // a.4. Divide number1_int by number2_int
    int divide_int = number1_int / number2_int;
    double divide_double = (double)number1_int / number2_int;
    // Printing the answer
    printf("The division in int: %d\n", divide_int);
    printf("The division in double: %.2lf\n", divide_double);

    // a.5. Divide number 1_int by number2_float
    double divide_double_2 = number1_int / number2_float;
    int divide_int_2 = (int)(number1_int / number2_float);
    // Printing the answer
    printf("The division in double: %.2lf\n", divide_double_2);
    printf("The division in int: %d\n", divide_int_2);

    // a.6. Cast number1_int to float, divide by number2_int
    double new_div = (double)number1_int / number2_int;
    // Printing the answer
    printf("number1_int to float and divide by number2_int: %.2lf\n", new_div);

    // a.7. mod number1_float by number2_float
    int mod_float = (int)number1_float % (int)number2_float;
    printf("Mod is: %d\n", mod_float);

    // a.8. number1_int and number2_int are even or odd
    int num1 = number1_int % 2;
    int num2 = number2_int % 2;
    // Printing the answer
    printf("num 1 is even = 0, odd = 1; %d\n", num1);
    printf("num 2 is even = 0, odd = 1; %d\n", num2);


    // Part b
    int I = 0;
    int R = 0;

    // prompt the user for the value I
    printf("Enter the value for I: ");
    // store the input into the variable
    scanf("%d", &I);
    // prompt the user for the value R
    printf("Enter the value for R: ");
    // store the input into the variable
    scanf("%d", &R);

    // Calculating for voltage
    int V = I * R;
    printf("Voltage is: %d\n", V);


    // part c
    // Calculating for power
    int P = (V * V) / R;
    // print answer
    printf("Power is: %d\n", P);


    // part d
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    int x = 0;

    // prompt the user for the value a
    printf("Enter the value for a: ");
    scanf("%d", &a);
    // prompt the user for the value b
    printf("Enter the value for b: ");
    scanf("%d", &b);
    // prompt the user for the value c
    printf("Enter the value for c: ");
    scanf("%d", &c);
    // prompt the user for the value d
    printf("Enter the value for d: ");
    scanf("%d", &d);
    // prompt the user for the value x
    printf("Enter the value for x: ");
    scanf("%d", &x);

    // Calculate the value for y
    double y = 3 * a * x * x * x + 0.25 * b * x * x + 10 * c * x - 5 * d;
    printf("y = %0.2lf\n", y);


    // part e
    double radius = 0.0;

    // prompt the user for the value radius
    printf("Enter the value for radius: ");
    scanf("%lf", &radius);

    // Calculate for the circumference
    double circumference = 2 * PI * radius;
    printf("Circumference = %.2lf\n", circumference);

    return 0;
}