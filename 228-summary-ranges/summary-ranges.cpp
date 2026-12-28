class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {

        if(nums.empty()){
            return {};
        }

        int prev = nums[0], start = nums[0];
        vector<string> ans;

        for(int i = 1; i < nums.size(); i++){

            if(nums[i] == prev + 1){
                prev = nums[i];
            }
            else{

                // Save the previous range
                if(start == prev){
                    ans.push_back(to_string(start));
                }
                else{
                    ans.push_back(to_string(start) + "->" + to_string(prev));
                }

                // Start a new range
                start = nums[i];
                prev = nums[i];
            }
        }

        // IMPORTANT: Save the LAST remaining range
        if(start == prev){
            ans.push_back(to_string(start));
        }
        else{
            ans.push_back(to_string(start) + "->" + to_string(prev));
        }

        return ans;
    }
};