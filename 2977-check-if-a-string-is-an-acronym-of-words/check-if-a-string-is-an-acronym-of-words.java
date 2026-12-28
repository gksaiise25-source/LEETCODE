class Solution {
    public boolean isAcronym(List<String> w, String s) {
        StringBuilder sb = new StringBuilder();
        for (String x : w) {
            sb.append(x.charAt(0));
        }
        if (sb.toString().equals(s)) {
            return true;
        }
        return false;
    }
}