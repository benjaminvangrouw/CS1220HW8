/**********************************************
* Author: Benjamin Van Grouw
* Date: 03/31/2026
* CS1220 Final Project
* Team 2
**********************************************/

#include <iostream>
#include "Wire.h"

Wire::Wire(int wi, string wn, value ws) {
    wireIndex = wi;
    wireName = wn;
    lastTimeChange = 0;
    wireHistory.push_back(value::INDETERMINATE);
    setState(ws, lastTimeChange);
}

void Wire::setState  (value ws, int time) {
    if (wireHistory.size() <= time) {
        wireHistory.resize(time + 1, wireHistory.back());
    }
    
    wireHistory.at(time) = ws;
    wireState = ws;
}

void Wire::printHistory(int timeOfLastEvent) {    
    if (wireHistory.size() > 61) { wireHistory.resize(61);}
    
    setState(wireHistory.back(), timeOfLastEvent);
    
    for (value i : wireHistory) {
        if (i == -1) {
            cout << "X";
        }
        else if (i == 0) {
            cout << "_";
        }
        else {
            cout << "-";
        }
    }
}
