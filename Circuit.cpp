/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

#include <iostream>
#include "Circuit.h"
#include "Wire.h"


void Circuit::addWire(Wire *w, int index) { 

    if (index >= wires.size()) wires.resize(index, new Wire(-1, " "));
    wires.at(index - 1) = w;
}
void Circuit::addEvent(string wn, int t, value wv) {
   Event e(wn, t, wv);
   eventsQueue.push(e);
}

void Circuit::print(int TOLE) {
   unsigned int timeIntervals = 0;
   
   cout << circuitName;
   for (Wire* w : wires) {
       if (w->getIndex() != -1) {
           cout << endl << w->getName() << " |";
           w->printHistory(this->getTimeOfLastEvent());
           if (++timeIntervals == 60) { break; }
       }
   }

   cout << "\n   ";

   for (int i = 0; i <= TOLE; i++) {
      cout << i % 10;
   }

   cout << endl << "   ";

   for (int i = 0; i <= (TOLE / 10); i++) {
      cout << i << "         ";
   }

   cout << endl;

}

Wire* Circuit::getWirePtr(string wn) {
	for (int i = 0; i < wires.size(); i++) {
	if (wires.at(i)->getName() == wn) return wires.at(i);
		if (wires.at(i)->getName() == wn) return wires.at(i);
	}
	return nullptr;
}
		
void Circuit::simulate() {
   value past;
   value future;
   bool causesChange;
   Event e = eventsQueue.top();
   Wire* thisWire = getWirePtr(e.getWireName());
    
   while (!eventsQueue.empty() && e.getTime() < 61) {
      e = eventsQueue.top();
      cout << e.getWireName() << " " << e.getTime() << " " << e.getWireVal() << " " << e.getCount() << endl;
      thisWire = getWirePtr(e.getWireName());

      //check if the event changes a future wire state
      for (Gate* g : thisWire->getDrives()) {
         past = g->evaluate();

         //hypothetical evaluation of gate with wire's new value
         future = g->evaluate(e.getWireVal(), g->getInput(!(g->getWireIndex(thisWire)))->getState());
         causesChange = (past != future);
         
         if (causesChange) {
            //queue new event
            addEvent(g->getOutput()->getName(), e.getTime() + g->getDelay(), future);
         }
      }

      thisWire->setState(e.getWireVal(), e.getTime());

      if (eventsQueue.size() == 1 || e.getTime() == 60) {
         
      }

      eventsQueue.pop();
   }

   timeOfLastEvent = e.getTime();
}

