#include <iostream>
#include <fstream>
#include <string>
using namespace std;


int main()
{
	// Open the existing file for reading
	ifstream file("test.txt");

	if(!file)
	{
		cerr << "Error opening file";
		return 1;
	}

	string text;

	// read the first word
	if(file >> text)
	{
		cout << "Read string: " << text ;
	}

	return 0;
}
