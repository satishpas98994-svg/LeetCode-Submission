class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int st=0;
        int end=0;
        int zeroCount=0;
        int oneCount=0;
        int maxOne=0;

        while(end<nums.size()){
            if(zeroCount==2){
                if(nums[st]==1){
                    oneCount--;
                    st++;
                }else{
                    zeroCount--;
                    st++;
                }
            }
            else if(nums[end]==1){
                oneCount++;
                end++;
            }
            else if(nums[end]==0){
                zeroCount++;
                end++;
            }
            maxOne=max(maxOne,oneCount);
        }
        return maxOne==nums.size()?(nums.size()-1):maxOne;
    }
};