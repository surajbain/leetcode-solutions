class MyCalendar {
    map<int, int> calendar; 
public:
    MyCalendar() {}
    
    bool book(int start, int end) {
        auto it = calendar.lower_bound(start);
        if (it != calendar.end() && it->first < end) {
            return false;
        }
        if (it != calendar.begin()) {
            auto prev = std::prev(it);
            if (prev->second > start) {
                return false;
            }
        }
        
        calendar[start] = end;
        return true;
    }
};