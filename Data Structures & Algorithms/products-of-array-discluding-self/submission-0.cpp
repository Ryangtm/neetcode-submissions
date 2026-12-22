class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int p = 1;
        int c = 0;
        for(int i = 0;i<n;i++){
            if(nums[i]!=0)
                p *= nums[i];
             else 
                c++;
        }
        vector<int> ans(n,0);
        if(c>=2)
            return ans;
        for(int i = 0;i<n;i++){
            if(c){
                if(nums[i]==0)
                    ans[i] = p;
                else
                    ans[i] = 0;
            }
            else {
                ans[i] = p/nums[i];
            }
        }
        return ans;
    }
};
