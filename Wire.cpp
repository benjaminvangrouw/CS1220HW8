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
//    for (lastTimeChange; lastTimeChange <= time; lastTimeChange++) {
//        wireHistory.push_back(wireHistory.at(lastTimeChange));
//    }
    if (wireHistory.size() <= time) {
        wireHistory.resize(time + 1, wireHistory.back());
    }
    
    wireHistory.at(time) = ws;
    wireState = ws;
}

void Wire::printHistory() const {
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
