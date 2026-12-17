class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
       int floor = findFloor(nums,x);
       int ceil = findCeil(nums,x);
       return {floor,ceil};
    }
private:
    int findFloor(vector<int>&nums,int x){
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int floor = -1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid]<=x){
                floor = nums[mid];
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return floor;
    }
    int findCeil(vector<int>&nums,int x){
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int ciel = -1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid]>=x){
                ciel = nums[mid];
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ciel;

    }
};