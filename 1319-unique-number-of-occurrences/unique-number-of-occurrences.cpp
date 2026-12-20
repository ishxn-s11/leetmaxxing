class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp;
        unordered_set<int>s;
        
        for(int& i:arr) mp[i]++;

        for(auto& [key,val]:mp){
            
            if(s.count(val)) return false;
            
            s.insert(val);
        }

        return true;
    }
};