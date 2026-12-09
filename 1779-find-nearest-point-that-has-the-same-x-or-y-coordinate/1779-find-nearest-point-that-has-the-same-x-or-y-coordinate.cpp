class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int min = 100000;
        int ans =-1;
        for(int i =0 ;i<points.size();i++){
            int x1 = points[i][0];
            int y1 = points[i][1];
            if(x==x1 || y==y1){
                int sum =abs(x-x1) +abs(y-y1);
                if(sum<min){
                    min =sum;
                    ans = i;
                }
            }
        }
        return ans ;
    }
};