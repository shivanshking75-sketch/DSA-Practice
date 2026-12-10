class Solution {
public:
 using intData = unsigned __int128;
bool recur(vector<int>&nums , int n , intData target,intData i, intData pro1, intData pro2){
    if(i==n) return (target == pro1 && pro1 == pro2);
    bool a= recur(nums, n ,target, i+1, pro1*nums[i], pro2);
    bool b =recur(nums , n , target, i+1, pro1, pro2*nums[i]);
    return a|b;
}
    bool checkEqualPartitions(vector<int>& nums, long long target) {
        return recur(nums, nums.size(), target , 0,1,1);
    }
};