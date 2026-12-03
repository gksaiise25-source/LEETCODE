
class Solution {
    public int compress(char[] chars) {
        int idx = 0;
        int n = chars.length;

        for (int i = 0; i < n; i++) {
            char ch = chars[i];
            int cnt = 0;
            while (i < n && chars[i] == ch) {
                cnt++;
                i++;
            }
            if (cnt == 1) {
                chars[idx++] = ch;
            } else {
                chars[idx++] = ch;
                String str = String.valueOf(cnt);
                for (char dig : str.toCharArray()) {
                    chars[idx++] = dig;
                }
            }
            i--;
        }
        return idx;
    }
}
