class Solution {
public:
void fillseive(vector<bool>& seive){
    int n=seive.size()-1;
    for(int i=2;i<=sqrt(n);i++){
        for(int j=i*2;j<=n;j+=i){
            seive[j]=0;
        }
    }
}
    int distinctPrimeFactors(vector<int>& nums) {
        int mx=*max_element(nums.begin(),nums.end());
        vector<bool>seive(mx+1,1);
        seive[0]=0;
        seive[1]=0;
        fillseive(seive);
        int cnt=0;
        vector<int>primes;
        for(int i=2;i<=mx;i++){
            if(seive[i]==1) primes.push_back(i);
        }
        vector<int>taken(primes.size(),0);
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<primes.size();j++){
                if(nums[i]<primes[j]) break;
                if(nums[i]%primes[j]==0) taken[j]=1;
            }
        }
        for(int i=0;i<taken.size();i++){
            if(taken[i]==1) cnt++;
        }
        return cnt;
    }
};