#include <iostream>
#include <fstream>
using namespace std;


int main()
{
	// Open file for output only
	fstream file("test.txt", ios::out);

	if(!file.is_open())
	{
		cerr << "Error: Unable to open file! " << endl;

		return 1;
	}

	string line;
	
	// Attempt to read from an output-only stream
	if(!getline(file, line)){
		cerr << "Error: failed to read data" << endl;
	}

	file.close();
	return 0;
}
