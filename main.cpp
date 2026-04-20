/****************************************
 * Authors: Benjmain Van Grouw and David Hokuf
 * Date:
 * *************************************/

#include <iostream>
#include <fstream>
#include <string>
#include "Gate.h"
#include "Wire.h"
using namespace std;

void parseCircuitFile (ifstream*);
void parseVectorFile(ifstream*);

int main() {
	
	// Main while loop
	while (1) {
		
		// Get input
		cout << "Enter <quit> at prompt to quit program.\nEnter the name of the circuit test file (base name only): ";
		string baseFileName = "";
		cin >> baseFileName;
		if (baseFileName == "quit") return 0;
		
		// Open files
		ifstream circuitFile(baseFileName + ".txt");
		ifstream vectorFile(baseFileName + "_v.txt");
		if (!circuitFile.is_open() || !vectorFile.is_open()) cerr << "Error: One or more files were not found!" << endl;
		parseCircuitFile(&circuitFile);
		parseVectorFile(&vectorFile);
		circuitFile.close();
		vectorFile.close();
	}	
}

void parseCircuitFile (ifstream* circuitFile) {
	
	string line;
	// While there are more lines in the file
	while (getline(*circuitFile, line)) {
		cout << line << endl;	
	}
}

void parseVectorFile (ifstream *vectorFile) {
	
	string line;
	// While there are more lines in the file
	while (getline(*vectorFile, line)) {
		cout << line << endl;
	}
}
