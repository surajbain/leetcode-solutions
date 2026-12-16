class MyCalendarTwo {
    map<int, int> diff; 

public:
    MyCalendarTwo() {}

    bool book(int start, int end) {
        diff[start]++;
        diff[end]--;
        
        int cur = 0;
        for (auto& [t, d] : diff) {
            cur += d;
            if (cur >= 3) {
                diff[start]--;
                diff[end]++;
                if (diff[start] == 0) diff.erase(start);
                if (diff[end] == 0) diff.erase(end);
                return false;
            }
        }
        return true;
    }
};