class Solution {
public:

    int rec(int num){
        int reversed = 0;

        while(num > 0){
            reversed = reversed * 10 + num % 10;
            num /= 10;
        }
        return reversed;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;

        for(int num : nums){
            st.insert(num);
        }
        for(int num : st){
            if(st.find(rec(num)) == st.end()){
                return num;
            }
        }
        return -1;
    }
};