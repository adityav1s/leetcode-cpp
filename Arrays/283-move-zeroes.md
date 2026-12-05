## Move Zeroes

- Count zeroes and repeat adjacent swaps until they reach the end. First independently solved problem; 75/75 tests passed.
- Time: O(n²) worst case. Space: O(1).
- `swap(nums[i], nums[j])` exchanges two values without losing either. For example, swapping 0 and 3 gives 3 and 0.
- Two pointers: `i` scans the vector; `j` tracks the next position for a non-zero value. Swap when `nums[i] != 0`, then increment `j`. This takes O(n) time and O(1) extra space.
- Last valid index is `nums.size() - 1`, not `nums.size()`.
