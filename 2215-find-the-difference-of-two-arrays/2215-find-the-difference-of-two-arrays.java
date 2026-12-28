import java.util.*;

class Solution {
    public List<List<Integer>> findDifference(int[] nums1, int[] nums2) {

        ArrayList<Integer> l1 = new ArrayList<>();
        ArrayList<Integer> l2 = new ArrayList<>();
        ArrayList<Integer> l3 = new ArrayList<>();

        for (int n : nums1) {
            if (!l1.contains(n))
                l1.add(n);
        }

        for (int n : nums2) {
            if (!l2.contains(n))
                l2.add(n);
        }

        l3 = new ArrayList<>(l1);

        l1.removeAll(l2);
        l2.removeAll(l3);

        List<List<Integer>> result = new ArrayList<>();

        result.add(l1);
        result.add(l2);

        return result;
    }
}