// Authors: David Hokuf and Benjamin Van Grouw
// 03/31/26
// CS1220 Final Project

#include "Gate.h"

Gate::Gate(GateType type, int delay, Wire* input1, Wire* input2, Wire* output) {
    this->type   = type;
    this->delay  = delay;
    this->input1 = input1;
    this->input2 = input2;
    this->output = output;
}

// Return the input wires
Wire* Gate::getInput(int index) const {
	if (index == 0) return input1;
	else return input2;
}

// Get the output wires
Wire* Gate::getOutput() const {
	return output;
}

int Gate::getWireIndex(Wire* wp) {
	if (wp->getIndex() == input2->getIndex()) {
		return 1;
	}
	else { return 0; }
}

// Evaluate the gate logic
value Gate::evaluate(value wire1, value wire2) const {

	value in1 = wire1;
	value in2 = wire2;

	switch (type) {
		
	case AND:
		if (in1 == HIGH && in2 == HIGH) return HIGH;
		else if (in1 == LOW || in2 == LOW) return LOW;
		else return INDETERMINATE;
		break;

	case OR:
		if (in1 == LOW && in2 == LOW) return LOW;
		else if (in1 == HIGH || in2 == HIGH) return HIGH;
		else return INDETERMINATE;
		break;

	case XOR:
		if ((in1 == HIGH && in2 == LOW) || (in1 == LOW && in2 == HIGH)) return HIGH;
		else if ((in1 == LOW && in2 == LOW) || (in1 == HIGH && in2 == HIGH)) return LOW;
		else return INDETERMINATE;
		break;

	case NAND:
		if (in1 == HIGH && in2 == HIGH) return LOW;
		else if (in1 == LOW || in2 == LOW) return HIGH;
		else return INDETERMINATE;
		break;

	case NOR:
		if (in1 == LOW && in2 == LOW) return HIGH;
		else if (in1 == HIGH || in2 == HIGH) return LOW;
		else return INDETERMINATE;
		break;

	case XNOR:
		if ((in1 == HIGH && in2 == LOW) || (in1 == LOW && in2 == HIGH)) return LOW;
		else if ((in1 == LOW && in2 == LOW) || (in1 == HIGH && in2 == HIGH)) return HIGH;
		else return INDETERMINATE;
		break;
	case NOT:
		if (in1 == HIGH) return LOW;
		if (in1 == LOW) return HIGH;
		else return INDETERMINATE;
		break;
	}
	return INDETERMINATE;
}

value Gate::evaluate() const {
	return evaluate(input1->getState(), input2->getState());
	
}
