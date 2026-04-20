/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

#include "Event.h"


//reverse queue priority to low, so low time value goes first
bool operator<(const Event& e1, const Event& e2) {
    if (e1.time == e2.time) {
        return e1.count > e2.count;
        //FIXME make count increment somehow
    }

    return e1.time > e2.time;
}
