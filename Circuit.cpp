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

 void simulate() {
    
 }

