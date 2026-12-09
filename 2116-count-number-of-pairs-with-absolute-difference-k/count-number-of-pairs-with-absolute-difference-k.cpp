class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n=nums.size(),cnt=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto x:mp){
            int val=x.first;
            
            if(mp.find(val+k)!=mp.end()) cnt+=(mp[val+k]*x.second);
            if(mp.find(val-k)!=mp.end()) cnt+=(mp[val-k]*x.second);
        }
        return cnt/2;
    }
};