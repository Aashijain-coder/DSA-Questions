class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        int n1 = a.size();
      int n2 = b.size();
      sort(a.begin(), a.end());
sort(b.begin(), b.end());

      vector<int> ans;

      for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
          if (a[i] == b[j]) {
              if(ans.empty()|| ans.back()!=a[i])
            ans.push_back(a[i]);
          }
          if (b[j] > a[i])
          break;
        }
        
      }
      return ans;
    }
        
    
};