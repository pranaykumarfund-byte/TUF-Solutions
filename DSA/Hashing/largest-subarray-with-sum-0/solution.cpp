class Solution {
  public:
    int maxLen(vector<int>& arr) {
        // Your code goes here
        int n = arr.size();
        int sum = 0;
        int maxLen = 0;
        unordered_map<int,int>sumMap;
        for(int i= 0;i<n;i++){
            sum+=arr[i];
            if(sum == 0){
                maxLen = i+1;
            }else if(sumMap.find(sum) != sumMap.end()){
                maxLen = max(maxLen,i-sumMap[sum]);
            }else{
                
                sumMap[sum] = i;
            }
        }
        return maxLen;
    }
};