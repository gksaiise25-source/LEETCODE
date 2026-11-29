class Solution {
    public int trap(int[] ht) {
        int n = ht.length;
        int l = 0;
        int r = n-1;
        int lmax = 0;
        int rmax = 0;
        int ans = 0;

        for(int i=0;i<n;i++){
            lmax = Math.max(lmax,ht[l]);
            rmax = Math.max(rmax,ht[r]);
            
            if(lmax < rmax){
                ans += lmax-ht[i];
                l++;
            }else{
                ans += rmax-ht[i];
                r--;
            }
        }
        return ans;
    }
}