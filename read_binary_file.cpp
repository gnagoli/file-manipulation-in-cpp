#include <iostream>
#include <fstream>
#include <string>
#include <cstdint>
using namespace std;


int main()
{
	ifstream file("test.bin", ios::binary);

	if(!file)
	{
		cerr << "Error opening file ";
		return 1;
	}

	// Read the stored string length
	uint32_t length = 0;

	if(!file.read(reinterpret_cast<char*>(&length), sizeof(length)))
	{
		cerr << "Error reading string length";
	}

	//Rject unresonably large lengths
	const uint32_t MAX_LENGTH = 1024 * 1024;

	if(length > MAX_LENGTH)
	{
		cerr << "Invalid string length ";
		return 1;
	}
	
	// Allocate storage for the string
	string str(length, '\0');
	
	// Read the string data
	if(length > 0 && !file.read(&str[0], length))
	{
		cerr << "Error reading string data";
	}

	cout << "File Data: " << str ;

	return 0;

}
