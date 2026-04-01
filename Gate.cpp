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

}

// Get the output wires
Wire* Gate::getOutput() const {

}

// Evaluate the gate logic
wireState Gate::evaluate() const {

}