/******************************
 * 
 * 
 * 
 *****************************/

using namespace std;

#include <vector>
#include "Wire.h"
#include "Gate.h"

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
        string circuitName;
 }