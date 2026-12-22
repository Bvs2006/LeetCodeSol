class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        int a = mp.size();
        vector<int>bv;
        for(auto i:mp){
            bv.push_back(i.second);
        }
        sort(bv.begin(),bv.end());
        int sum=0;
        for(int i=0;i<a-k;i++){
            sum+=bv[i];
        }
        return sum;
        
    }
};

