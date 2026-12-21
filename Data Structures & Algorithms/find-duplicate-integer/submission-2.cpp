class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int> mpp;

        for(auto x : nums){
            mpp[x]++;
            if(mpp[x] > 1){break;}
        }

        int ans;

        for(auto x : mpp){
            if(x.second > 1){
                ans = x.first;
            }
        }

        return ans;
    }
};
