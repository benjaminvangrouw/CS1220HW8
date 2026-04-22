/****************************************
 * Authors: Benjamin Van Grouw and David Hokuf
 * Date:
 * *************************************/
/*
#include <iostream>
#include <fstream>
#include <string>
#include "Gate.h"
#include "Wire.h"
#include "Circuit.h"
using namespace std;

void parseCircuitFile (string, Circuit*);
void parseVectorFile(string, Circuit*);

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
		Circuit *circuit = new Circuit;
		parseCircuitFile(baseFileName, circuit);
		parseVectorFile(baseFileName, circuit);
		circuitFile.close();
		vectorFile.close();
		circuit->simulate();
		circuit->print();
	}	
}

void parseCircuitFile (string fileName, Circuit* circuit) {
	
	ifstream circuitFile(fileName + ".txt");
	string next, name, trash;
	int index;
	// While there are more characters in the file
	while (circuitFile >> next) {
		cout << next << endl;
		// Keyword <CIRCUIT>
		if (next == "CIRCUIT") {
			*circuitFile >> next;
			cout << next;
			circuit->setName(next);
		}
		// Keyword <INPUT> or <OUTPUT>
		else if (next == "INPUT" || next == "OUTPUT") {
			circuitFile >> name >> index;
			cout << name << " " << index << endl;
			Wire newWire(index, name);
			cout << newWire.getName() << endl;
			circuit->addWire(&newWire);
		}
		else {
			// Keyword <AND> <OR> <XOR> <NAND> <NOR> <XNOR> <NOT>
			int delay;
			int input1;
			int input2;
			int output;
			GateType type;
			circuitFile >> delay >> trash >> input1 >> input2 >> output;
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

void parseVectorFile (string fileName, Circuit* circuit) {
	
	ifstream vectorFile(fileName + "_v.txt");
	string next;
	// While thre are more characters in the file
	while (vectorFile >> next) {
		string trash;
		// Keyword <VECTOR>
	
		if (next == "VECTOR") vectorFile >> trash;		
		// Keyword <INPUT>
		else if (next == "INPUT") {
			string name;
			int time;
			int stateInt;
			value stateValue;
			vectorFile >> name >> time >> stateInt;
			circuit->addEvent(name, time, (stateInt ? value::HIGH : value::LOW));
		}
		else cerr << "Invalid keyword: " << next << endl;		
	}
}
*/
#include <iostream>
#include <fstream>
#include <string>
#include "Gate.h"
#include "Wire.h"
#include "Circuit.h"
using namespace std;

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
		Circuit* circuit = new Circuit;
		string next, name, trash;
		int index;
		// While there are more characters in the file
		while (circuitFile >> next) {
			cout << next << endl;
			// Keyword <CIRCUIT>
			if (next == "CIRCUIT") {
				circuitFile >> next;
				circuit->setName(next);
			}
			// Keyword <INPUT> or <OUTPUT>
			else if (next == "INPUT" || next == "OUTPUT") {
				circuitFile >> name >> index;
				cout << name << " " << index << endl;
				Wire *newWire = new Wire(index, name);
				cout << newWire->getName() << endl;
				circuit->addWire(newWire);
			}
			else {
				// Keyword <AND> <OR> <XOR> <NAND> <NOR> <XNOR> <NOT>
				int delay;
				int input1;
				int input2;
				int output;
				GateType type;
				circuitFile >> delay >> trash >> input1 >> input2 >> output;
				if (next == "AND") type = GateType::AND;
				else if (next == "OR") type = GateType::OR;
				else if (next == "XOR") type = GateType::XOR;
				else if (next == "NAND") type = GateType::NAND;
				else if (next == "NOR") type = GateType::NOR;
				else if (next == "NOT") type = GateType::NOT;
				else if (next == "XNOR") type = GateType::XNOR;
				else cerr << "Invalid keyword in file: " << next << endl;
				Gate *newGate = new Gate(type, delay, circuit->getWire(input1), circuit->getWire(input2), circuit->getWire(output));
				circuit->addGate(newGate);

			}
		}
		// While thre are more characters in the file
		while (vectorFile >> next) {
			string trash;
			// Keyword <VECTOR>

			if (next == "VECTOR") vectorFile >> trash;
			// Keyword <INPUT>
			else if (next == "INPUT") {
				string name;
				int time;
				int stateInt;
				value stateValue;
				vectorFile >> name >> time >> stateInt;
				circuit->addEvent(name, time, (stateInt ? value::HIGH : value::LOW));
			}
			else cerr << "Invalid keyword: " << next << endl;
		}
		circuitFile.close();
		vectorFile.close();
		circuit->simulate();
		circuit->print();
		delete circuit;
	}
}