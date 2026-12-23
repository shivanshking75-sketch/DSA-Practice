class Solution {
    private:
    bool isPossible(vector<int>&p, int dist, int m ){
        int count =1 , last = p[0];
        for(int i=1; i<p.size(); i++){
            if(p[i] - last >= dist){
                count++;
                last = p[i];
            }
            if(count >= m)
            return true;
        }
        return false;
    }
    int solve(vector<int>& v , int m){
        sort(v.begin() , v.end());
        int n= v.size();
        int low = 1 , high = v[n-1] -v[0], mid = 0;
        while(low <= high){
            mid = low +(high -low) /2;
            if(isPossible(v,mid,m))
            low = mid+1;
            else 
            high = mid-1;
        }
        return high;

    }
    
public:
    int maxDistance(vector<int>& position, int m) {
        return solve(position ,m);
    }
};