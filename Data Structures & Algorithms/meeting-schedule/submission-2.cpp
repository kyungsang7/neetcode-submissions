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
        vector<vector<int>> arr;
        for(auto i : intervals){
            arr.push_back({i.start, i.end});
        }
        sort(arr.begin(), arr.end());

        for(int i = 1; i < arr.size(); i++){
            if(arr[i][0] < arr[i - 1][1]){
                return false;
            }
        }
        return true;
    }
};
