class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();

        int i=0;
        int j=n-1;

        while(i<=j && s[i]!=s[j]){
            i++;
            j--;
        }

        if(i>j) return -1;

        return i;
    }
};