class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        long long sum = 0;
        int maxLen = 0;
        map<long long,int>preSumMap;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            sum+=nums[i];
            if(sum == k){
            maxLen = max(maxLen,i+1);
            }
            int rem = sum-k;
            if(preSumMap.find(rem) != preSumMap.end()){
                int len = i-preSumMap[rem];
                maxLen = max(maxLen,len);
            }
            if(preSumMap.find(sum) == preSumMap.end()){
                preSumMap[sum] = i;
            }
        
        }
        return maxLen;
        
        
    }
};
