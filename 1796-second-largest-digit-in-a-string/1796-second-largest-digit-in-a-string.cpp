class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int maxi=-1;
        int smaxi=-1;

        for(int i=0;i<n;i++){
            if(s[i]-'0'<=9){
                if(s[i]-'0'>maxi){
                    smaxi=maxi;
                    maxi=s[i]-'0';  
                }
                else if(s[i]-'0'<maxi && s[i]-'0'>smaxi) smaxi=s[i]-'0';
            }
        }

        return smaxi;
    }
};