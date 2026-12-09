/*
 *Name   : Mehreen Maqbool
 *Lab    : Lab02-task02
 *Roll No: 2026-SE-29
 *Date   : 8-dec-2026
 *Purpose: To display a formatted table showingn the memory size in bytes and an example value for six C++ data types.
 */
 #include <iostream>
 using namespace std;
 
 int main(){
 	// Heading and underline row
 	cout << "Data type\tBytes\tExample\n";
 	cout << "---------\t-----\t-------\n";
 	
 	// 6 data types row
 	cout << "char\t\t" << sizeof(char) << "\t'A'\n";
 	cout << "bool\t\t" << sizeof(bool) << "\ttrue\n";
 	cout << "int\t\t" << sizeof(int) << "\t19\n";
 	cout << "float\t\t" << sizeof(float) << "\t3.5f\n";
 	cout << "double\t\t" << sizeof(double) <<"\t3.14159\n";
 	cout << "long long\t" << sizeof(long long) <<"\t9000000000\n";
 	
 	return 0;
 }