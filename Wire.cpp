/**********************************************
* Author: Benjamin Van Grouw
* Date: 03/31/2026
* CS1220 Final Project
* Team 2
**********************************************/

#include <iostream>
#include <Wire.h>

Wire::Wire(value ws, string wn, int wi) {
    wireState = ws;
    wireName  = wn;
    wireIndex = wi;
}

void Wire::printHistory() const {
    for (value i : wireHistory) {
        cout << i;
    }
}
