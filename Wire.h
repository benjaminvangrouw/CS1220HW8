/**********************************************
* Author: Benjamin Van Grouw
* Date: 03/31/2026
* CS1220 Final Project
* Team 2
**********************************************/

#include <string>
#include <vector>
using namespace std;
#pragma once

class Gate;

enum value { INDETERMINATE = -1, LOW, HIGH };

class Wire {
    private:
        value         wireState;
        string        wireName;
        int           wireIndex;
        vector<value> wireHistory;
        vector<Gate*> drives;
<<<<<<< HEAD
        int lastTimeChange;
=======
        int           lastTimeChange;
>>>>>>> a9dbcd06753c3dd7829115214d792d13b71981f1
    public:
        Wire(int wi, string wn, value ws = value::INDETERMINATE);

        void setState  (value ws, int time);
        void setDrives (Gate* d)           { drives.push_back(d); }
        
        value         getState()     const { return wireState; }
        string        getName()      const { return wireName;  }
        int           getIndex()     const { return wireIndex; }
        vector<Gate*> getDrives()    const { return drives;    }
        void   printHistory() const;
};
