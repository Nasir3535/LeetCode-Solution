class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ps(n,1);

        for(int l=1;l<n;l++){
            ps[l] = ps[l-1]*nums[l-1];
        }

        int p=1;
        for(int r=n-1;r>=0;r--){
            ps[r] = p*ps[r];
            p *= nums[r] ;
        }

        
        return ps;
    }
};