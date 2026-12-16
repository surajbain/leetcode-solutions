class MyCalendarThree {
    map<int, int> diff;
public:
    MyCalendarThree() {}
    
    int book(int start, int end) {
        diff[start]++;
        diff[end]--;
        
        int maxBooking = 0, active = 0;
        for (auto& [time, delta] : diff) {
            active += delta;
            maxBooking = max(maxBooking, active);
        }
        return maxBooking;
    }
};