class Twitter {
public:
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> following;
    int timestamp;
    Twitter() {
        timestamp = 0;
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timestamp, tweetId});
        timestamp++;
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int, int>> pq;
        vector<int> users = {userId};
        vector<int> ans;
        for(auto it: following[userId])
            users.push_back(it);
        for(auto it: users){
            if(!tweets[it].empty()){
                int idx = tweets[it].size()-1;
                auto [time, tweetId] = tweets[it][idx];
                pq.push({time, tweetId, it, idx});
            }
        }
        while(!pq.empty() && ans.size()<10){
            auto [time, tweetId, id, idx] = pq.top();
            pq.pop();
            ans.push_back(tweetId);
            if(idx>0){
                auto [prevTime, prevTweetId] = tweets[id][idx-1];
                pq.push({prevTime, prevTweetId, id, idx-1});
            }
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */