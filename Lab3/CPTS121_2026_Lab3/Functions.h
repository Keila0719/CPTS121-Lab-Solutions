#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#define G 32.17

// Functions used in task 1
double get_weight(void);
double get_height(void);
double convert_feet_to_inches(double height_in_feet);
double calculate_bmi(double weight_in_pounds, double height_in_feet);
void display_bmi(double bmi);

// Functions used in task 2
double get_theta(void);
double get_distance(void);
double get_velocity(void);
double compute_height(double theta, double velocity, double time);
double compute_time(double theta, double velocity, double distance);

// Functions used in task 3
double get_score();
double compute_average(double score1, double score2);

double compute_weighted_average(double exam_average, double lab_average, double project_average);
void display_weighted_average(double weighted_average);