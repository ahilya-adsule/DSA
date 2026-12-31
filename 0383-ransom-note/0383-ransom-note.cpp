class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>mp;
        int n=ransomNote.size();
        for(int i=0; i<n; i++){
            mp[ransomNote[i]]++;
        }
        for(int i=0; i<magazine.size(); i++){
            if(mp.find(magazine[i])!=mp.end() && mp[magazine[i]] > 0){
                mp[magazine[i]]--;
            }
        }
        for(auto x:mp){
            if(x.second!=0){
                return false;
            }
        }
        return true;  
    }
};