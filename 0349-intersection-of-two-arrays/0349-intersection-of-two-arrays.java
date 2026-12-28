import java.util.*;

class Solution {
    public int[] intersection(int[] nums1, int[] nums2) {

        HashSet<Integer> list1 = new HashSet<>();
        HashSet<Integer> list2 = new HashSet<>();

        for (int n : nums1) {
            list1.add(n);
        }

        for (int n : nums2) {
            list2.add(n);
        }

        list1.retainAll(list2);

        int[] arr = new int[list1.size()];
        int i = 0;
        for (int n : list1) {
            arr[i] = n;
            i++;
        }

        return arr;
    }
}