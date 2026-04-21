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
		circuit.simulate();
		circuit.print();
	}	
}

void parseCircuitFile (ifstream* circuitFile, Circuit* circuit) {
	
	string next, name, trash;
	int index;
	// While there are more characters in the file
	while (*circuitFile >> next) {
		// Keyword <CIRCUIT>
		if (next == "CIRCUIT") {
			*circuitFile >> next;
			cout << next;
			circuit->setName(next);
		}
		// Keyword <INPUT> or <OUTPUT>
		else if (next == "INPUT" || next == "OUTPUT") {
			*circuitFile >> name;
			*circuitFile >> index;
			Wire newWire(index, name);
			circuit->addWire(&newWire);
		}
		else {
			// Keyword <AND> <OR> <XOR> <NAND> <NOR> <XNOR> <NOT>
			int delay;
			int input1;
			int input2;
			int output;
			GateType type;
			*circuitFile >> delay;
			*circuitFile >> trash;
			*circuitFile >> input1 >> input2 >> output;
			if (next == "AND") type = GateType::AND;
			else if (next == "OR") type = GateType::OR;
			else if (next == "XOR") type = GateType::XOR;
			else if (next == "NAND") type = GateType::NAND;
			else if (next == "NOR") type = GateType::NOR;
			else if (next == "NOT") type = GateType::NOT;
			else if (next == "XNOR") type = GateType::XNOR;
			else cerr << "Invalid keyword in file: " << next << endl;
			Gate newGate(type, delay, circuit->getWire(input1), circuit->getWire(input2), circuit->getWire(output));
			circuit->addGate(&newGate);
		}	
	}
}

void parseVectorFile (ifstream *vectorFile, Circuit* circuit) {
	
	string next;
	// While thre are more characters in the file
	while (*vectorFile >> next) {
		string trash;
		// Keyword <VECTOR>
	
		if (next == "VECTOR") *vectorFile >> trash;		
		// Keyword <INPUT>
		else if (next == "INPUT") {
			string name;
			int time;
			int stateInt;
			value stateValue;
			*vectorFile >> name >> time >> stateInt;
			circuit->addEvent(name, time, (stateInt ? value::HIGH : value::LOW));
		}
		else cerr << "Invalid keyword: " << next << endl;		
	}
}
