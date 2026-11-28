class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp(nums.begin(), nums.end());

        int count =0;
        int length=1;
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i]-1)==mp.end()){
                int curr = nums[i];
                length =1;

                while(mp.find(curr+1)!=mp.end()){
                    curr++;
                    length++;
                }

            }
            count = max(count,length);
        }

        return count;
    }
};
