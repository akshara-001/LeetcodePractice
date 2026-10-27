class AuthenticationManager {
public:
  int ttl;
  unordered_map<string, int > mpp;
    AuthenticationManager(int timeToLive) {
        ttl = timeToLive;
        mpp.clear();
    }
    
    void generate(string tokenId, int currentTime) {
        mpp[tokenId] = currentTime;

    }
    
    void renew(string tokenId, int currentTime) {
        //if exists and not expired 
        if(mpp.find(tokenId) != mpp.end()){
            if(mpp[tokenId] + ttl > currentTime){
                mpp[tokenId] = currentTime;
            }
            else mpp.erase(tokenId);
        }
        
    }
    
    int countUnexpiredTokens(int currentTime) {
        for(auto it = mpp.begin(); it!= mpp.end();){
            if(it->second + ttl <= currentTime){
                it = mpp.erase(it);
            }
            else ++it;
        }
        return mpp.size();
        
    }
};

/**
 * Your AuthenticationManager object will be instantiated and called as such:
 * AuthenticationManager* obj = new AuthenticationManager(timeToLive);
 * obj->generate(tokenId,currentTime);
 * obj->renew(tokenId,currentTime);
 * int param_3 = obj->countUnexpiredTokens(currentTime);
 */