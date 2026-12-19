class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // better approach 
        // hashing 
        // for ngative and non negative  number as well
        int n=nums.size();
        // step 1  find the max element 
        int maxi= nums[0];
        for(int i=0;i<n;i++)
        {
         maxi=max(maxi,nums[i]);

        }
        // step 2 create the hash array 
        map<long long, int >mpp;
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        // now return the number that appears once 
        for(auto it:mpp)
        {
            if (it.second==1)
            {
                return it.first;
            }
        }
        return -1;

        
    }
};