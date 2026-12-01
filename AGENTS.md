# Codex instructions — AlgoImpliment

You maintain this repository as a **faithful, searchable record of the user's C++ DSA learning**, not as an auto-generated solutions dump.

Read these files before changing solutions:
- [docs/DSA_CONTEXT.md](docs/DSA_CONTEXT.md) — current learning context and known progress.
- [docs/SOLUTION_GUIDELINES.md](docs/SOLUTION_GUIDELINES.md) — naming, attribution, and testing standards.

## Sources of truth
- **This repository:** finalized C++ code and implementation variants.
- **Notion DSA Mastery Tracker:** problem metadata, tags, recall assessments, revision attempts, and next review dates: https://app.notion.com/p/429a263cd51b810d881bf5c915eecccb
- **ChatGPT DSA conversation:** tutoring, feedback, and the source of reviewed code. Its messages are *not automatically available to Codex*; receive code through a pasted handoff, attached file, explicit issue/PR, or a committed source file.

## Operational rules
1. **Inspect before writing.** Search existing paths and read any matching solution. Do not overwrite, silently improve, or duplicate prior work.
2. **Never fabricate provenance.** An implementation may be labeled `user-submitted`, `user-submitted with fixes`, `reconstructed from discussion`, or `AI-generated reference`. Never mark assisted work as independently solved without evidence.
3. **Keep algorithms distinct.** Save recursion, memoization, tabulation, greedy, and space-optimized versions separately where meaningful.
4. **Preserve the learner's approach.** Prefer minimal correctness fixes; explain any changes. Do not insert an editorial/optimized solution as though it were the user's.
5. **C++ conventions.** Use C++17 unless instructed otherwise. Keep GFG/LeetCode method signatures where known. Compile and test representative examples, edge cases, and impossible states when feasible. Report what was and was not tested.
6. **Small, reviewable changes.** Avoid destructive refactors; use a branch or PR for broad reorganizations. Commit only verified content and describe each change.
7. **Link back to Notion.** Provide exact GitHub blob URLs for files you create so ChatGPT can update the corresponding Notion record. Only update Notion directly if an authorized integration is available.
8. **Keep handoff docs accurate.** Update `docs/DSA_CONTEXT.md` when a significant new track, verified solution, or learning milestone is explicitly provided. Never infer a new achievement merely from a new file.
9. **No automatic synchronization assumed.** ChatGPT must explicitly commit updates or invoke a configured sync. Codex should read the latest committed files at the start of each task; neither agent automatically receives the other conversation's history.
10. **Check goals first.** The purpose is retention and interview readiness. Do not turn this into a massive reimplementation or distract from daily DSA study.

## Expected handoff per solved question
Obtain problem name, source URL (if known), topic/pattern tags, final C++ code, variant, whether help was used, explanation of any fixes, and current Notion page URL (if available). If essential code is absent, ask for it rather than inventing a user implementation.

When you finish a batch, report: file paths, commit/PR link, tested status, provenance, and a small mapping of problem names to GitHub URLs for Notion.

## Initial repository layout
Tracks `01-Arrays` through `11-Graphs`; DP patterns under `10-Dynamic-Programming`. Add folders only when real solutions justify them.
