/*****************************************************************
* Programmer: Keila Holcombe
* Class: CptS 121, Spring 2026; Lab Section 11
* Programming Assignment: Lab2
* Date: February 8, 2026
* Description: Calculation practice using math.h
*
*****************************************************************/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main(void) {

	/***************************************
	* Task 1: Calculate final velocity
	****************************************/
	double u = 0.0, a = 0.0, d = 0.0;

	// Ask the user for the initial velocity
	printf("Enter the initial velocity: ");
	scanf("%lf", &u);

	// Ask the user for the acceleration
	printf("Enter the acceleration: ");
	scanf("%lf", &a);

	// Ask the user for the distance
	printf("Enter the distance: ");

	//Calculate for the final velocity
	double final_velocity = sqrt(pow(u, 2) + 2* a * d);

	// Display full equation and the value
	printf("v = sqrt(u^2 + 2ad) = %.2lf\n\n", final_velocity);

	/***************************************
	* Task 2: Calculate with two points
	****************************************/

	double x1=0.0, y1=0.0, x2=0.0, y2 = 0.0;
	
	//Ask the user for the first point corrdinates
	printf("Enter the x and y position for the first point.\n");
	printf("x coordinate for first point: ");
	scanf("%lf", &x1);
	printf("y coordinate for first point: ");
	scanf("%lf", &y1);

	//Ask the user for the second point corrdinates
	printf("Enter the x and y position for the second point.\n");
	printf("x coordinate for second point: ");
	scanf("%lf", &x2);
	printf("y coordinate for second point: ");
	scanf("%lf", &y2);

	// Calculate the slope between the two points
	double slope = (y2 - y1)/(x2-x1);

	// Calculate for the midpoint of the line segment
	double mid_x = (x1 + x2)/2;
	double mid_y = (y1 + y2)/2;

	// Calculate for the perpendicular bisector
	double perpendicular = -1/slope;

	// Calculate for the y intercept
	double y_intercept = mid_y - perpendicular * mid_x;

	// Output the labels of the original two points
	printf("Point1: (%.2lf, %.2lf), Point2: (%.2lf, %.2lf)\n", x1, y1, x2, y2);
	// Output the y = mx + b
	printf("y = %.2lfx + %.2lf\n\n", perpendicular, y_intercept);

	/***************************************
	* Task 3: Calculate BMI
	****************************************/
	
	double height_feet = 0.0, height_inch = 0.0, weight_pound = 0.0;

	//Ask the user for their height
	printf("Enter your height in feet: ");
	scanf("%lf", &height_feet);

	// Ask the user for their weight
	printf("Enter your weight in pounds: ");
	scanf("%lf", &weight_pound);

	// Convert the height to inches
	height_inch = height_feet*12;

	// Calculate for BMI
	double bmi = (weight_pound / pow(height_inch, 2))*703.0;

	// Output the BMI result to the user
	printf("Your BMI value is %.2lf\n", bmi);

	return 0;
}