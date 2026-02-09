#include "Functions.h"
/*****************************************************************
* Programmer: Keila Holcombe
* Class: CptS 121, Spring 2026; Lab Section 11
* Programming Assignment: Lab2
* Date: February 5, 2026
* Description: Learning about functions
*
*****************************************************************/

int main(void) {
	/***************************************
	* Task 1: Calculate BMI
	****************************************/

	// Variables to store the user's height and weight
	double height = 0.0;
	double weight = 0.0;

	// Get user's height
	height = get_height();

	// Get user's weight
	weight = get_weight();

	// Calculate BMI
	double bmi = calculate_bmi(weight, height);

	// Print
	display_bmi(bmi);

	/***************************************
	* Task 2: Calculate height
	****************************************/

	// Get and store theta, distance, and velocity values
	double theta = get_theta();
	double distance = get_distance();
	double velocity = get_velocity();

	// Calculate for time in sec
	double time = compute_time(theta, velocity, distance);

	// Calculate for height
	double height2 = compute_height(theta, velocity, time);

	/***************************************
	* Task 3: Calculate weighted average
	****************************************/

	// Get and store exam1, exam2, lab1, lab2, project1, and project2 scores.
	printf("Enter exam 1 score: ");
	double exam1 = get_score();
	printf("Enter exam 2 score: ");
	double exam2 = get_score();
	printf("Enter lab 1 score: ");
	double lab1 = get_score();
	printf("Enter lab 2 score: ");
	double lab2 = get_score();
	printf("Enter project 1 score: ");
	double project1 = get_score();
	printf("Enter project 2 score: ");
	double project2 = get_score();

	// Calculate each average
	double exam_average = compute_average(exam1, exam2);
	double lab_average = compute_average(lab1, lab2);
	double project_average = compute_average(project1, project2);

	// Calculate the weighted average
	double weighted_average = compute_weighted_average(exam_average, lab_average, project_average);

	// Printing the weighted average to the user
	display_weighted_average(weighted_average);
}