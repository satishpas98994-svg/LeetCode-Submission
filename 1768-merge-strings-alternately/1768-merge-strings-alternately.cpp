class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string mergedStr(word1.length()+word2.length(),' ');
        int i=0;
        int j=0;
        int k=0;
        bool word1Turn=true;
        while(i<word1.length()&&j<word2.length()){
            if(word1Turn){
                mergedStr[k++]=word1[i++];
                word1Turn=false;
                
            }else{
                 mergedStr[k++]=word2[j++];
                word1Turn=true;
            }
        }
        while(i<word1.length()){
            mergedStr[k++]=word1[i++];
        }
           while(j<word2.length()){
            mergedStr[k++]=word2[j++];
        }
        return mergedStr;
    }
};