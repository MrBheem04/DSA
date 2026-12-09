class Solution {
  public:
  int countstudent(vector<int>&arr,long long pages){
      int n = arr.size();
      int student = 1;
      int studentpages = 0;
      
      for(int i=0;i<n;i++){
          if(arr[i] + studentpages <= pages){
              studentpages += arr[i];
          }
          else{
              student++;
              studentpages = arr[i];
          }
      }
      return student;
  }
    int findPages(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
        if(k > n){
            return -1;
        }
        
        long long low = *max_element(arr.begin(),arr.end());
        long long high = accumulate(arr.begin(),arr.end(),0LL);
        
        while(low <= high){
            long long mid = (low + high)/2;
            
            int student = countstudent(arr,mid);
            
            if(student > k){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return low;
    }
};