class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ps(n,1),ss(n,1);

        for(int l=1;l<n;l++){
            ps[l] = ps[l-1]*nums[l-1];
        }

        for(int r=n-2;r>=0;r--){
            ss[r] = ss[r+1]*nums[r+1]; 
        }

        for(int i=0;i<n;i++){
            ps[i]*= ss[i];
        }
        return ps;
    }
};