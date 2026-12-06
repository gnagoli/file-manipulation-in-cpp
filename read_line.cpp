#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	// Open existing file for reading
	ifstream file("test.txt");
	
	// check if the file exist
	if(!file)
	{
		cerr << "Error opening file";
		return 1;
	}

	string text;

	// Read a complete line 
	if(getline(file, text))
	{
		cout << "Reading string: " << text ;
	}

	// Close the file
	file.close();

	return 0;
}


