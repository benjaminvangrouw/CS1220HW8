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
        vector<Gate*> gates;
        vector<Wire*> wires;
 }