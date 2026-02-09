#include "Functions.h"

double get_weight(void) {
	double weight = 0.0;
	// Ask the user for their weight in pounds
	printf("Enter your weight in pounds: ");
	scanf("%lf", &weight); // storing the input into weight
	return weight;
}

double get_height(void) {
	double height = 0.0;
	// Ask the user for their heigh in feet (1 foot = 12 inch)
	printf("Enter your height in feet (1 foot = 12 inch): ");
	scanf("%lf", &height); // storing the input into height
	return height;
}

double convert_feet_to_inches(double height_in_feet) {
	// 1 feet = 12 inch
	return height_in_feet * 12;
}

double calculate_bmi(double weight_in_pounds, double height_in_feet) {
	double height_in_inch = convert_feet_to_inches(height_in_feet);
	// BMI = ((weight in pounds) / (height in inches)^2 ) * 703
	return ((weight_in_pounds / pow(height_in_inch, 2)) * 703);
}

double compute_height(double theta, double velocity, double time) {
	// height = velocity * sin(theta) * time - ((G * time^2) / 2) 
	return (velocity * sin(theta) * time - ((G * pow(time, 2) / 2)));
}

void display_bmi(double bmi) {
	// Determine if they are under weight, healthy weight, or over weight
	if (bmi < 18) {
		// Indicates they are underweight
		printf("your bmi is %lf, you are underweight\n", bmi);
	}
	else if (bmi >= 18 && bmi < 25) {
		// Indicates they are healthy weight
		printf("your bmi is %lf, you are healthy weight\n", bmi);

	}
	else if (bmi >= 25 && bmi < 30) {
		// Indicates they are overweight
		printf("your bmi is %lf, you are overweight\n", bmi);

	}
	else {
		// Indicates obesity
		printf("your bmi is %lf, you are obesity\n", bmi);

	}
}

double get_theta(void) {
	double theta = 0.0;
	// Ask the user for their weight
	printf("Enter your theta value: ");
	scanf("%lf", &theta); // storing the input into theta
	return theta;
}

double get_distance(void) {
	double distance = 0.0;
	// Ask the user for their distance in ft
	printf("Enter your distance value in ft: ");
	scanf("%lf", &distance); // storing the input into distance
	return distance;
}

double get_velocity(void) {
	double velocity = 0.0;
	// Ask the user for their velocity in ft/sec
	printf("Enter your velocity value in ft/sec: ");
	scanf("%lf", &velocity); // storing the input into velocity
	return velocity;
}

double compute_time(double theta, double velocity, double distance) {
	//  time = (distance) / (velocity * cos(theta))
	return (distance / (velocity * cos(theta)));
}

double get_score() {
	double score = 0.0;
	scanf("%lf", &score);
	return score;
}

double compute_average(double score1, double score2) {
	return (score1 + score2) / 2;
}

double compute_weighted_average(double exam_average, double lab_average, double project_average) {
	return ((0.3 * exam_average + 0.5 * lab_average + 0.15 * project_average) * 2);
}

void display_weighted_average(double weighted_average) {
	printf("Your weighted average is: %lf\n", weighted_average);
}

