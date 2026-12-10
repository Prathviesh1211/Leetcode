class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int cnt=0;
        map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;            
            if(mpp[nums[i]]>=2)return true;
        }

        return false;

        // return -1;
        
    }
};