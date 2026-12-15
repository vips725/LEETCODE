class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        long long low = 0;
        long long cnt  =0;
        multiset<int>s;
        for(int high =0 ; high < nums.size();high++){
            s.insert(nums[high]);
            while(*s.rbegin()-*s.begin()>2){
                 s.erase(s.find(nums[low]));
                 low++;   
            }
            cnt += high - low + 1;
        }
        return cnt ;
    }
};