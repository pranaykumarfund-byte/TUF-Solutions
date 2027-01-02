class Solution {
public:
    int aggressiveCows(vector<int> &nums, int k) {
        int low = 1;
        int high = *max_element(nums.begin(),nums.end());
        sort(nums.begin(),nums.end());
        while(low<=high){
            int mid = low+(high-low)/2;
            if(cowWePlace(nums,mid,k) == true){
                low=mid+1;
            }else high = mid-1;
        }
        return high;
    }
private:
    int cowWePlace(vector<int>&nums,int dist,int cows){
        int noCows = 1;
        int last = nums[0];
        for(int i = 0;i<nums.size();i++){
            if(nums[i]-last>=dist){
                noCows++;
                last=nums[i];
            }
            if(noCows>=cows) return true;
        }
        return false;
    }
};