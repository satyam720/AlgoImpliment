# DSA learning context for Codex

_Last baseline update: 2026-12-01. Update this document deliberately after meaningful verified progress; it is a handoff summary, not a live chat transcript._

## Main goal
The user is preparing for software engineering interviews using C++ DSA practice. Retention, pattern recognition, and independent recall are more important than simply accumulating accepted solutions.

## Tools and workflow
- DSA is studied and code is reviewed in ChatGPT. The user prefers **hints and code review first**, rather than being handed complete solutions.
- GitHub repository: https://github.com/satyam720/AlgoImpliment
- Notion dashboard: https://app.notion.com/p/429a263cd51b810d881bf5c915eecccb
- Notion Problem Library: https://app.notion.com/p/429a263cd51b81b299c3c49c15d47cad
- Notion Revision Attempts: https://app.notion.com/p/429a263cd51b810a89bfed3c7762c0d7
- Daily plan: about **5:00–5:20 AM IST** active DSA revision, followed by new DSA study. Scheduled reminders exist separately in ChatGPT and TickTick. Updating this file does not create or modify those reminders.
- Code goes in GitHub; learning metadata (tags, hints, struggles, attempts, confidence, due dates) goes in Notion.

## Current learning themes
- **Dynamic programming:** 0/1 Knapsack, Coin Change (ways and minimum coins), LCS, Edit Distance, LIS, Minimum Jumps, Maximize Cuts, and related patterns. The user has been reviewing recursion, memoization, and tabulation.
- **Greedy, backtracking, queues, trees, graphs:** several previously submitted solutions are already stored in the repository; inspect filenames and provenance comments before claiming coverage.
- The user prefers deriving the DP state and recurrence, usually tries a **forward bottom-up table**, and may postpone space optimization to a later revision. Do not insist on every optimization during the first pass.
- It is essential to distinguish **independent**, **hint-assisted**, and **solution-assisted** work. Asking for guidance is part of the learning history, not evidence of independent completion.

## Verified examples from recent DSA discussions
| Problem | Known status / insight |
| --- | --- |
| 0/1 Knapsack | Independently wrote correct 2D bottom-up tabulation after earlier recursive confusion about an accumulated value. 1D optimization deferred. |
| Minimum Coin Change | Correct top-down memoization using take with same denomination; guards `INT_MAX` before adding 1. |
| Coin Change — Number of Ways | Wrote 2D tabulation after guidance on count-versus-min recurrence. |
| LCS | Correct bottom-up tabulation after earlier help reconstructing recurrence. |
| Edit Distance | Correct memoization after initial guidance on insert/delete/replace cases. |
| LIS | Independently wrote O(n^2) bottom-up solution. |
| Minimum Jumps | Corrected recursive/memoized and greedy solutions after hints; greedy uses farthest/current boundary. |
| Maximize Cuts | Correct recursive baseline; memoization was suggested but not confirmed completed in this context. |
| Power Set | User shared iterative doubling approach; discussed how it works. |

These are **learning observations**, not an exhaustive list of all solved problems. Do not inflate attempt counts or generate missing historical code from these descriptions.

## How to handle new review outcomes
For a new question, ChatGPT should explicitly supply a short handoff (problem name, final reviewed code, problem URL when known, pattern tags, approach, assistance level, mistakes/insights). Codex uses that handoff to add tested files and returns committed file URLs. ChatGPT then updates the existing Notion problem record and logs any actually reported revision attempt. Do not invent dates, durations, hint counts, independence, or test results.

## Revision scheduling
The Notion system uses an initial spaced-review heuristic, not a calibrated memory model. Shorten intervals after failed recall; lengthen after genuinely independent success. The due-date logic and actual attempt history belong in Notion, not in this Markdown file.

## Sync responsibility
- **ChatGPT:** update these docs when asked to sync context or when a clearly agreed workflow includes such an update; maintain Notion learning metadata when authorized.
- **Codex:** read the latest repository state; create or change implementation files upon request; preserve attribution; suggest context edits if a repository change reveals a confirmed milestone.
- **Both:** explicit actions only. A chat session or completed coding review does not autonomously create commits or sync the other product.
