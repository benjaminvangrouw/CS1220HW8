/**********************************************
* Author: Benjamin Van Grouw
* Date: 03/31/2026
* CS1220 Final Project
* Team 2
**********************************************/

using namespace std;
#include <string>
#include <vector>

enum value { INDETERMINATE = -1, LOW, HIGH };

class Wire {
    private:
        value         wireState;
        string        wireName;
        int           wireIndex;
        vector<value> wireHistory;

        // We are solving this in a slightly different way than was
        // described in class, so these wires do not need to know 
        // what gates they are driving

    public:
        Wire(value ws = UNDEFINED, string wn = "", int wi = 0);
        void setState  (value ws) { wireState = ws; }
        void setHistory(value h)  { wireHistory.push_back(h); }
        
        value getState()         const { return wireState; }
        string    getName()      const { return wireName;  }
        int       getIndex()     const { return wireIndex; }
        void      printHistory() const;
};
