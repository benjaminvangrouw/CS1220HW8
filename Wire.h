/****************************************
 * Author: Benjamin Van Grouw
 * Date: 03/31/2026
 * CS1220 Final Project
 * Team 2
 ***************************************/

using namespace std;
#include <string>
#include <vector>

class Wire {
    private:
        enum wireState { undefined = -1, low, high };
        wireState value;
        string wireName;
        int wireIndex;
        vector<wireState> wireHistory;
    public:
        Wire();
        void setState  (int );
        void setHistory(int );
        
        wireState getState()     const;
        string    getName()      const;
        int       getIndex()     const;
        void      printHistory() const;
}
