class Solution {
public:
    // vector<int> topKFrequent(vector<int>& nums, int k) {
    //     unordered_map<int, int> mp;
    //     for(auto it: nums)
    //         mp[it]++;
    //     priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
    //     for(auto it: mp){
    //         minHeap.push({it.second, it.first});
    //         if(minHeap.size() > k)
    //             minHeap.pop();
    //     }
    //     vector<int> ans;
    //     while(!minHeap.empty()){
    //         ans.push_back(minHeap.top().second);
    //         minHeap.pop();
    //     }
    //     return ans;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
 
        for (int value : nums) 
            frequency[value]++;

        int n = nums.size();
        vector<vector<int>> buckets(n + 1);
        
        for (auto entry : frequency)
            buckets[entry.second].push_back(entry.first);
        
        vector<int> answer;
        for (int count = n; count >= 1; count--) {
            for (int value : buckets[count]) {
                answer.push_back(value);
                if (answer.size() == k)
                    return answer;
            }
        }
        return answer;
    }
};