// Authors: David Hokuf and Benjamin Van Grouw
// 03/31/26
// CS1220 Final Project

#pragma once

#include "Wire.h"

enum GateType {
	AND,
	OR,
	XOR,
	NAND,
	NOR,
	XNOR,

};

class Gate() {

public:

private:

	enum GateType type;
	int delay;
	Wire* input1, * input2;
}
