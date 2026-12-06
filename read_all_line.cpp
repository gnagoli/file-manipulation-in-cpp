#include <iostream>
#include <fstream>
#include <string>



using namespace std;

int main()
{
	// Open file for reading
	ifstream file("file.txt");

	// check if the file exist
	if(!file)
	{
		cerr << "Error Unable to open file!";
		return 1;
	}

	string line;

	// Read the lines until extraction fails
	while(getline(file, line))
	{
		cout << line << endl;
	}

	// Check why reading stoped
	if(file.bad())
	{
		cerr << "Error: File reading failed!" << endl;
		return 1;
	}

	// Check if the reading ends without error
	if(file.eof())
	{
		cout << "Reached end of file." << endl;
	}
	else
	{
		cerr << "Error file reading failed!" << endl;
		return 1;
	}

	return 0;
}
