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
        Circuit() { timeOfLastEvent = 0; }
        void simulate();
        void addGate(Gate* g)  { gates.push_back(g); }
        void addWire(Wire* w, int index);
        void setName(string n) { circuitName = n;    }
        void addEvent(string wn, int t, value wv);
	    Wire* getWirePtr(string wn);
	    Wire* getWire(int index) { return wires.at(index - 1); }        
        void print(int TOLE);     
        string getName() { return circuitName; }
        int getTimeOfLastEvent() { return timeOfLastEvent; }
    private:
        vector<Gate*> gates = {};
        vector<Wire*> wires = {};
        priority_queue<Event> eventsQueue;
        string circuitName;
        int timeOfLastEvent;
 };
