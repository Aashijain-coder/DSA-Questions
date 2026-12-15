class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // optimal approach 
        // using xor 
        // xor of similar number is 0 ie. 2^2 =0
        int n=nums.size();
        int xor1=0;
         int xor2=0;
        //  elements that should be in array including the missing element 
        for(int i=0;i<=n;i++){
            xor1=xor1^i;
        }
        // elements present in the array 
            for(int i=0;i<n;i++){
                xor2=xor2^nums[i];
            }
            // xor of both returns the one that is absent
            return xor1^xor2;
        }
    
};