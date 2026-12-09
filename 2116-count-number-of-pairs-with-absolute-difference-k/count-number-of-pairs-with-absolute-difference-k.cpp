class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n=nums.size(),cnt=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            int x=k+nums[i];
            int y=-1*k+nums[i];
            if(mp.find(x)!=mp.end()) cnt+=(mp[x]);
            if(mp.find(y)!=mp.end()) cnt+=(mp[y]);
        }
        return cnt/2;
    }
};