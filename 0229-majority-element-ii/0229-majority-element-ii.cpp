class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int t=nums.size()/3;
        vector<int>bvs;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto i:mp){
            if(i.second>t){
                bvs.push_back(i.first);

            }
        }
        return bvs;
    }
};