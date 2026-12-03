class Solution {
    public void rotate(int[] nums, int k) {
        int n = nums.length;
        k = k % n;
        if (k == 0)
            return;
        ArrayList<Integer> arr = new ArrayList<>();
        for (int i = n-k; i < nums.length; i++) {
            arr.add(nums[i]);
        }
        for (int i = 0; i < n-k; i++) {
            arr.add(nums[i]);
        }
        for (int i = 0; i < arr.size(); i++) {
            nums[i] = arr.get(i);
        }
    }
}