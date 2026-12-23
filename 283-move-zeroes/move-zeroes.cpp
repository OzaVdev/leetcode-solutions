class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0,j=0;
        while(i!=nums.size()){
            if(nums[i]!=0){
                swap(nums[i],nums[j]);
                j++;
            }
            i++;
        }
        while(j<nums.size()){
            nums[j]=0;
            j++;
        }
    }
};
// i for traverse and j for non-zero 