/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/
#include "Wire.h"
#include "Gate.h"
#pragma once

class Event {
    public:
        Event(string wn, int t, value wv) {
            wireName = wn;
            time = t;
            wireVal = wv;
            count = arrivalTime++;
        }

        string getWireName() { return wireName; }
        int    getTime()     { return time;     }
        value  getWireVal()  { return wireVal;  }
        int    getCount()    { return count;    }
        friend bool operator<(const Event& e1, const Event& e2);
    private:
        string     wireName;
        int        time;
        value      wireVal;
        int        count;
        static int arrivalTime;
};
        
