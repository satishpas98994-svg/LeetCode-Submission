class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int> map;
        vector<int>ans;
        for(int val:nums){
             if(map.find(val)==map.end()){
                map[val]=1;
            }
            else if(map[val]==1){
                ans.push_back(val);
                map[val]=0;
            }
        }
        return ans;
    }
};