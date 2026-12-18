class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        // calculate total sum and leftsum and with the help of leftsum and totalsum we will calculate rightsum 
        int n=nums.size();
        long long totalsum=0;
        long long leftsum=0;
        for (int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        int count=0;
        // for left sum 
        for (int i=0;i<n-1;i++){
            leftsum+=nums[i];

            long long rightsum=totalsum-leftsum;

            if (leftsum>=rightsum){
                count++;
            }
        }
        return count;
    }
};