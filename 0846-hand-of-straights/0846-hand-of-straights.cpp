class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0) return false;

        map<int, int> freq;
        for(auto it: hand)
            freq[it]++;

        while(!freq.empty()){
            int current = freq.begin()->first;
            int count = freq.begin()->second;
            for(int i=0; i<groupSize; i++){
                if(freq[current+i] < count)
                    return false;
                freq[current+i] -= count;
                if(freq[current+i] == 0)
                    freq.erase(current+i);
            }
        }
        return true;
    }
};