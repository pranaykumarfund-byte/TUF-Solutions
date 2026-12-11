class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int count = 0;
        int prefxSum = 0;
        int n = nums.size();
        unordered_map<int,int>mpp;
        mpp[0] = 1;
        for(int i= 0;i<n;i++){
            prefxSum+=nums[i];
            int remove = prefxSum-k;
            count+=mpp[remove];
            mpp[prefxSum]+=1; 
        }
        return count;
        
    }
};