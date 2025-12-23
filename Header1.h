#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Info{
	int num;
	vector<double> mass, x, y, z;
	double xcm, ycm, zcm;
	double total_mass;
};


void readFile(string fileName, Info &data) {
	ifstream File;

	File.open(fileName);

	if (!File.is_open())
	{
		cout << "Error reading file";
		return;
	}

	File >> data.num;

	// Resize to avoid multiple reallocations
	data.mass.resize(data.num);
	data.x.resize(data.num);
	data.y.resize(data.num);
	data.z.resize(data.num);

	for (int i = 0; i < data.num; i++)
	{
		File >> data.mass[i];
		File >> data.x[i];
		File >> data.y[i];
		File >> data.z[i];
	}

	// Find total mass (needed for later)
	data.total_mass = 0;
	for (int i = 0; i < data.num; i++) {
		data.total_mass += data.mass[i];
	}


	File.close();

}


void COM (Info &data) {
	double sum_x = 0;
	double sum_y = 0;
	double sum_z = 0;
	for (int i = 0; i < data.num; i++)
	{
		sum_x += data.x[i] * data.mass[i];
		sum_y += data.y[i] * data.mass[i];
		sum_z += data.z[i] * data.mass[i];
	}

	data.xcm = sum_x / data.total_mass;
	data.ycm = sum_y / data.total_mass;
	data.zcm = sum_z / data.total_mass;
}