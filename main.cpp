/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/
#include <iostream>
#include <fstream>
#include <string>
#include "Gate.h"
#include "Wire.h"
#include "Circuit.h"
using namespace std;

int main() {

	// Get input
	cout << "Enter <quit> at prompt to quit program.\nEnter the name of the circuit test file (base name only): ";
	string baseFileName = "";
	cin >> baseFileName;
	if (baseFileName == "quit") return 0;

	// Open files
	ifstream circuitFile(baseFileName + ".txt");
	ifstream vectorFile(baseFileName + "_v.txt");
	if (!circuitFile.is_open() || !vectorFile.is_open()) {
		cerr << "Error: One or more files were not found!" << endl;
		exit;
	}
	Circuit* circuit = new Circuit;
	string next, name, trash;
	int index;
	// While there are more characters in the file
	while (circuitFile >> next) {
		// Keyword <CIRCUIT>
		if (next == "CIRCUIT") {
			circuitFile >> next;
			circuit->setName(next);
		}
		// Keyword <INPUT> or <OUTPUT>
		else if (next == "INPUT" || next == "OUTPUT") {
			circuitFile >> name >> index;
			Wire *newWire = new Wire(index, name);
			circuit->addWire(newWire, index);
		}
		else {
			// Keyword <AND> <OR> <XOR> <NAND> <NOR> <XNOR> <NOT>
			int delay;
			int input1;
			int input2;
			int output;
			GateType type;
			Gate* newGate;
			if (next == "NOT") {
				type = GateType::NOT;
				circuitFile >> delay >> trash >> input1 >> output;
				newGate = new Gate(type, delay, circuit->getWire(input1), new Wire(0, " "), circuit->getWire(output));
				circuit->getWire(input1)->setDrives(newGate);
			}
			else {
				circuitFile >> delay >> trash >> input1 >> input2 >> output;
				if (next == "AND") type = GateType::AND;
				else if (next == "OR") type = GateType::OR;
				else if (next == "XOR") type = GateType::XOR;
				else if (next == "NAND") type = GateType::NAND;
				else if (next == "NOR") type = GateType::NOR;
				else if (next == "XNOR") type = GateType::XNOR;
				else cerr << "Invalid keyword in file: " << next << endl;
				newGate = new Gate(type, delay, circuit->getWire(input1), circuit->getWire(input2), circuit->getWire(output));
				circuit->getWire(input1)->setDrives(newGate);
				circuit->getWire(input2)->setDrives(newGate);
			}
			circuit->addGate(newGate);

		}
	}
	// While there are more characters in the file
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
	circuit->print(circuit->getTimeOfLastEvent());
	delete circuit;
}