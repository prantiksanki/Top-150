/*
    Approach (In-Place Merge):

    1. Use three pointers:
       - i = m - 1 → last valid element in nums1
       - j = n - 1 → last element in nums2
       - k = m + n - 1 → last index of nums1 (final position)

    2. Compare elements from the end:
       - If nums1[i] > nums2[j], place nums1[i] at nums1[k].
       - Else, place nums2[j] at nums1[k].
       - Move the corresponding pointer backward (i-- or j--).

    3. Repeat until one array is exhausted.

    4. If nums2 still has elements left, copy them into nums1.

    → Time Complexity: O(m + n)
    → Space Complexity: O(1)  (In-place)
*/

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1; 
        int j = n - 1; 
        int k = m + n - 1; 

        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }

        while (j >= 0) {
            nums1[k--] = nums2[j--];
        }
    }
};
