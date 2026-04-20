/******************************
 * 
 * 
 * 
 *****************************/

using namespace std;

#include <vector>
#include <queue>
#include "Wire.h"
#include "Gate.h"
#include "Event.h"

 class Circuit {
    public:
        void simulate();
        void addGate(Gate* g);
        void addWire(Wire* w);
        void setName();
        string getName();
    private:
        vector<Gate*> gates;
        vector<Wire*> wires;
        priority_queue<Event*> eventsQueue;
        string circuitName;
 }