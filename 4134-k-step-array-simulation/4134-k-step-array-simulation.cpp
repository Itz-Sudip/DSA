class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> ans(n);
        while(k){
            for(int i=0;i<n;i++){
                int sum=0;
                if(i>0 && nums[i] > nums[i-1]) sum++;
                if(i<n-1 && nums[i] <= nums[i+1]) sum--;
                ans[i]=nums[i]+sum;
            }
            nums=ans;
            k--;
        }
        return ans;
    }
};