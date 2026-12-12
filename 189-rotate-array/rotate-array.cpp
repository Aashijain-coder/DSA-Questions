class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        if (n==0) return;
        k=k%n;
        //first create a temp 
        vector<int> temp(k);
        for(int i=0;i<k;i++)
        {
          temp[i]=nums[n-k+i];//7-3+i= 7-3+0
        }
    // shifting of rest of the element by right rotatio atq
        for(int i=n-k-1;i>=0;i--)//i=n-k-1=3
        {
            nums[i+k]=nums[i];//nums[3+3]=nums[3]
        }
        //putting back the element from temp
        for(int i=0;i<k;i++)
        {
            nums[i]=temp[i];
        }
    
    }
};