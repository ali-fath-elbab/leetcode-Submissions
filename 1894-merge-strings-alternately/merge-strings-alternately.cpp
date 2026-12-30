class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        string merged="";
        int s1=word1.length();
        int s2=word2.length();
        while(i<s1&&j<s2){
            
            merged+=word1[i];
            i++;
            merged+=word2[j];
            j++;
        }
        if(i==s1){
                merged.append(word2,j,s2);
                return merged;
            }
            else if(j==s2){
                merged.append(word1,i,s1);
                return merged;
            }
        return merged;
    }
};