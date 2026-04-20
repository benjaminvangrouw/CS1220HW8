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
        Event(string wn, int t, value wv, int c = 0) {
            wireName = wn;
            time = t;
            wireVal = wv;
            count = c;
        }

        string   getWireName() { return wireName; }
        int   getTime()    { return time;    }
        value getWireVal() { return wireVal; }
        int   getCount()   { return count;   }
<<<<<<< HEAD
=======

>>>>>>> 7b9e1d09e22f4a59a14a05f4c3d35d54640ddd0f
        friend bool operator<(const Event& e1, const Event& e2);
    private:
        string wireName;
        int   time;
        value wireVal;
        int   count;
};
        
