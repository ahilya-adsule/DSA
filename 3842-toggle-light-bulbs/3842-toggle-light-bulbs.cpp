class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        bool a[101]={false};
        for(int i=0;i<bulbs.size();i++){
            a[bulbs[i]]=!a[bulbs[i]];
        }
        for(int i=1;i<101;i++){
            if(a[i]==true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};