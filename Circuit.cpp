/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

#include "Circuit.h"

 void Circuit::addGate(Gate* g) {
    gates.push_back(g);
 }

 void Circuit::addEvent(int wn, int t, value wv) {
    Event* e = new Event(wn, t, wv);
    eventsQueue.push(e);
 }

 void Circuit::simulate() {
    value past;
    value future;
    bool causesChange;
    
    Event* e = eventsQueue.top();
    eventsQueue.pop();

    Wire* thisWire = wires.at(e->getWireNum());

    //check if the event changes a future wire state
    for (Gate* g : thisWire->getDrives()) {
        past   = g->evaluate();
        future = g->evaluate(e->getWireVal(), ); //FIXME
        causesChange = (past != future);
        if (causesChange) {
            //queue new event
        }
    }

    wires.at(i)->setState(e->getWireVal());
 }

