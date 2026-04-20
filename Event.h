/***************************************************
 * Authors: David Hokuf and Benjamin Van Grouw
 * Date: 04/20/2026
 * CS1220 Final Project
 * Team 2
 ***************************************************/

class Event {
    public:
        Event(int wn, int t, value wv, int c = 0) {
            wireNum = wn;
            time = t;
            wireVal = wv;
            count = c;
        }

        int   getWireNum() { return wireNum; }
        int   getTime()    { return time;    }
        value getWireVal() { return wireVal; }
        int   getCount()   { return count;   }

        friend bool operator<(const Event& e1, const Event& e2);
    private:
        int   wireNum;
        int   time;
        value wireVal;
        int   count;
};
        
