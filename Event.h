class Event {
    public:
        Event(int wn, int t, value wv, int c) {
            wireNum = wn;
            time = t;
            wireVal = wv;
            count = c;
        }

    private:
        int wireNum;
        int time;
        value wireVal;
        int count;
}
        
