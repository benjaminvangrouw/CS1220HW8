// Authors: David Hokuf and Benjamin Van Grouw
// 03/31/26
// CS1220 Final Project

#include "Wire.h"
#pragma once

<<<<<<< HEAD
=======
class Wire;

enum value { INDETERMINATE = -1, LOW, HIGH };

>>>>>>> 1ef63a4cee7dbe08692d030b745d6fbec53cc5ff
// Types of gates available
enum GateType {
	AND,
	OR,
	XOR,
	NAND,
	NOR,
	XNOR,

};

class Gate {

public:

	Gate(GateType type, int delay, Wire * input1, Wire * input2, Wire * output);
	int getDelay () const { return delay; }
	Wire* getInput(int index) const;
	Wire* getOutput() const;
	value evaluate() const;

private:

	GateType type;
	int delay;
	Wire* input1, * input2;
Wire* output;
};
