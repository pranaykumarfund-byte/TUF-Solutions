class Solution {
public:
    int minimumRateToEatBananas(vector<int> nums, int h) {
        int low = 1;
        int high = *max_element(nums.begin(),nums.end());
        while(low<=high){
            int mid = low+(high-low)/2;
            if(funcD(nums,mid)<=h){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
public:
    long long funcD(vector<int>&nums,int div){
        int n = nums.size();
        long long sum = 0;
        for(int i= 0;i<n;i++){
            sum = sum+ceil((double)nums[i]/(double)div);
        }
        return sum;
    }
};
