/**********************************************
* Author: Benjamin Van Grouw
* Date: 03/31/2026
* CS1220 Final Project
* Team 2
**********************************************/

using namespace std;
#include <string>
#include <vector>
#include <Gate.h>

enum value { INDETERMINATE = -1, LOW, HIGH };

class Wire {
    private:
        value         wireState;
        string        wireName;
        int           wireIndex;
        vector<value> wireHistory;
        vector<Gate*> drives;

    public:
        Wire(value ws = value::INDETERMINATE, string wn = "", int wi = 0);

        void setState  (value ws) { wireState = ws;           }
        void setHistory(value h)  { wireHistory.push_back(h); }
        void setDrives (Gate* d)  { drives.push_back(d);      }
        
        value         getState()     const { return wireState; }
        string        getName()      const { return wireName;  }
        int           getIndex()     const { return wireIndex; }
        vector<Gate*> getDrives()    const { return drives;    }

        void   printHistory() const;
};
