class Solution {
public:
int reverse_digit(int x){
    int ans=0,rem;
    while(x){
        rem=x%10;
        ans=ans*10+rem;
        x/=10;
    }
    return ans;
}
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> s;
        for(int i=0;i<nums.size();i++){
           s.insert(nums[i]);
           s.insert(reverse_digit(nums[i]));
        }
        return s.size();
    }
};