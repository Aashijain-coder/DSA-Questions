class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // better approach 
        // using hashing 
        int n=nums.size()+1;
        // n is the actual size of array including the missing element
        // hash array ka size 1 zyada hona chaiye then the actual size of array 
    
      vector<int>hash(n+1,0);
        // one more than the size of the array
        for(int i=0;i<nums.size();i++)
        {
            hash[nums[i]]=1;
            // if the no. is present than make it to 1 
        }
        for(int i=0;i<n;i++)
        {
            // if the hash array still store 0 corresponding to a particular number that means they are not present 
            if(hash[i]==0)
            {
                return i;
            }
        }
          return -1;
    }
};