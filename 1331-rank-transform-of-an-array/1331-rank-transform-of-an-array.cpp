class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> temp(arr.begin(), arr.end());
        sort(temp.begin(), temp.end());
        unordered_map<int, int> ranks;
        int rank = 1, n = arr.size();
        for(int ele: temp){
            if(!ranks[ele]){
                ranks[ele] = rank++;
            }
        }
        for(int i=0; i<n; i++){
            temp[i] = ranks[arr[i]];
        }
        return temp;
    }
};