class Twitter {
public:
    Twitter() {
        
    }
    
    unordered_map<int, vector<pair<int,int>>> user_post;
    unordered_map<int, set<int>> user_followees;
    int count = 0;

    void postTweet(int userId, int tweetId) {
        user_post[userId].push_back({count, tweetId});
        user_followees[userId].insert(userId);
        count += 1;
    }
    
    vector<int> getNewsFeed(int userId) {

    vector<int> newsFeed;
    priority_queue<pair<int, int>> news_candidates; 

    for(int i : user_followees[userId]){
        for(auto& news : user_post[i]){
            news_candidates.push(news);
        }
    }

    for(int i = 0; i < 10; i++){
        if(news_candidates.empty()){
            break;
        }
        newsFeed.push_back(news_candidates.top().second);
        news_candidates.pop();
    }
    return newsFeed;

    }
    
    void follow(int followerId, int followeeId) {
        user_followees[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        user_followees[followerId].erase(followeeId);
    }
};
