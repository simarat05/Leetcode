class Solution {
public:
    int mySqrt(int x) {
        if (x == 0 || x == 1) {
            return x;
        }
        
        int left = 1;
        int right = x / 2;
        int ans = 0;
        
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long square = mid * mid;
            
            if (square == x) {
                return mid;
            } else if (square < x) {
                ans = mid;       // Store the floor value
                left = mid + 1;  // Search the right half for a closer root
            } else {
                right = mid - 1; // Search the left half
            }
        }
        
        return ans;
    }
};