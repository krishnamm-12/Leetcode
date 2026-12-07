class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& arr) {
        unordered_set<string> s;
        for(int i=0;i<arr.size();i++){
            s.insert(arr[i]);
        }
        int cnt_pairs=0;
        for(string x:s){
            string s1=x;
            reverse(s1.begin(),s1.end());
            if(x==s1) continue;

            if(s.find(s1)!=s.end()){
                cnt_pairs++;
                s.erase(s1);
            }
        }
        return cnt_pairs;
    }
};