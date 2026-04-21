/****************************************
 * Authors: Benjamin Van Grouw and David Hokuf
 * Date:
 * *************************************/

#include <iostream>
#include <fstream>
#include <string>
#include "Gate.h"
#include "Wire.h"
#include "Circuit.h"
using namespace std;

void parseCircuitFile (ifstream*, Circuit*);
void parseVectorFile(ifstream*, Circuit*);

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
		Circuit circuit;
		parseCircuitFile(&circuitFile, &circuit);
		parseVectorFile(&vectorFile, &circuit);
		circuitFile.close();
		vectorFile.close();
	}	
}

void parseCircuitFile (ifstream* circuitFile, Circuit* circuit) {
	
	string next, name;
	int index;
	// While there are more characters in the file
	while (*circuitFile >> next) {
		// Keyword <CIRCUIT>
		if (next == "CIRCUIT") {
			*circuitFile >> next;
			circuit->setName(next);
		}
		// Keyword <INPUT> or <OUTPUT>
		else if (next == "INPUT" || next == "OUTPUT") {
			*circuitFile >> name;
			*circuitFile >> index;
			Wire newWire(index, name);
			if (next == "INPUT") {
				circuit->addInput(&newWire);
				return;
			}
			circuit->addOutput(&newWire);
		}
		// Keyword <AND> <OR> <XOR> <NAND> <NOR> <XNOR>
		
			
	}
}

void parseVectorFile (ifstream *vectorFile, Circuit* circuit) {
	
	string next;
	// While thre are more characters in the file
	while (*vectorFile >> next) {
		
	}
}
