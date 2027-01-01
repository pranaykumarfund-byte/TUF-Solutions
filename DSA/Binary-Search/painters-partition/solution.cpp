
class Solution {
public:
    // Function to check if we can paint all boards with given painters and limit
    bool canPaint(vector<int>& C, int A, long long maxLen) {
        long long total = 0;
        int painters = 1;
        for (int len : C) {
            // If adding this board exceeds limit, assign to next painter
            if (total + len > maxLen) {
                painters++;
                total = len;
                if (painters > A) return false;
            } else {
                total += len;
            }
        }
        return true;
    }

    // Function to find minimum time to paint all boards
    int paint(int A, int B, vector<int>& C) {
        long long low = *max_element(C.begin(), C.end());
        long long high = accumulate(C.begin(), C.end(), 0LL);
        long long ans = high;
        const int MOD = 10000003;

        // Binary search for minimum feasible length
        while (low <= high) {
            long long mid = (low + high) / 2;
            if (canPaint(C, A, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return (int)((ans * B) % MOD);
    }
};