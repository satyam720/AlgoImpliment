# C++ solution and repository conventions

## Naming and organization
Use the existing topic tracks. Prefer a descriptive problem slug and variant, e.g.:

```text
10-Dynamic-Programming/01-Knapsack/knapsack-01-tabulation.cpp
10-Dynamic-Programming/01-Knapsack/knapsack-01-memoization.cpp
10-Dynamic-Programming/03-LCS-Patterns/lcs-tabulation.cpp
08-Greedy/gas-station-circuit.cpp
```

- Keep one meaningful implementation variant per file.
- Prefer consistent kebab-case filenames. Preserve existing directory names when possible.
- Empty folders may contain `.gitkeep`; delete placeholders only when real content is added.
- Do not move existing files solely to match a new naming preference without agreement.

## Recommended file header
```cpp
// Problem: ...
// Platform / URL: ... (when verified)
// Approach: ...
// Provenance: user-submitted | user-submitted with fixes |
//             reconstructed from discussion | AI-generated reference
// Assistance: independent | hint-assisted | solution-assisted | unknown
// Time: O(...); Space: O(...)
// Notes: ... any fixes, assumptions, test limitations
```

**Unknown means unknown.** No guessed problem URLs, review dates, author claims, acceptance status, or runtime statistics.

## Code expectations
- Use C++17 unless the user specifies another standard.
- Preserve the original method signature and problem-specific interfaces where verified.
- Prefer minimal correctness changes to the user's submitted code.
- For GFG/LeetCode-style classes, a solution file need not contain `main()`. Compile with `g++ -std=c++17 -c file.cpp` to check syntax; use a temporary local harness for behavior checks where possible.
- Watch for empty arrays, overflow (`INT_MAX + 1`, prefix sums), out-of-range indices, unbounded-vs-0/1 reuse, base cases, and impossible states.
- Report only tests actually executed; do not claim all test cases pass based on inspection.

## Learning-focused explanations
When adding a variant, include the state definition, recurrence, base cases, complexity, and one or two important pitfalls as short comments or a nearby Markdown note. Avoid verbose boilerplate. The comprehensive mistake and revision history belongs in Notion.

## Pull request / commit standards
- Inspect existing files before writing.
- Add only verified or explicitly requested reference implementations.
- Keep related changes in focused commits or a reviewable PR.
- Provide a summary with filenames, tests, and GitHub blob links.
- When multiple approaches exist, do not overwrite the original. Preserve provenance per variant.

## Notion linking / review records
Map the **same problem** to the best representative GitHub file URL in the Notion Problem Library's `GitHub URL` property. If several variants exist, include additional links in the Notion page body or a future implementation-level relation.
Do not record a review attempt merely because a solution was pushed. A revision attempt requires a real attempt and recall outcome.

## Handoff template for ChatGPT → Codex
```text
Problem:
Platform URL:
Track and pattern tags:
Implementation variant:
Reviewed C++ code:
Assistance level:
Known mistakes / corrections:
Testing performed (if any):
Existing Notion page URL (if any):
Requested Codex action:
```

The handoff is explicit and can be pasted into Codex or maintained as a GitHub issue/file. ChatGPT does **not** automatically update these files at every message.
