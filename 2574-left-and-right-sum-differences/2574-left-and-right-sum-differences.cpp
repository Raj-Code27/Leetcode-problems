class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>leftsum(n);
        vector<int>rightsum(n);
        // for left sum 
        leftsum[0]=0;
        rightsum[n-1]=0;
        //int prevsum=leftsum[0];
        for (int i=1;i<n;i++){
            leftsum[i]=leftsum[i-1]+nums[i-1];
        }
        // for rightsum
        //int aftersum=rightsum[n-1];
        for (int i=n-2;i>=0;i--){
            rightsum[i]=rightsum[i+1]+nums[i+1];
        }
        vector<int>totalsum(n);
        for(int i=0;i<n;i++){
            totalsum[i]=abs(leftsum[i]-rightsum[i]);
        }
        return totalsum;

    }
};