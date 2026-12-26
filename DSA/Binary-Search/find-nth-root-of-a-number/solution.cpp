    class Solution {
    public:

    int NthRoot(int N, int M){
        if (N <= 0 || M < 0) return -1;
        if (M == 0) return 0;
        int low =1;
        int high = M;
        while(low<=high){
            int mid = low+(high-low)/2;
            int midN = func(mid,N,M);
            if(midN == 1) return mid;
            else if(midN == 0) low=mid+1;
            else high = mid-1;
        }
        return -1;
    }
    private:
    int func(int mid,int n,int m){
        long long ans =1;
        for(int i =0;i<n;i++){
            
            if(ans>m/mid) return 2;
            ans=ans*mid;
        }
        if(ans==m) return 1;
        return 0;
        
    }
    };
