class Solution {
public:
void fillseive(vector<bool> &seive,int n){
    for(int i=2;i<=sqrt(n);i++){
        for(int j=i;j<=n;j=j+i){
            if(j==i) continue;
            if(j%i==0) seive[j]=0;
        }
    }
}

    int countPrimes(int n) {
        int cnt=0;
        vector<bool>seive(n+1,1);
        seive[0]=0;
        seive[1]=0;
        seive[n]=0;
        fillseive(seive,n);
        for(int i=2;i<=n;i++){
            if(seive[i]==1) cnt++;
        }
        return cnt;
    }
};