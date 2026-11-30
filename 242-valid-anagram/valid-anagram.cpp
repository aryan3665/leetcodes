class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>a(26,0);
        int n=s.size();
        int p=t.size();
        if(n!=p)return false;
        for(int i=0;i<s.size();i++){
           a[s[i]-'a']++;
        }
        for(int i=0;i<p;i++){
           a[t[i]-'a']--; 
        }
        for(int i=0;i<26;i++){
            if(a[i]!=0)return false;
        }


        return true;
    }
};