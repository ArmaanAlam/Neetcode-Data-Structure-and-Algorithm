class Solution {

    long long calculate(vector<int>& piles, int check){

        long long total = 0;

        for(int pile : piles){
            total += (pile + check - 1)/check;
        }
        return total;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right;

        while(left <= right){
            int mid = left + (right - left)/2;

            long long time = calculate(piles, mid);

            if(time <= h){
                ans = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        
        return ans;
    }
};
