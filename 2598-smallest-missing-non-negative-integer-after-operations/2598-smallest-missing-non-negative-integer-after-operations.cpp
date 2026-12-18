class Solution {
public:
    int findSmallestInteger(vector<int>& nums, int value) {
        unordered_map<int,int>mp;
        int MEX =0;
        for(int &nums : nums){
            int r= ((nums % value )+ value) % value;
            mp[r]++;
        }
        while(mp[MEX % value] > 0){
            mp[MEX % value]--;
            MEX++;
        }
        return MEX;
    }
};