/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

using namespace std;

#include <vector>
#include <queue>
#include "Wire.h"
#include "Gate.h"
#include "Event.h"
#pragma once

 class Circuit {
    public:
        void simulate();
        void addGate(Gate* g)  { gates.push_back(g); }
        void addWire(Wire* w)  { wires.push_back(w); }
        void setName(string n) { circuitName = n;    }
        void addEvent(string wn, int t, value wv);
<<<<<<< HEAD
	Wire* getWirePtr(string wn);
	Wire* getWire(int index) { return wires.at(index - 1); }        
=======
        void print();
	    Wire* getWire(int index) { return wires.at(index - 1); }        
>>>>>>> 7b9e1d09e22f4a59a14a05f4c3d35d54640ddd0f
        string getName() { return circuitName; }
    private:
        vector<Gate*> gates;
        vector<Wire*> wires;
        priority_queue<Event*> eventsQueue;
        string circuitName;
 };
