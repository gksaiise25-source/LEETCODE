class Solution {
    public boolean checkIfPangram(String sentence) {
        String alp = "abcdefghijklmnopqrstuvwxyz";
        for(int i = 0; i < alp.length(); i++) {
            if(!sentence.contains(String.valueOf(alp.charAt(i)))) {
                return false;
            }
        }
        return true;
    }
}