class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int emin=nums[0];
        int emax=nums[0];
        int mp=nums[0];
        for(int i=1;i<nums.size();i++){
            int curr=nums[i];
            int prevmax=emax;
            int prevmin=emin;
            emax=max({curr,prevmax*curr,prevmin*curr});
            emin=min({curr,prevmax*curr,prevmin*curr});

            if(mp<emax){
                mp=emax;
            }


        }
        return mp;
        
    }
};