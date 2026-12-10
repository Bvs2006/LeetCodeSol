class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
       unordered_map<int,int>mp(1e5+1);
       for(int i=0;i<nums.size();i++){
        mp[nums[i]]=i;
       }
       for(auto a:operations){
        int i=mp[a[0]];
        nums[i]=a[1];
        mp[a[1]]=i;

       }
        return nums;
    }
}; 