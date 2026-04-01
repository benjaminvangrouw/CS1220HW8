// Authors: David Hokuf and Benjamin Van Grouw
// 03/31/26
// CS1220 Final Project

#include <Gate.h>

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

// Evaluate the gate logic
value Gate::evaluate() const {

	switch (type) {
		
	case AND:
		if (input1->getState() == HIGH && input2->getState() == HIGH) return HIGH;
		else if (input1->getState() == LOW || input2->getState() == LOW) return LOW;
		else return INDETERMINATE;
		break;

	case OR:
		if (input1->getState() == LOW && input2->getState() == LOW) return LOW;
		else if (input1->getState() == HIGH || input2->getState() == HIGH) return HIGH;
		else return INDETERMINATE;
		break;

	case XOR:
		if ((input1->getState() == HIGH && input2->getState() == LOW) || (input1->getState() == LOW && input2->getState() == HIGH)) return HIGH;
		else if ((input1->getState() == LOW && input2->getState() == LOW) || (input1->getState() == HIGH && input2->getState() == HIGH)) return LOW;
		else return INDETERMINATE;
		break;

	case NAND:
		if (input1->getState() == HIGH && input2->getState() == HIGH) return LOW;
		else if (input1->getState() == LOW || input2->getState() == LOW) return HIGH;
		else return INDETERMINATE;
		break;

	case NOR:
		if (input1->getState() == LOW && input2->getState() == LOW) return HIGH;
		else if (input1->getState() == HIGH || input2->getState() == HIGH) return LOW;
		else return INDETERMINATE;
		break;

	case XNOR:
		if ((input1->getState() == HIGH && input2->getState() == LOW) || (input1->getState() == LOW && input2->getState() == HIGH)) return LOW;
		else if ((input1->getState() == LOW && input2->getState() == LOW) || (input1->getState() == HIGH && input2->getState() == HIGH)) return HIGH;
		else return INDETERMINATE;
		break;
	}
}