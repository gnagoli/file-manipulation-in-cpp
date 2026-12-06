#include <iostream>
#include <fstream>
#include <string>
#include <cstdint>

using namespace std;


int main()
{

	string str = "Hello World";
	
	// Open binary file for writting
	ofstream file("test.bin", ios::binary);

	if(!file)
	{
		cerr  << "Error opening file";
		return 1;
	}

	// Store string length as 32-bit integer
	uint32_t length = static_cast<uint32_t>(str.size());

	file.write(reinterpret_cast<const char*>(&length), sizeof(length));

	// Write string characters
	file.write(str.data(), length);

	file.close();

	if(!file)
	{
		cerr << "Error writing to binary file ";
		return 1;
	}

	cout << "Binary file written successfully";

	return 0;
}
