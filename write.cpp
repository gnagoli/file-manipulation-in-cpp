#include <iostream>
#include <fstream>
using namespace std;


int main()
{
	//Open file for writting
	ofstream file("test.txt");
	
	// Check whether the file is open
	if(!file.is_open())
	{
		cerr << "Unable to open file" ;
		return 1;
	}

	// write data
	file << "Hello World";

	file.close();

	cout << "File created successfully";

	return 0;
}
