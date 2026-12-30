class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        // Your code goes here
        int low = *max_element(weights.begin(),weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);
        int ans = high;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(canShip(weights,days,mid)){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
    bool canShip(vector<int>&weights,int days,int capacity){
        int requiredDays = 1;
        int currentLoad = 0;
        for(int w:weights){
            if(currentLoad+w > capacity){
                requiredDays++;
                currentLoad=w;
            }else{
                currentLoad+=w;
            }
        }
        return requiredDays<=days;
    }
};