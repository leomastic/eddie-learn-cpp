# Ten-minute understanding check

1. Binary search can discard half of the remaining candidates when the answer predicate is monotonic: once it changes from false to true (or true to false), it never changes back. In P3, the predicate is "can the machines produce at least `k` items by time `t`?" It is false for times that are too short and stays true for every longer time.

2. With sorted values and two pointers, if `a[l] + a[r]` is too small, then `a[l]` cannot pair with any value at or before `r`, so discard `l`. If the sum is too large, `a[r]` cannot pair with any value at or after `l`, so discard `r`. For the P4 sample, the values `[8, -3, 5, 2, 9, 10]` sort to `[-3, 2, 5, 8, 9, 10]` with their original indices retained:

   | `l` | `r` | endpoint values | sum |
   |---:|---:|:---:|---:|
   | 0 | 5 | `-3, 10` | 7 |

   The target is `7`, so the pair is found immediately. Those values came from original zero-based indices `1` and `5`, making `1 5` a valid output; the sample's `2 3` is another valid pair. If a sum had been too small, moving `l` right is safe because the current smallest value cannot reach the target with any remaining right endpoint. If too large, moving `r` left is safe because the current largest value cannot reach the target with any remaining left endpoint.

3. A variable window for a sum limit relies on costs being nonnegative: extending the right edge cannot lower the sum, and removing the left edge cannot raise it. With signed values, removing a negative value can raise the sum, and shrinking may throw away a useful start. For example, with `[-5, 10, -5]` and limit `0`, shrinking after the first `-5 + 10` gives up that first element, even though the entire array sums to `0` and is a valid length-3 window.

4. Prefix sums still work with negative numbers because they record the exact accumulated total, regardless of each term's sign. The sum of a range `[l, r]` is always `prefix[r + 1] - prefix[l]`; negative values simply make the prefix sequence sometimes rise and sometimes fall.

5. In P8, when there are an even number of positions, any integer between the two middle sorted values minimizes the total distance. For `[0, 10]`, every integer location from `0` through `10` has the same total distance, so there can be several optimal meeting points.

6. In P10, for a proposed gap `g`, inspect each possible right endpoint `j` and keep the minimum value among indices `i <= j - g`. A valid pair exists exactly when `a[j] >= min_left + D`. This prefix minimum summarizes all eligible left endpoints, so feasibility can be checked in one pass. If a gap is feasible, every smaller gap is feasible too; that monotonicity lets binary search find the largest valid distance.
