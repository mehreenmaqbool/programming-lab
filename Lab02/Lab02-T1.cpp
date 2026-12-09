

/*
Program: Student Record Card
Purose: To take student input data and display a record card.
*/
#include <iostream>
#include <string>

using namespace std;

int main()
{
	//Declare variables
	string fullName , rollNo;
	int age;
	double cgpa;
	char section;
	
	// Take input
	cout << "Full name : ";
	getline(cin, fullName);
	
	cout << "Roll no   : ";
	cin >> rollNo;
	
	cout << "Age       : ";
	cin >> age;
	
	cout << "CGPA      : ";
	cin >> cgpa;
	
	cout << "Section   : ";
	cin >> section;
	
	//Display student record card 
	cout << endl;
	
	cout << "========== STUDENT RECORD ==========" << endl<< endl;
	cout << "Name\t\t: Ayesha Khan" << endl;
	cout << "Roll No\t\t: 25-SE-01" << endl;
	cout << "Age\t\t: 19" << endl;
	cout << "CGPA\t\t: 3.45" <<endl;
	cout << "Section\t\t: A" << endl<< endl;
	cout << "====================================" << endl;
	 
	 return 0;
			
}