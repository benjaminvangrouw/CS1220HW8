/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

 #include <iostream>
#include "Circuit.h"

void Circuit::addEvent(string wn, int t, value wv) {
   Event* e = new Event(wn, t, wv);
   eventsQueue.push(e);
}

void Circuit::print() {
   unsigned int timeIntervals = 0;
   
   cout << circuitName;

   for (Wire* w : wires) {
      cout << endl << w->getName() << " |";
      w->printHistory();
      if (++timeIntervals == 60) { break; }      
   }

   cout << "\n  ";

   for (int i = 0; i < timeIntervals; i++) {
      cout << "_";
   }

   for (int i = 0; i < timeIntervals; i++) {
      cout << "";
   }

}

Wire* Circuit::getWirePtr(string wn) {
	cout << "entering getWirePtr" << endl;
	for (int i = 0; i < wires.size(); i++) {
	cout << "entered for loop" << endl;
	cout << "name: " << wires.at(i)->getName() << endl;	
	if (wires.at(i)->getName() == wn) return wires.at(i);
	cout << "wn: " << wn << "current wire: " << wires.at(i)->getName() << endl;
      cout << wires.at(i)->getName();
		if (wires.at(i)->getName() == wn) return wires.at(i);
	}
	return nullptr;
}
		
void Circuit::simulate() {
   value past;
   value future;
   bool causesChange;
   Event* e = eventsQueue.top();
   cout << e->getWireName();
   Wire* thisWire = getWirePtr(e->getWireName());
    
   while (!eventsQueue.empty()) {
      e = eventsQueue.top();
      thisWire = getWirePtr(e->getWireName());

      //check if the event changes a future wire state
      for (Gate* g : thisWire->getDrives()) {
         past = g->evaluate();

         //hypothetical evaluation of gate with wire's new value
         future = g->evaluate(e->getWireVal(), g->getInput(!(g->getWireIndex(thisWire)))->getState());
         causesChange = (past != future);
         
         if (causesChange) {
            //queue new event
            addEvent(thisWire->getName(), e->getTime() + g->getDelay(), future);
         }
      }

      thisWire->setState(e->getWireVal(), e->getTime());

      eventsQueue.pop();
   }
}

