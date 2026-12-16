class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        priority_queue<int ,vector<int> , greater<int> > pq;
        sort(begin(intervals), end(intervals));
        for(int i= 0 ;  i < intervals.size() ; i++){
            int newS = intervals[i][0];
            int newE = intervals[i][1];
            if(!pq.empty() && pq.top() < newS ){
                pq.pop();
            }
            pq.push(newE);
        }
        return pq.size();
    }
};