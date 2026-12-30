/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {

        std::sort(intervals.begin(), intervals.end(), [](const Interval& x, const Interval& y) {
    return x.start < y.start;   
});
       for(int i = 0; i < intervals.size(); i++){
       auto curMeet = intervals[i];
        if(i+1 < intervals.size()){
        auto nextMeet = intervals[i+1];
        if (curMeet.end > nextMeet.start ){
        return false;
       }
    }
       }
    return true;
    }
};
