class Solution {
  public:
    int heapHeight(vector<int>& arr) {
        // code here
        int n=arr.size();
        if (n <= 1) {
                  return 0;
              }
        return  log2(n);
    }
};