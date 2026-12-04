class Solution {
    public int[] intersection(int[] nums1, int[] nums2) {
        int n1 = nums1.length;
        int n2 = nums2.length;
        Set<Integer> st = new HashSet<>();
        Arrays.sort(nums1);
        Arrays.sort(nums2);
        int pt1 = 0, pt2 = 0;
        while (pt1 < n1 && pt2 < n2) {
            if (nums1[pt1] < nums2[pt2]) {
                pt1++;
            } else if (nums1[pt1] > nums2[pt2]) {
                pt2++;
            } else {
                st.add(nums1[pt1]);
                pt1++;
                pt2++;
            }
        }
        int[] res = st.stream()
                .mapToInt(Integer::intValue)
                .toArray();
        return res;
    }
}