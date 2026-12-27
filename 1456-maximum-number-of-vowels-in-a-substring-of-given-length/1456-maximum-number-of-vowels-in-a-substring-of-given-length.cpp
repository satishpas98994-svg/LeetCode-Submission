class Solution {
public:

    bool isVowel(char ch){
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            return true;
        }
        return false;
    }

    int maxVowels(string s, int k) {
       int countVowel=0;
       int maxCount=0;
       for(int i=0;i<k;i++){
            if(isVowel(s[i])){
                countVowel++;
            }
       } 
        maxCount=max(countVowel,maxCount);
       for(int i=k;i<s.length();i++){
            if(isVowel(s[i-k])){
                countVowel--;
            }
            if(isVowel(s[i])){
                countVowel++;
            }
            maxCount=max(countVowel,maxCount);
       }
      
       return maxCount;
    }
};