# 🚀 Problem Solving & Competitive Programming

[![C++](https://img.shields.io/badge/C++-17%2F20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)](https://isocpp.org/)
[![Python](https://img.shields.io/badge/Python-3.x-3776AB?style=for-the-badge&logo=python&logoColor=white)](https://www.python.org/)
[![Codeforces](https://img.shields.io/badge/Codeforces-Solutions-1F8ACB?style=for-the-badge&logo=codeforces&logoColor=white)](https://codeforces.com/)
[![CodeChef](https://img.shields.io/badge/CodeChef-Contests-5B4638?style=for-the-badge&logo=codechef&logoColor=white)](https://www.codechef.com/)
[![AtCoder](https://img.shields.io/badge/AtCoder-ABC-222222?style=for-the-badge)](https://atcoder.jp/)
[![VJudge](https://img.shields.io/badge/VJudge-Contests-blue?style=for-the-badge)](https://vjudge.net/)
[![GitHub repo size](https://img.shields.io/github/repo-size/naimNB/Problem_Solving?style=for-the-badge)](https://github.com/naimNB/Problem_Solving)
[![Last Commit](https://img.shields.io/github/last-commit/naimNB/Problem_Solving?style=for-the-badge)](https://github.com/naimNB/Problem_Solving/commits/main)

A systematically organized repository tracking my journey in **Competitive Programming**, **Data Structures**, and **Algorithm Design**. This repository documents clean, tested, and optimized solutions to problems from leading online judges including **Codeforces**, **CodeChef**, **AtCoder**, **VJudge**, and **CSES**, alongside structured weekly tracks (XPSC) and data structure practice.

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Repository Architecture](#-repository-architecture)
- [Curriculum & Problem Index](#-curriculum--problem-index)
  - [Weekly Tracks](#1-weekly-tracks-xpsc)
  - [Contest Solves](#2-contest-solves)
  - [Data Structures & Core Practice](#3-data-structures--core-practice)
- [Platforms Covered](#-platforms-covered)
- [Tooling & Local Setup](#-tooling--local-setup)
  - [Compilation & Execution](#compilation--execution)
  - [Fast I/O Template](#fast-io-template)
  - [CPH (Competitive Programming Helper)](#competitive-programming-helper-cph)
- [Roadmap & Topic Progress](#-roadmap--topic-progress)
- [Author & Connect](#-author--connect)

---

## 💡 Overview

This repository serves as a personal knowledge base and algorithmic archive designed to:
- Master foundational and advanced **C++ Standard Template Library (STL)** containers and algorithms.
- Build rigorous problem-solving intuition across **Greedy algorithms**, **Two Pointers**, **Prefix Sums**, **Hashing**, and **Constructive Algorithms**.
- Maintain solutions from live and virtual competitive programming contests (**Codeforces Div. 3/4**, **CodeChef Starters/Div. 4**, **AtCoder Beginner Contests**).
- Implement fundamental **Data Structures** (Trees, Graph Adjacency Matrices & Lists, Dynamic Memory).

---

## 📂 Repository Architecture

```text
Problem_Solving/
├── week-1/                             # Week 1: Foundations, AtCoder ABC, Codeforces & CSES Basics
├── STL-1 Week 2/                       # Week 2: C++ STL Part 1 (Vectors, Maps, Sets, Pairs, Iterators)
├── STL-2 Week 3/                       # Week 3: C++ STL Part 2 (Multisets, Priority Queues, Deque, Sorting)
├── CF Problem/                         # Codeforces & AtCoder practice problems
├── codeforce div3/                     # Codeforces Division 3 contest challenges
├── codeforces contest_1  div-4/        # Codeforces Division 4 full contest round (Problems A - E)
├── codechef contest/                   # CodeChef contest challenges & starters
├── codechef contest_2 div-4/           # CodeChef Div. 4 Contest 2
├── codechef contest 3/                 # CodeChef Contest 3
├── codechef contest4-div4/             # CodeChef Div. 4 Contest 4
├── codechef contest 5/                 # CodeChef Contest 5
├── codechef contest 6/                 # CodeChef Contest 6
├── codechef contest div-3/             # CodeChef Div. 3 challenges
├── codechef div-4/                     # CodeChef Div. 4 standalone challenges
├── vjudg contest/                      # VJudge university & community contest sets
├── contest/                            # General contest problems
├── Map in C++/                         # Map data structure exploration and lookups
├── practics/                           # Graph representations (Adjacency Matrix & Adjacency List)
└── practics-0/                         # Dynamic memory management & Binary Tree input construction
```

---

## 🎯 Curriculum & Problem Index

### 1. Weekly Tracks (XPSC)

#### 🗓️ Week 1: Foundations & Logic
Focus: Basic simulation, math, string manipulation, frequency counting, and basic greedy ideas.

| Problem File | Platform / Source | Key Concept / Techniques |
| :--- | :--- | :--- |
| `A-Approximate_Answer.cpp` | AtCoder / Codeforces | Absolute difference, condition checks |
| `AT_ABC_071_B_LANG_EN.cpp` | AtCoder ABC 071 | Character frequency hashing / String search |
| `AT_ABC_124_A_LANG_EN.cpp` | AtCoder ABC 124 | Greedy selection, math |
| `AT_ABC_125_A_LANG_EN.cpp` | AtCoder ABC 125 | Step simulation, arithmetic |
| `AT_ABC_172_B_LANG_EN.cpp` | AtCoder ABC 172 | String comparison, Hamming distance |
| `AT_ABC_220_A_LANG_EN.cpp` | AtCoder ABC 220 | Multiple finder within interval, math |
| `A_Twin_Permutations.cpp` | Codeforces | Permutations, constructive algorithms |
| `CF_862_A.cpp` | Codeforces 862A | MEX (Minimum Excluded value), frequency count |
| `CF_1703_C.cpp` | Codeforces 1703C | Cypher simulation, modular arithmetic |
| `CF_1792_A.cpp` | Codeforces 1792A | GamingForces, greedy elimination |
| `CF_1883_B.cpp` | Codeforces 1883B | Chemistry, character parity, palindrome logic |
| `H-Missing_Number.cpp` | CSES / VJudge | Missing number via arithmetic sum / XOR |
| `Increasing_Array.cpp` | CSES | Greedy minimum operations |

---

#### 🗓️ Week 2: STL Part 1
Focus: `std::vector`, `std::map`, `std::set`, `std::pair`, two-pointer logic, and associative lookup.

| Problem File | Platform / ID | Key Concept / Data Structures |
| :--- | :--- | :--- |
| `B_Misha_and_Changing_Handles.cpp` | Codeforces 501B | `std::map` bidirectional mapping |
| `CF_4_C.cpp` | Codeforces 4C | Registration System, `std::map<string, int>` |
| `CF_44_A.cpp` | Codeforces 44A | Indian Summer, `std::set<pair<string, string>>` |
| `CF_381_A.cpp` | Codeforces 381A | Sereja and Dima, Two Pointers / `std::deque` |
| `CF_501_B.cpp` | Codeforces 501B | Misha and Changing Handles, Hash mapping |
| `CF_637_B.cpp` | Codeforces 637B | Chat Order, `std::vector` + `std::set` deduplication |
| `CF_903_C.cpp` | Codeforces 903C | Boxes Packing, maximum element frequency |
| `CF_918_B.cpp` | Codeforces 918B | Radio Station, `std::map<string, string>` configuration |
| `CF_1714_B.cpp` | Codeforces 1714B | Remove Prefix, reverse traversal + `std::set` |
| `CF_1722_C.cpp` | Codeforces 1722C | Word Game, frequency counting with `std::map` |
| `CF_1907_B.cpp` | Codeforces 1907B | YetnotherrokenKeoard, simulation with stack / vectors |
| `CF_1927_A.cpp` | Codeforces 1927A | Make it White, string parsing and endpoints |
| `CF_1974_B.cpp` | Codeforces 1974B | Symmetric Encoding, sorted unique characters & map decode |
| `F-YetnotherrokenKeoard.cpp` | Codeforces | Selective case-sensitive backspace simulation |

---

#### 🗓️ Week 3: STL Part 2
Focus: Advanced containers (`std::multiset`, `std::priority_queue`, `std::deque`), suffix tracking, and sorting invariants.

| Problem File | Platform / ID | Key Concept / Data Structures |
| :--- | :--- | :--- |
| `CF_368_B.cpp` | Codeforces 368B | Sereja and Suffixes, suffix distinct elements |
| `CF_637_B.cpp` | Codeforces 637B | Chat Order, reverse stack simulation |
| `CF_1165_B.cpp` | Codeforces 1165B | Polycarp Training, sorting + greedy index matching |
| `I_Palindrome.cpp` | Codeforces / CSES | Integer palindrome detection in C++ |
| `I_Palindrome.py` | Codeforces / CSES | Integer palindrome detection in Python |
| `counting_swap.cpp` | General CP | Inversion / swap simulation |
| `minimum_sum.cpp` | General CP | Priority queue / greedy minimum sum |

---

### 2. Contest Solves

#### 🏆 Codeforces Rounds
- **`codeforces contest_1  div-4/`**: Complete Division 4 round solutions:
  - `CF_2218_A.cpp`
  - `CF_2218_B.cpp`
  - `CF_2218_C.cpp`
  - `CF_2218_D.cpp`
  - `CF_2218_E.cpp`
- **`codeforce div3/`**:
  - `CF_2254_A.cpp`
- **`CF Problem/`**:
  - `CF_1999_A.cpp` (A+B Again?)
  - `CF_1999_B.cpp` (Card Game)
  - `CF_855_A.cpp` (Tom Riddle's Diary)
  - `CF_862_A.cpp` (MEX logic)
  - `AT_ABC_124_A_LANG_EN.cpp` & `AT_ABC_214_B_LANG_EN.cpp`

#### 🍳 CodeChef Rounds
- **`codechef contest/`**:
  - `BUY GPU.cpp`, `Bus Seating.cpp`, `Convenience.cpp`, `Conveyor.cpp`, `Possible _Roll.cpp`, `Product Exceed.cpp`, `Sharing Cookies.cpp`, `Substring .cpp`, `Varied Digits.cpp`, `arrr.cpp`, `bus.cpp`, `even check.cpp`, `presentation.cpp`, `rectengular.cpp`, `subscription.cpp`.
- **`codechef contest_2 div-4/`**:
  - `Bakery_Problem.cpp`, `Cooler.cpp`, `Non-Negative_Sum.cpp`.
- **`codechef contest 3/`**:
  - `Test_Match_Target.cpp`, `WEC-REC.cpp`, `cricket_Nets.cpp`.
- **`codechef contest4-div4/`**:
  - `Beginnings_and_Endings.cpp`, `Blue and Black Pens.cpp`, `Change One.cpp`, `Easy_Speaking.cpp`, `Tour_Plan.cpp`, `Water Moving (Max).cpp`.
- **`codechef contest 5/`**:
  - `ComfortableSeating.cpp`, `Counting_Characters.cpp`, `Even Sum.cpp`, `Points_Table.cpp`.
- **`codechef contest 6/`**:
  - `Draft Picks.cpp`, `Early Certificates.cpp`, `Seated Together.cpp`.
- **`codechef div-4/`**:
  - `Cute-Substrings.cpp`, `Extra-Guests.cpp`, `Palindrome_Check.cpp`.

#### 🌐 VJudge & General Contests
- **`vjudg contest/`**:
  - `Moneymaking.cpp`, `Squid Game.cpp`, `Valentine_is_comming.cpp`, `Wordle.cpp`, `dark_light.cpp`, `higest score.cpp`.
- **`contest/`**:
  - `Notebook Counting.cpp`, `counting.cpp`.

---

### 3. Data Structures & Core Practice

#### 🌳 Graphs & Trees (`practics/` & `practics-0/`)
- **`adjancacy_matrics.cpp`**: Adjacency Matrix representation for directed/undirected graphs:
  - Space Complexity: $\mathcal{O}(V^2)$
  - Edge Existence Query: $\mathcal{O}(1)$
- **`ajd_list.cpp`**: Adjacency List representation using `vector<int> adj[]`:
  - Space Complexity: $\mathcal{O}(V + E)$
  - Neighbor Traversal: $\mathcal{O}(\text{deg}(u))$
- **`input_b_tree.cpp`**: Binary Tree level-order construction using queues and pointers:
  - Dynamically builds left and right child pointers from stream input.
- **`dynamic-memory.cpp`**: Dynamic allocation and deallocation (`new`, `delete[]`, heap management) in modern C++.

#### 🗺️ Map Implementations (`Map in C++/`)
- Exploration of lookup complexities between `std::map` (Balanced BST, $\mathcal{O}(\log N)$) and `std::unordered_map` (Hash Table, average $\mathcal{O}(1)$).

---

## 🌐 Platforms Covered

| Platform | Primary Language | Profile / Problem Sets |
| :--- | :--- | :--- |
| **Codeforces** | C++17 / C++20 | Div. 2, Div. 3, Div. 4 rounds |
| **CodeChef** | C++17 | Starters, Div. 3, Div. 4 contests |
| **AtCoder** | C++17 | AtCoder Beginner Contests (ABC) |
| **VJudge** | C++17 | University & community practice sets |
| **CSES** | C++17 | CSES Problem Set (Introductory & Sorting) |

---

## 🛠️ Tooling & Local Setup

### Compilation & Execution

All C++ solutions can be compiled with standard GCC/G++:

```bash
# Compile with C++17 standard and optimizations
g++ -O2 -std=c++17 -Wall "week-1/CF_1703_C.cpp" -o solution

# Run with standard input/output
./solution

# Python solution
python3 "STL-2 Week 3/I_Palindrome.py"
```

### Fast I/O Template

In competitive programming, default I/O streams sync with C standard streams. Most solutions utilize the fast I/O idiom:

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Solution logic here
    return 0;
}
```

### Competitive Programming Helper (CPH)

Local testing configs and problem test-cases are managed using the **Competitive Programming Helper (CPH)** extension in VS Code alongside **Competitive Companion** for 1-click test ingestion from Codeforces and CodeChef. Test configurations are stored inside local `.cph/` folders.

---

## 🗺️ Roadmap & Topic Progress

- [x] Basic Mathematics & Number Theory fundamentals
- [x] Frequency Arrays & String manipulation
- [x] C++ STL Sequential Containers (`vector`, `deque`, `list`)
- [x] C++ STL Associative Containers (`set`, `map`, `multiset`)
- [x] Two Pointers & Sliding Window basics
- [x] Tree level-order input construction
- [x] Graph representation (Matrix & Adjacency List)
- [ ] Graph Traversals (Breadth-First Search & Depth-First Search)
- [ ] Disjoint Set Union (DSU) & Minimum Spanning Trees
- [ ] Dynamic Programming (1D & 2D classical problems)
- [ ] Segment Trees & Fenwick Trees (Binary Indexed Trees)

---

## 👤 Author & Connect

- **Author**: Md Naim
- **GitHub**: [@naimNB](https://github.com/naimNB)
- **Email**: [naim.cse2004@gmail.com](mailto:naim.cse2004@gmail.com)
- **Repository**: [naimNB/Problem_Solving](https://github.com/naimNB/Problem_Solving)

---

<p align="center">
  <i>"Consistency is the key to mastery in algorithmic problem solving." 🚀</i>
</p>
