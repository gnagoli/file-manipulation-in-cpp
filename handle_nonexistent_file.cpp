#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	ifstream file("nonexistant_file.txt");

	if(!file.is_open())
	{
		cerr << "Error: Unable to open file!" << endl; 
		return 1;
	}

	file.close();

	return 0;
}
