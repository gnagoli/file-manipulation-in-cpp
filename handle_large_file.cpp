#include <iostream>
#include <fstream>
#include <chrono>
#include <string>
using namespace std;

void process_file(const string& filename)
{
	ifstream file(filename, ios::binary);

	if(!file)
	{
		cerr << "Error: Unable to open file. " << endl;
		return;
	}

	const size_t BUFFER_SIZE = 8192;
	char buffer[BUFFER_SIZE];

	size_t total_bytes = 0;
	size_t total_lines = 0;

	char last_char = '\0';
	
	// start mesuring time
	auto start = chrono::steady_clock::now();

	while(file.read(buffer, BUFFER_SIZE) || file.gcount() > 0)
	{
	//	cout << "DEBUG | IN WHILE LOOP " << endl ;
		size_t bytes_read = static_cast<size_t>(file.gcount());

		total_bytes += bytes_read;
		
		// pointer to buffer
		const char* ptr = buffer;
		
		// Count newline characteres
		for(size_t i = 0; i < bytes_read; i++)
		{
		//	cout << "DEBUG | IN FOR LOOP " << endl;
			if(*(ptr + i) == '\n') 
			{
				total_lines++;
			}
		}

		last_char = buffer[bytes_read - 1];
	}


	if(file.bad())
	{
		cerr << "Error: File reading failed. "<< endl;
		return;
	}
	
	if(file.eof())
	{
		cout << "Reached end of file." << endl;
	}
	else
	{
		cerr << "Error file reading failed" << endl;
	}


	// Count the final line without a newline
	if(total_bytes > 0 && last_char != '\n')
	{
		total_lines++;
	}

	auto end = chrono::steady_clock::now();

	chrono::duration<double> elapsed  = end - start;

	cout << "Total Bytes: " << total_bytes << endl;
	cout << "Total Lines: " << total_lines << endl;
	cout << "Time taken:  " << elapsed.count() << " seconds" << endl;

}


int main()
{
	// Create a sample input file
	ofstream sample("file.txt", ios::binary);

	if(!sample)
	{
		cerr << "Error creating sample file ";
		return 1;
	}

	sample << "Hello world\n";
	sample << "Welcome \n";
	sample << "C++ File Handling\n";

	sample.close();
		
	if(!sample)
	{
		cerr << "Error writing sample file ";
		return 1;
	}

	// Process file
	process_file("file.txt");

	return 0;
}
