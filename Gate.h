// Authors: David Hokuf and Benjamin Van Grouw
// 03/31/26
// CS1220 Final Project

#include "Wire.h"
#pragma once

// Types of gates available
enum GateType {
	AND,
	OR,
	XOR,
	NAND,
	NOR,
	XNOR,
	NOT,
};

class Gate {

public:

	Gate(GateType type, int delay, Wire * input1, Wire * input2, Wire * output);
	int getDelay () const { return delay; }
	Wire* getInput(int index) const;
	Wire* getOutput() const;
	value evaluate() const;
	value evaluate(value wire1, value wire2) const;
	int getWireIndex(Wire* wp);

private:

	GateType type;
	int delay;
	Wire* input1, * input2;
	Wire* output;
};
