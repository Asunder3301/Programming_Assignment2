//Miguel Bautista
//CISP 1010 W01
//Programming Assignment 2
//24 September 2025
//Description: Program gets exam scores and averages from the user. Then the program calculates their average and displays messages according to their standing and displays their letter grade.
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	//Variables
	double hwAverage, quizAverage, exam1, exam2, exam3;

	//Output with Input Validation
	cout << "Homework Average: ";
	cin >> hwAverage;

	if (hwAverage < 0 || hwAverage > 100) {
		cout << "Please enter a valid value" << endl;
		cout << "Homework Average: ";
		cin >> hwAverage;
	}

	cout << "Quiz Average: ";
	cin >> quizAverage;

	if (quizAverage < 0 || quizAverage > 100) {
		cout << "Please enter a valid value" << endl;
		cout << "Quiz Average: ";
		cin >> quizAverage;
	}

	cout << "Exam 1 Score: ";
	cin >> exam1;

	if (exam1 < 0 || exam1 > 100) {
		cout << "Please enter a valid value" << endl;
		cout << "Exam 1 Score: ";
		cin >> exam1;
	}

	cout << "Exam 2 Score: ";
	cin >> exam2;

	if (exam2 < 0 || exam2 > 100) {
		cout << "Please enter a valid value" << endl;
		cout << "Exam 2 Score: ";
		cin >> exam2;
	}

	cout << "Exam 3 Score: ";
	cin >> exam3;

	if (exam3 < 0 || exam3 > 100) {
		cout << "Please enter a valid value" << endl;
		cout << "Exam 3 Score: ";
		cin >> exam3;
	}

	//Averages
	double examAverage = (exam1 + exam2 + exam3) / 3.0;
	double overallAverage = (0.15 * hwAverage) + (0.15 * quizAverage) + (0.70 * examAverage);

	//logic
	if (overallAverage > 60) {
		cout << "You passed the course!" << endl;

		if (examAverage < 60) {
			cout << "You need to do better on your exams!" << endl;
		}
		else {
			cout << "You did great on your exams!" << endl;
		}

		if (hwAverage < 60) {
			cout << "You need to do better on your homework!" << endl;
		}
		else {
			cout << "You did great on your homework!" << endl;
		}

		if (quizAverage < 60) {
			cout << "You need to do better on your quizes!" << endl;
		}
		else {
			cout << "You did great on your quizes!" << endl;
		}

		if (overallAverage >= 80) {
			cout << "You are doing awesome in this course!" << endl;
		}
	}
	else if (overallAverage < 60) {

		if (examAverage < 60) {
			cout << "You need to do better on your exams!" << endl;
		}
		else {
			cout << "You did great on your exams!" << endl;
		}

		if (hwAverage < 60) {
			cout << "You need to do better on your homework!" << endl;
		}
		else {
			cout << "You did great on your homework!" << endl;
		}

		if (quizAverage < 60) {
			cout << "You need to do better on your quizes!" << endl;
		}
		else {
			cout << "YOu did great on your quizes!" << endl;
		}
	}

	if (overallAverage >= 90 && overallAverage <= 100) {
		cout << "Your letter grade is an A!" << endl;
	}
	else if (overallAverage >= 80 && overallAverage <= 90) {
		cout << "Your letter grade is a B!" << endl;
	}
	else if (overallAverage >= 70 && overallAverage <= 80) {
		cout << "Your letter grade is a C!" << endl;
	}
	else if (overallAverage >= 60 && overallAverage <= 70) {
		cout << "Your letter grade is a D!" << endl;
	}
	else if (overallAverage <= 60) {
		cout << "Your letter grade is an F!" << endl;
	}

	//Output
	cout << "Your average is " << fixed << setprecision(2) << overallAverage << endl;
}