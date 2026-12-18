class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int startvalue=1;
        int n=nums.size();
        while(true){
            int sum=startvalue;
            
            for (int i=0;i<n;i++){
                sum+=nums[i];
                if (sum<1){
                    break;
                }
                if (sum>=1 && i==n-1){
                    return startvalue;
                }
            }
            startvalue++;
        }
        return startvalue;
    }
};