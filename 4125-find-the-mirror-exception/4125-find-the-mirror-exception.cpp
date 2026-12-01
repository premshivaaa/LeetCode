class Solution {
private:
    int reversed(int num){
        int n = 0;
        while(num > 0){
            n = n * 10 + (num % 10);
            num /= 10;
        }
        return n;
    }
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(int ele : nums) st.insert(ele);

        for(int ele : nums){
            
            if(st.count(reversed(ele)) == 0) return ele;
        }
        return -1;
    }
};