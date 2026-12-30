class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> m;
        int n = word.size();
        int x = chars.size();
        for(int i=0;i<n;i++){
            m[word[i]]++;
        }
        int cnt = 0;
        for(int i=0;i<x;i++){
            if(m.find(chars[i]) != m.end()){
               if(m[chars[i]]<=limits[i]){
                  cnt += m[chars[i]];
               }else{
                  cnt += limits[i];
               }
            }
        }
        return cnt;
    }
};