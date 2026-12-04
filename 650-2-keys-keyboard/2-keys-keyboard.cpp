class Solution {
public:
bool isPrime(int x){
    if(x==1) return false;
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0) return false;
    }
    return true;
}
int gd(int n){
    int hf;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            hf = n/i;
            break;
        }
    }
    return hf;
}
    int minSteps(int n) {
       int count=0;
       while(n>1){
        if(isPrime(n)){
             count+=n;
             break;
        }
        int hf=gd(n);
        count+=(n/hf);
        n=hf;
       }  
       return count;

    }
};