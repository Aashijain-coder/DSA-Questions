class Solution {
public:
    void rotate(vector<int>& arr, int d) {
 int n=arr.size();
      d=d%n;
      if(n==0) return;
    //   right rotation
      reverse(arr.begin(), arr.end());
      reverse(arr.begin(), arr.begin() + d);
      reverse(arr.begin() + d, arr.end());
 
    }
};