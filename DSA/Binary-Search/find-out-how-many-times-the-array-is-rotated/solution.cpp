class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int ans = INT_MAX;
        int indx = -1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[low]<=nums[high]){
                if(nums[low]<ans){
                    indx = low;
                    ans = nums[low]; 
                }
                
                break;
            }
            if(nums[low]<=nums[mid]){
                if(nums[low]<ans){
                    indx = low;
                    ans = nums[low];
                }
                low = mid+1;
            }else{
                if(nums[mid]<ans){
                    ans = nums[mid];
                    indx = mid;
                }                               
                high = mid-1;
            }
        }
        return indx;
        
    }
};