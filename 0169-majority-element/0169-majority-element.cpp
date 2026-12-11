class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int maj = nums.size() / 2;
        for(int ele : nums){
            if(mp[ele]++ >= maj) return ele;
        }
        return 0;
    }
};