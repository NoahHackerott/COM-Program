#include <iostream>
#include <fstream>
#include "Header1.h"
using namespace std;

int main() {
	// Declare struct
	Info data;
	string filename = "TextFile1.txt";

	// Read txt file
	readFile(filename, data);
	
	// Find center of masses 
	COM(data);

	// Output results
	cout << "Total mass: " << data.total_mass << " kg\n";
	cout << "Center of mass:\n";
	cout << "X = " << data.xcm << " m\n";
	cout << "Y = " << data.ycm << " m\n";
	cout << "Z = " << data.zcm << " m\n";
	

	return 0;
}