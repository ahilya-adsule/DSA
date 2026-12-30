class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>mp;
        int mxi=INT_MIN;
        int cnt=0;
        for(int i=0; i<nums.size();i++){
            mp[nums[i]]++;

            
        }
        for(auto x: mp){
            if(x.second>mxi){
                mxi=x.second;
            }
        }
        for(auto x: mp){
            if(x.second>=mxi){
                cnt+=x.second;
            }
        }
        return cnt;
        
    }
};