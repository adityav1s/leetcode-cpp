# 151. Reverse Words in a String

Accepted: 62/62 tests, December 3, 2026.

- Approach: collect words and single separators in a vector of strings, traverse backward, remove any extra leading space with substr.
- Time: O(n). Auxiliary space: O(n).
- Concepts: short-circuit evaluation, index bounds, string vs vector size, reverse traversal and substring extraction.

| Submission | Runtime | Memory |
|---|---:|---:|
| Initial accepted | 10 ms | 18.49 MB |
| After removing unnecessary vectors | 4 ms | 13.45 MB |

Individual submission measurements, not controlled benchmarks. The accompanying code is a reconstruction of the initial approach, not a byte-for-byte export.
