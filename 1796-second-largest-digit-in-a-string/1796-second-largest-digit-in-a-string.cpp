class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int ans = -1;
        for(auto it:s){
            if(it>='a'&&it<='z') continue;
            int num = it-'0';
            if(num>maxi){
                ans = maxi;
                maxi = num;
            }
            else if(num<maxi && num>ans) ans=num;
        }
        return ans;
    }
};