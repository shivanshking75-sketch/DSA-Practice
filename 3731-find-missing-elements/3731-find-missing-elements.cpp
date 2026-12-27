class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n= nums.size();
        int mini = nums[0];
        int maxi = nums[0];
        for(int x : nums){
            if(x > maxi) maxi = x;
            if(x < mini) mini  =x;
        }
        vector<bool> present(101, false);
        for(int x : nums){
            present[x] = true;
        }
        vector<int>ans;
        for(int i = mini ;i <= maxi ;i++){
            if(!present[i]){
                ans.push_back(i);
            }
        }
        return ans; 
    }
};