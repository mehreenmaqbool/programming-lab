#include <iostream>
using namespace std;

int main()
{
	const int PASS_MARKS = 50;
	int quiz1 = 18;          //BUG 1: Variable name cannot start with a number, 1stQuiz changed to quiz1
	char grade = 'B';        //BUG 2:  Single quotation is used in char
	double cgpa = 3.45;      //BUG 3: Use double instead of int so the decimal .45 is not cut off	 
	//BUG 4: Removed PASS_MARKS = 40 because PASS_MARKS is a constant and cannot be changed
	int semester = 1;       //BUG 5: Declared semester variable was missing
	
	cout << "Quiz 1     : " << quiz1 << endl;
	cout << "Grade      : " << grade << endl;
	cout << "CGPA       : " << cgpa << endl;
	cout << "Pass marks : " << PASS_MARKS << endl;
	cout << "Semester   : " << semester << endl;
	return 0;
} 