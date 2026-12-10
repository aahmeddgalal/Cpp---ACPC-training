# ICPC Assessment & Training Plan — Year 1 → World Champion

> **For:** A Year-1 college student learning C++ for competitive programming / ICPC
> **Audited:** The whole repo — 92 `.cpp` files, ~2,328 lines, 50 commits over ~24 days
> **Date of audit:** Based on git history 17 Nov – 10 Dec (repo dates)
> **Verdict in one line:** Excellent start and habits for month 1 — but you are still at the *foundation* stage. World Champion is a 3–4 year project, and the next 6 months (recursion → graphs → DP → contests) will decide if it is realistic.

---

## 1. What I actually found in your repo

| Folder / File | What it shows | Files |
|---|---|---:|
| `L0 - 1/1/`, `1/2/`, `1/4/` | Pure C++ basics: Hello World, variables, data types, limits, input, strings, loops, pairs, `prime.cpp`, `drawTriangle.cpp` | 15 |
| `studying/` | Arrays, 2D matrix, vectors (very thorough notes), functions — pass-by-reference, overloading, lambda, frequency array ×2 | 6 |
| `CP handbook/` | Ch.1 template + shortcuts, Ch.2 Max Subarray ×3 versions, Ch.3 bubble sort done, **merge sort = empty stub** | 7 |
| `VJudge/1 sheet/` A–O, `2 sheet/` a–t, `3 sheet/` A–K, `4 sheet/` A–E(+D2) | Beginner sheets: conditions, loops, strings, arrays, simple simulation | ~57 |
| `codeForcesProbs/` | Watermelon (800), Calculation Function, Domino Piling, Elephant, Soldiers + Assiut ICPC Sheet 1 only A–B | 7 |
| `ToBeRev/` | 4 files to revise: log₂ by multiplication, Colourblindness, Sheet3-I, Sheet4-E | 4 |
| `CP-Journal.md` | A perfect template (`Problem / Mistake / Better Approach …`) — **0 entries filled in** | 1 |

Duplicates found: Watermelon re-solved as `VJudge/1 sheet/O.cpp` ≈ `1-Watermelon.cpp`; `sheet3_I.cpp` copied in `ToBeRev/` + `VJudge/3 sheet/I.cpp`; Sheet4-E copied in `ToBeRev/E 4 sheet.cpp`.
Hygiene issue: **7 `a.exe` binaries committed**, inconsistent naming (`A.cpp` vs `a.cpp`, spaces in names), no `.gitignore`, no README/index.

---

## 2. Honest assessment (scored for a Year-1 student, month 1)

| Dimension | Score | Evidence |
|---|---:|---|
| Consistency / discipline | **9/10** | 50 commits in ~24 days, daily work, revision folder, re-solving the same problem 2–3 ways |
| C++ fundamentals | **6/10** | Solid basics, vectors, functions, references, lambda. Gaps below |
| Algorithms thinking | **3/10** | You *think* in optimisation (see §3) but only know linear search, bubble sort, Kadane |
| Topic coverage for ICPC | **1/10** | No recursion, graphs, DP, trees, binary search, maps/sets, heaps — i.e. ~90% of ICPC syllabus untouched |
| Contest skills | **1/10** | No timed contests, no rating progression beyond CF 800-style problems, no team practice |
| Revision habit | **8/10 intent, 2/10 system** | `ToBeRev/` and duplicate attempts are great — but the journal that should capture lessons is empty |
| Code hygiene / speed | **3/10** | Fast-I/O template known but used in only **5 of 92 files**; `bits/stdc++.h` in only 19; `<iostream>`-only everywhere else |

**Estimated current level:** Codeforces ~800 (maybe 1000 on a good day), AtCoder ABC A–B. That is *exactly normal* after 1 month. It is not ICPC-regional level yet — a regional contest expects Div.2 C/D-level problems in 5 hours as a team.

### 2.1 Your real strengths — protect these

1. **You optimise early.** `MaxSubarraySum1/2/3.cpp` is the single best sign in the repo: O(n³) → O(n²) → Kadane O(n) in three files. Most beginners never do this. Same with `ToBeRev/D2.cpp` (log₂ by multiplication vs shift vs `pow`), Colourblindness solved twice, and Sheet4-E where you kept the WRONG ANSWER (`pow` + `int` overflow) next to the fix (Horner: `decimal = decimal*k + digit`, `long long`). That instinct is what ICPC rewards.
2. **You comment *why*, not just *what*.** e.g. template notes on `getline(cin >> ws, name)`, vectors notes on `at()` bounds-checking, `pop_back()` Arabic note. Keep this — it becomes your journal.
3. **You revise.** `ToBeRev/`, `I_2.cpp`, `K2.cpp`, `D2.cpp`, "today is for revision", "freq array test". Champions are made by redoing failed problems, and you already do it naturally.
4. **Daily committing.** Small, named commits (`Kadane's Algorithm`, `Lambda function`, `MACROS`). Keep commit-per-session.

### 2.2 Gaps that will block you if not fixed in order

| # | Gap | Proof in repo | Why it matters |
|---|---|---|---|
| 1 | **Recursion** | `2 merge sort.cpp` is an empty `main()` + comment | Recursion unlocks DFS, backtracking, divide & conquer, DP, trees, segment trees — half of ICPC |
| 2 | **No binary search** | 0 uses of `binary_search`/`lower_bound`/`upper_bound`; only linear search | Required for O(log n) problems everywhere |
| 3 | **STL incomplete** | 0 `map/set/unordered_map`, 0 `priority_queue`, 0 `stack/queue/deque`, 0 custom `struct` sort | You know `vector` well, but ICPC needs the rest weekly |
| 4 | **No graphs / trees / DP** | 0 `dfs/bfs/dp[...]/adj` (only `visited[26]` for neighbour colours) | These are ~50% of any ICPC problem set |
| 5 | **No number theory beyond prime test** | `prime.cpp` is good (`i*i<=num`) but no gcd, mod, sieve, fast pow | Easy points in every contest |
| 6 | **Fast I/O inconsistent** | Template exists, used in 5/92 files | Will TLE on large-input problems later; make it automatic *now* |
| 7 | **Journal unused** | `CP-Journal.md` = blank template | Without writing mistakes down, the same WA repeats |
| 8 | **No contest simulation** | Sheets are untimed, one problem at a time | ICPC is 3 people, 5 hours, 8–13 problems, penalty minutes. Untimed ≠ prepared |
| 9 | **Latent bugs** | Kadane files initialise `best = 0` → **fails all-negative arrays** (should be `array[0]` / `-INF`). Bubble sort has no early-exit. `size(arr)` on decayed arrays will bite you | Edge-case thinking must be trained deliberately |
| 10 | **Repo hygiene** | 7 `.exe` committed, duplicates, mixed naming | Messy repo = lost solutions, failed reviews. Fix takes 10 minutes (see §7) |

### 2.3 The realistic timeline to World Champion

Be honest with yourself: recent ICPC World Champions are typically 3rd/4th-year students (or masters) with **3–5 years** of intensive training, strong maths, and a team that trains together weekly. From Year 1, a credible path is:

```
Year 1 (now → +12 mo) : Foundations + first Regional.  Target: CF 1200–1400, finish all core topics
Year 2               : Regional podium / Super-Regional. Target: CF 1600+, AtCoder ABC Ex / ARC C
Year 3               : World Finals qualification, top-20 finish. Target: CF 1900+, team sync
Year 4               : World Champion challenge — peak form, known team, full mock season
```

Anyone promising a champion in 1 year is lying. But starting this early, with these habits, is exactly how champions start.

---

## 3. Advice — rules that matter more than any topic list

### Start / Stop / Continue

**START**
- Fill the journal for every failed/looked-up problem (10 min rule below). Your first 4 entries should be the 4 `ToBeRev/` files.
- Write every problem hand-rolled once: binary search, merge sort, BFS, Dijkstra, segment tree — understand before using STL shortcuts.
- Solve under time: 3 problems / 60 min. If stuck 25 min on a *new topic's* easy problem, read a hint; if stuck on a *known-topic* problem, think 45 min, then editorial, then **redo closed-book next day**.

**STOP**
- Tutorial/video after tutorial without problems (your `L0` + `studying/` notes are good — now convert notes into *solved* problems).
- Copying a solution without redoing it 2 days later from scratch.
- Macros like `#define PB push_back` from `shortCode.cpp` — fine for learning, but in contests prefer readable code; `#define` mistakes cost more than they save. Keep only `ll`, fast-I/O, and maybe `pb` if your team agrees.

**CONTINUE**
- The 3-version optimisation habit from Max Subarray. Apply it to sorting (bubble → merge → `sort`), searching (linear → binary), and every DP (naive → memo → iterative).
- Small daily commits and the `ToBeRev` folder — but *empty* `ToBeRev` weekly: a problem leaves the folder only after a clean, timed re-solve.

### The 10-minute journal protocol (fixes your biggest waste)

For every problem you fail or peek at, append to `CP-Journal.md`:

```markdown
## CF 1730B — Problem name | Rating/Topic
- Mistake: overflow (int vs long long) / missed edge case n=1 / wrong complexity
- Clue I missed: constraints 1e5 ⇒ O(n log n), not O(n²)
- Better approach: (1 line) + complexity
- Redo date: ✅ done / 📅 scheduled
```

Rule: **no new topic until last week's journal entries are redone.** This single habit separates 1200-rated grinders from 1800-rated improvers.

### Problem ladder (don't jump randomly)

1. Assiut ICPC sheets (finish Sheet 1 → 5+) — but *timed, 2/day*, not forever.
2. Codeforces 800 → 900 → 1000 → 1200 (Div.2 A/B, then C). Filter by topic on CF problemset.
3. CSES — best structured ladder: Intro → Sorting/Searching → Dynamic Programming → Graphs.
4. AtCoder ABC (A→E weekly, timed Saturday).
5. Virtual ICPC regionals (past years) once graphs+DP are done — in a team of 3.

### Team & university advice (ICPC-specific)

- Find 2 teammates **this semester**, even if weaker — ICPC is a team sport; train together from month 4, not month 12.
- Parallel-track your degree: Discrete Math, Data Structures & Algorithms, OOP, Probability — every course directly feeds a topic below. Never sacrifice GPA for contests; you need both for 4 years.
- Learn to read English editorials fast and write solutions explanations — communication wins team contests (who codes, who reads, who tests).
- Math basics to self-study alongside: gcd/modular arithmetic, combinatorics, basic probability, graph theory definitions. You'll meet them in problems before lectures.

---

## 4. Training schedule

### 4.1 Weekly template (fits a college week: ~12–15 h/week)

| Day | 90–120 min session | Output |
|---|---|---|
| **Mon** | New topic study (handbook/CSES notes) + 2 easy problems on it | Notes file + 2 ACs |
| **Tue** | Topic problems ×3 (CF by topic filter, rising rating) | Journal any WA |
| **Wed** | Topic problems ×3 + redo Mon/Tue failures closed-book | `ToBeRev` shrinks |
| **Thu** | Mixed set: 3 problems, unknown topics, 60 min timer | Log time-per-problem |
| **Fri** | **Contest**: Codeforces Round *or* AtCoder ABC virtual (2 h) | Rate performance, not rating |
| **Sat** | **Upsolve day** (3 h): redo all Friday failures + editorial study. Every 2nd week: full 5 h team contest instead | Full upsolve, journal |
| **Sun** | Light: 1–2 easy problems, plan next week, push repo, sleep early | Week review in journal |

**Daily non-negotiables (even busy exam days, 30 min):** 1 easy problem + redo 1 old failure. Consistency > weekend binges.

### 4.2 The 12-month roadmap (Year 1 remainder) — in dependency order

> Tick off in order. Do not start DP before recursion; do not start graphs before BFS/DFS; do not start segment trees before prefix sums + binary search.

**Phase 0 — Repair (Weeks 1–2)**
- [ ] Add `.gitignore` (`*.exe`), remove binaries from git, fix naming, add README index (§7)
- [ ] Make one personal template: fast-I/O + `long long` default + debug print — use in **100%** of files from now on
- [ ] Finish merge sort for real; hand-write binary search; fix Kadane (`best = array[0]`) + test all-negative, n=1
- [ ] Fill 4 journal entries from `ToBeRev/`; empty the folder by re-solving

**Phase 1 — STL + Sorting/Searching (Month 1)**
- [ ] `map`, `set`, `unordered_map/set` (counting, dedup), `priority_queue` (top-k, Dijkstra prep), `stack/queue/deque`
- [ ] `struct` + custom `sort` comparator (sort by 2 keys), `pair` sorting
- [ ] `lower_bound/upper_bound`, binary search on answer ("binary search the answer" pattern)
- [ ] CSES: *Increasing Array, Weird Algorithm, Number Spiral* … + CF 1000s on sorting

**Phase 2 — Two pointers, prefix, recursion (Month 2)**
- [ ] Prefix sums & diff arrays, sliding window, two pointers (sorted pair sum, max duplicate…)
- [ ] Recursion & backtracking: permutations, subsets, generate brackets, flood fill on grid
- [ ] CSES *Sorting and Searching* section; 15–20 problems

**Phase 3 — Number theory (Month 3)**
- [ ] gcd/lcm (Euclid), sieve, prime factorisation, fast exponentiation, modular arithmetic, Euler's totient intro
- [ ] Digit DP *later* — now: math problems CF 1100–1300

**Phase 4 — Graphs I (Month 4)** ⭐ unlocks ICPC
- [ ] BFS/DFS (queue/stack, visited), grid components, connected components, bipartite check
- [ ] CSES *Graph Algorithms* first half; 20 grid/graph problems

**Phase 5 — Graphs II + Trees (Month 5)**
- [ ] DSU (union-find), Dijkstra, MST (Kruskal/Prim), tree DFS (parent, depth, subtree sum), LCA intro
- [ ] CSES trees section

**Phase 6 — Dynamic Programming (Month 6)** ⭐ the ICPC core
- [ ] 1D DP: climbing stairs, min cost, LIS/LDS (O(n log n) version too)
- [ ] 2D DP: grid paths, LCS, edit distance, knapsack 0/1 + unbounded
- [ ] Memoisation → tabulation; bitmask DP intro (n ≤ 20)

**Phase 7 — Data structures advanced (Month 7)**
- [ ] Fenwick (BIT), segment tree (range sum/min, point update), sparse table intro
- [ ] Coordinate compression (you'll need it constantly)

**Phase 8 — Strings + greedy (Month 8)**
- [ ] KMP, Z-algorithm, hashing (rolling), trie intro, suffix array awareness
- [ ] Greedy proofs (activity selection, Huffman intuition, classic CF greedy)

**Phase 9 — Contest season prep (Months 9–12)**
- [ ] Weekly: 1 virtual ICPC regional (team of 3, 5 h, real rules) + upsolve
- [ ] Weak-topic patch weeks from journal statistics
- [ ] Geometry basics (points, lines, convex hull awareness), flows awareness (max flow = know what it is, when to use)
- [ ] **Milestone check:** CF 1200–1400 · 300+ problems solved unaided · finish a regional with ≥3–4 problems as a team

### 4.3 Years 2–4 (outline)

| Year | Focus | Contest goal |
|---|---|---|
| **Year 2** | Advanced DP (divide & conquer DP, DP on trees), segment tree beats awareness, suffix structures, number theory (CRT, combinatorics), geometry (convex hull, sweep line), flows (Dinic) | Regional top-10 → Super-Regional qualification; CF 1600+ |
| **Year 3** | World Finals syllabus: computational geometry, FFT/multiplication, suffix automaton/array deep, heavy-light decomposition, persistent segtree, game theory, probabilistic methods | World Finals top-20; CF 1900+; team mocks weekly |
| **Year 4** | Peak: full-season mock regionals (past WF sets), specialisation by team member, speed + penalty discipline, editorial-level explanations | **World Champion run** |

### 4.4 First 30 days — concrete start (Monday = Day 1)

| Week | Learn | Solve daily | Deliverable |
|---|---|---|---|
| 1 | Repo cleanup + template + finish merge sort & binary search by hand | 2 Assiut Sheet-1 leftovers, timed | Clean repo, journal #1–4 |
| 2 | `map/set/priority_queue/stack/queue`, custom sort | CF 900–1000 topic-filtered on STL | 10 problems, 3 journal entries |
| 3 | Prefix sums, two pointers, sliding window | CF 1000–1100 mixed | CSES Sorting section done |
| 4 | Recursion, backtracking, flood fill | Grid BFS problems (pre-graphs) | Merge-sort-style: solve 1 problem 2 ways |

---

## 5. How to practise in a contest (ICPC rules — learn them now)

1. **First 15 min:** all 3 read all problems silently, rank easy→hard, assign.
2. **One keyboard:** coder types, others think/test — rotate; never 3 people staring at one screen.
3. **Penalty discipline:** wrong submissions cost minutes. Test on samples + self-made edge cases (`n=1`, all-equal, max constraints, negatives) *before* submitting.
4. **Upsolve > new problems:** after every contest, redo every unsolved problem within 48 h and journal it. This is where rating actually grows.
5. **Track stats weekly:** solved unaided %, time-to-first-AC, topics failed. Aim: unaided rate rising month to month; `ToBeRev` never > 10 problems old.

**Targets (realistic, if you follow §4.1):**

| Horizon | Problems (unaided AC) | Rating | Contest |
|---|---|---|---|
| Month 3 | 120+ | CF 1000–1100 | Finish any CF Div.2 |
| Month 6 | 250+ | CF 1200–1400 | Regional: ≥3 problems (team) |
| Month 12 | 400–500 | CF 1400+ stretch | Regional podium race |

---

## 6. Resources (use in this order — quality over quantity)

1. **CP Handbook (Antti Laaksonen)** — you're already on Ch.3; continue, it's perfectly paced. Free PDF online.
2. **CSES Problem Set** — the ladder for Phases 1–6 above. Do it in order.
3. **CP-Algorithms (cp-algorithms.com)** — reference for every topic above; read the page, code it, solve 3 problems.
4. **Codeforces** — topic problemset + Div.2 rounds; read editorials *after* upsolve attempt.
5. **AtCoder ABC/ARC** — cleanest timed practice; ABC weekly.
6. **USACO Guide (usaco.guide)** — excellent free topic roadmap if CSES feels dry.
7. **KACTL** — only from Year 2/3, for team template library (geometry, flows). Not now.
8. **Assiut ICPC sheets** — keep as warm-up, but graduate to CF/CSES by Month 2 — sheets alone cap out too low.

One resource at a time: finish a chapter/section → solve its problems → move on. Ten PDFs open = zero progress.

---

## 7. Repo cleanup (do in Phase 0, ~15 minutes)

```gitignore
*.exe
*.o
*.out
.vscode/
```

```
ICPC-2026/
├── template.cpp            # your one fast-I/O template
├── journal.md              # (rename CP-Journal.md, fill it!)
├── Assiut/  Codeforces/  CSES/  AtCoder/  VJudge/   # by source, then topic folders inside
├── contests/               # ICPC virtuals, team mocks
└── ToBeRev/                # must be empty every Sunday
```

- Delete the 7 committed `a.exe`; add the `.gitignore` above; commit once.
- Standardise: `CF-1730B.cpp`, `CSES-01-WeirdAlgorithm.cpp` — problem ID in filename beats `A.cpp`/`a.cpp` in 6 months.
- Add a 10-line `README.md`: your current rating, topics done checklist (copy §4.2), weekly stats.

---

## 8. Final verdict

**You are not behind — you are at the correct place after month 1, with two champion-grade habits already installed (daily consistency + solving everything twice).** What separates you from the champion version of yourself is not talent; it is the next 6 months of unglamorous order: recursion → binary search → STL → graphs → DP → timed team contests, with every mistake written in the journal you already created but haven't used.

Do Phase 0 this week. Empty `ToBeRev/`. Write entry #1 tonight.

Good luck — see you at Regionals. 🏆
