class Solution {
    public int countConsistentStrings(String a, String[] w) {
        int cnt = 0;
        for(String s : w){
            boolean ab = true;
            for(char ch : s.toCharArray()){
                if(!(a.contains(String.valueOf(ch)))){
                    ab = false;
                }
            }
            if(ab)  cnt++;
        }
        return cnt;
    }
}