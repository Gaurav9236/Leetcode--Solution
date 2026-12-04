// Last updated: 04/12/2026, 18:44:44
1class Solution {
2public:
3    int firstMatchingIndex(string s) {
4        int n= s.size();
5        int j = n;
6        for(int i =0; i< n;i++){
7            if(s[i] == s[n-i-1]){
8                    return i;
9            }
10            j--;
11        }
12        return -1;
13        
14    }
15};