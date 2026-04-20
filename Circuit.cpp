/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

#include "Circuit.h"


<<<<<<< HEAD
 void Circuit::addEvent(string wn, int t, value wv) {
    Event* e = new Event(wn, t, wv);
    eventsQueue.push(e);
 }

=======
void Circuit::addEvent(int wn, int t, value wv) {
   Event* e = new Event(wn, t, wv);
   eventsQueue.push(e);
}

void Circuit::simulate() {
   value past;
   value future;
   bool causesChange;
}
>>>>>>> ad8c6ae78e1ab6a2a4df76c17010349ff242f095

void Circuit::addGate(Gate* g) {
   gates.push_back(g);
}

void Circuit::simulate() {
   value past;
   value future;
   bool causesChange;
   Event* e = eventsQueue.top();
   Wire* thisWire = wires.at(e->getWireNum());
    
   while (!eventsQueue.empty()) {
      e = eventsQueue.top();
      thisWire = wires.at(e->getWireNum());

      //check if the event changes a future wire state
      for (Gate* g : thisWire->getDrives()) {
         past = g->evaluate();

         //hypothetical evaluation of gate with wire's new value
         future = g->evaluate(e->getWireVal(), g->getInput(!(g->getWireIndex(thisWire)))->getState());
         causesChange = (past != future);
         
         if (causesChange) {
            //queue new event
            addEvent(thisWire->getIndex(), e->getTime(), future);
         }
      }

      thisWire->setState(e->getWireVal());

      eventsQueue.pop();
   }
}

