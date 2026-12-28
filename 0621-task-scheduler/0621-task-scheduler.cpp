class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        for(char task: tasks)
            freq[task]++;
        priority_queue<int> pq;
        for(auto it: freq)
            pq.push(it.second);

        queue<pair<int, int>> q;
        int time = 0;
        while(!pq.empty() || !q.empty()){
            time++;
            if(!q.empty() && time-q.front().second > n){
                pq.push(q.front().first);
                q.pop();
            }
            if(!pq.empty()){
                int remaining = pq.top();
                pq.pop();
                remaining--;
                if(remaining>0){
                    q.push({remaining, time});
                }
            }
        }
        return time;
    }
};