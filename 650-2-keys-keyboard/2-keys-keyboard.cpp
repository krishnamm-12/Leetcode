class Solution {
public:

int gd(int n){
    int hf=INT_MIN;
    for(int i=1;i<sqrt(n);i++){
        if(n%i==0){
            hf=max(hf,i);
        }
    }
    for(int i=sqrt(n);i>1;i--){
        if(n%i==0){
            hf=max(hf,n/i);
        }
    }
    return hf;
}
    int minSteps(int n) {
       int count=0;
       while(n>1){
        int hf=gd(n);
        count+=(n/hf);
        n=hf;
       }  
       return count;

    }
};