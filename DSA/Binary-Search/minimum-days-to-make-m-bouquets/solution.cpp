class Solution {
public:
int roseGarden(int n,vector<int> nums, int k, int m) {
    long long val = (m*1LL)*(k*1LL);
    if(val>nums.size()) return -1;
    int low = *min_element(nums.begin(),nums.end());
    int high = *max_element(nums.begin(),nums.end());
    while(low<=high){
        int mid = low+(high-low)/2;
        if(possible(nums,mid,k,m)==true){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
   
  }
private:
int possible(vector<int>&nums,int day,int k,int m){
    
    int count = 0;
    int noOfB = 0;
    int n = nums.size();
    for(int i = 0;i<n;i++){
        if(nums[i]<=day){
            count++;
        }else{
            noOfB+=(count/k);
            count=0;
        }
    }
    noOfB+=(count/k);
    return noOfB>=m;
}
};