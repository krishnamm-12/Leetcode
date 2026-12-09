class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_set<int>s;
        vector<int>v;
        int n=nums.size();
        int mn=*min_element(nums.begin(),nums.end());
        int mx=*max_element(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        for(int i=mn+1;i<mx;i++){
           if(s.find(i)!=s.end()) continue;
           else v.push_back(i);
        }
    return v;
    }
};