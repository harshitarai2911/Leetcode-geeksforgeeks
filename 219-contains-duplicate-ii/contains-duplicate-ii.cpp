/*class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]==nums[j]){
                    if(abs(i-j)<=k){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};*/
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> s;

        for(int i = 0; i < nums.size(); i++) {
            if(s.count(nums[i])) {
                return true;
            }

            s.insert(nums[i]);

            if(s.size() > k) {
                s.erase(nums[i-k]);
            }
        }

        return false;
    }
};