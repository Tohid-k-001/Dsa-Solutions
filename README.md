# LeetCode DSA Solutions

A practice-oriented collection of my LeetCode solutions, organized by
**problem-solving pattern** rather than only by problem number.

The goal of this README is simple: if you are learning DSA, pick a topic
below and practice the problems in **increasing problem-number order**.
Each problem links directly to the solution file in this repository.

> **Repository:** DSA / LeetCode Solutions\
> **Languages:** C++ and Python\
> **Focus:** Arrays, Hashing, Sliding Window, Two Pointers, XOR, DP,
> Graphs, Trees, Greedy, Math, and advanced data structures.

------------------------------------------------------------------------

## 🧭 How to Use This Repository

If you are a beginner, don't randomly jump between problems.

A better approach is:

1.  Pick **one pattern**.
2.  Solve the problems in that section from top to bottom.
3.  Try the problem yourself before opening the solution.
4.  After solving, identify **why that pattern works**.
5.  Revisit the same pattern with a harder problem.

### Recommended learning order

``` text
Arrays & Hashing
        ↓
Two Pointers
        ↓
Sliding Window
        ↓
Stack / Heap
        ↓
Bit Manipulation & XOR
        ↓
Greedy
        ↓
Binary Search
        ↓
Dynamic Programming
        ↓
Graphs
        ↓
Advanced Data Structures
```

------------------------------------------------------------------------

# 📚 Problems by Pattern

## 1. Arrays & Hashing

Start here if you are learning `unordered_map`, `unordered_set`,
frequency counting, ranking, duplicates, and lookup-based solutions.

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                      1 Two Sum          Hash Map         [1.cpp](1.cpp)

                    128 Longest          Hash Set         [128.cpp](128.cpp)
                        Consecutive                       
                        Sequence                          

                   1331 Rank Transform   Sorting + Hash   [1331.cpp](1331.cpp)
                        of an Array      Map              

                    169 Majority Element Frequency /      [169.cpp](169.cpp)
                                         Array            

                    217 Contains         Hash Set         [217.cpp](217.cpp)
                        Duplicate                         

                    242 Valid Anagram    Frequency Map    [242.cpp](242.cpp)

                    268 Missing Number   Array + Math     [268.cpp](268.cpp)

                    287 Find the         Array / Value    [287.cpp](287.cpp)
                        Duplicate Number Tracking         

                   2996 Smallest Missing Hash Set         [2996.cpp](2996.cpp)
                        Integer Greater                   
                        Than Sequential                   
                        Prefix Sum                        

                    349 Intersection of  Hash Set         [349.cpp](349.cpp)
                        Two Arrays                        

                   3731 Find Missing     Hash Set +       [3731.cpp](3731.cpp)
                        Elements         Sorting          

                    387 First Unique     Frequency Map    [387.cpp](387.cpp)
                        Character in a                    
                        String                            

                    389 Find the         Frequency / XOR  [389.cpp](389.cpp)
                        Difference                        

                    448 Find All Numbers In-place Marking [448.cpp](448.cpp)
                        Disappeared in                    
                        an Array                          
  ------------------------------------------------------------------------------

### Skills to learn

-   `unordered_map`
-   `unordered_set`
-   Frequency counting
-   Lookup in `O(1)` average time
-   Sorting + mapping
-   In-place array marking

------------------------------------------------------------------------

## 2. Sliding Window

This is one of the most important patterns in this repository.

Learn to recognize:

``` cpp
left
right
window condition
```

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                      3 Longest          Variable         [3.cpp](3.cpp)
                        Substring        Window + Hash    
                        Without          Map              
                        Repeating                         
                        Characters                        

                    209 Minimum Size     Variable Window  [209.cpp](209.cpp)
                        Subarray Sum                      

                    643 Maximum Average  Fixed Window     [643.cpp](643.cpp)
                        Subarray I                        

                    904 Fruit Into       At Most 2        [904.cpp](904.cpp)
                        Baskets          Distinct         

                   1004 Max Consecutive  At Most K Zeros  [1004.cpp](1004.cpp)
                        Ones III                          

                   1456 Maximum Number   Fixed Window     [1456.cpp](1456.cpp)
                        of Vowels in a                    
                        Substring of                      
                        Given Length                      

                   2461 Maximum Sum of   Fixed Window +   [2461.cpp](2461.cpp)
                        Distinct         Hash Map         
                        Subarrays With                    
                        Length K                          

                   2958 Length of        Variable         [2958.cpp](2958.cpp)
                        Longest Subarray Window +         
                        With at Most K   Frequency        
                        Frequency                         

                   3090 Maximum Length   Variable         [3090.cpp](3090.cpp)
                        Substring With   Window +         
                        Two Occurrences  Frequency        

                   3499 Maximize Active  String           [3499.cpp](3499.cpp)
                        Section with     Run/Window       
                        Trade I          Observation      
  ------------------------------------------------------------------------------

### Key templates

**Maximum valid window**

``` cpp
while (window is invalid) {
    remove nums[left];
    left++;
}

ans = max(ans, right - left + 1);
```

**Minimum valid window**

``` cpp
while (window is valid) {
    ans = min(ans, right - left + 1);
    remove nums[left];
    left++;
}
```

------------------------------------------------------------------------

## 3. Two Pointers / Sorted Arrays

Use this section to learn how two indices can replace nested loops.

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                      4 Median of Two    Merge / Two      [4.cpp](4.cpp)
                        Sorted Arrays    Pointers         

                     11 Container With   Two Pointers     [11.cpp](11.cpp)
                        Most Water                        

                   1790 Check if One     Two-Pointer      [1790.cpp](1790.cpp)
                        String Swap Can  Style Comparison 
                        Make Strings                      
                        Equal                             

                    628 Maximum Product  Extreme Values / [628.CPP](628.CPP)
                        of Three Numbers Sorting Logic    

                    633 Sum of Square    Two Pointers     [633.cpp](633.cpp)
                        Numbers                           

                   3867 Sum of GCD of    Sort + Two       [3867.cpp](3867.cpp)
                        Formed Pairs     Pointers + GCD   
  ------------------------------------------------------------------------------

------------------------------------------------------------------------

## 4. Bit Manipulation & XOR

This section is especially useful for learning XOR patterns.

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                    136 Single Number    XOR Cancellation [136.cpp](136.cpp)

                   1442 Count Triplets   Prefix XOR       [1442.cpp](1442.cpp)
                        That Can Form                     
                        Two Arrays of                     
                        Equal XOR                         

                   1486 XOR Operation in XOR              [1486.cpp](1486.cpp)
                        an Array                          

                    260 Single Number    XOR + Set Bit    [260.cpp](260.cpp)
                        III              Partitioning     

                   3514 Number of Unique XOR State DP     [3514.cpp](3514.cpp)
                        XOR Triplets II                   
  ------------------------------------------------------------------------------

Important XOR ideas: - `x ^ x = 0` - `x ^ 0 = x` - XOR is associative -
XOR is useful for cancellation - Prefix XOR can turn range-XOR
conditions into lookup problems

------------------------------------------------------------------------

## 5. Strings

  ---------------------------------------------------------------------------------
                     \# Problem             Main Pattern     Solution
  --------------------- ------------------- ---------------- ----------------------
                      6 Zigzag Conversion   String           [6.cpp](6.cpp)
                                            Simulation       

                      7 Reverse Integer     Digit Processing [7.cpp](7.cpp)

                      8 String to Integer   Parsing +        [8.cpp](8.cpp)
                        (atoi)              Overflow         

                   1081 Smallest            Greedy +         [1081.cpp](1081.cpp)
                        Subsequence of      Monotonic Stack  
                        Distinct Characters                  

                   1291 Sequential Digits   Enumeration      [1291.cpp](1291.cpp)

                   3014 Minimum Number of   Greedy /         [3014.cpp](3014.cpp)
                        Pushes to Type Word Counting         
                        I                                    

                   3016 Minimum Number of   Frequency +      [3016.cpp](3016.cpp)
                        Pushes to Type Word Greedy           
                        II                                   

                   3302 Find the            Greedy +         [3302.cpp](3302.cpp)
                        Lexicographically   Prefix/Suffix    
                        Smallest Valid      Matching         
                        Sequence                             

                   3517 Smallest            Counting +       [3517.cpp](3517.cpp)
                        Palindromic         Sorting          
                        Rearrangement I                      

                   3518 Smallest            Counting +       [3518.cpp](3518.cpp)
                        Palindromic         Combinatorics    
                        Rearrangement II                     
  ---------------------------------------------------------------------------------

------------------------------------------------------------------------

## 6. Stack / Monotonic Stack

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                    496 Next Greater     Monotonic Stack  [496.cpp](496.cpp)
                        Element I                         

                   1081 Smallest         Monotonic        [1081.cpp](1081.cpp)
                        Subsequence of   Stack + Greedy   
                        Distinct                          
                        Characters                        
  ------------------------------------------------------------------------------

### Core idea

When you see:

``` text
next greater
next smaller
previous greater
previous smaller
```

think:

``` text
Monotonic Stack
```

------------------------------------------------------------------------

## 7. Heap / Priority Queue

  ----------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- --------------------
                    215 Kth Largest      Priority Queue   [215.cpp](215.cpp)
                        Element in an                     
                        Array                             

  ----------------------------------------------------------------------------

This is a good starting point for: - Min heap - Max heap - Top-K
problems - `priority_queue`

------------------------------------------------------------------------

## 8. Binary Search / Search on Answer

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                   3312 Sorted GCD Pair  Binary Search +  [3312.cpp](3312.cpp)
                        Queries          Number Theory    

                   3345 Smallest         Search / Brute   [3345.cpp](3345.cpp)
                        Divisible Digit  Force            
                        Product I                         

                   3620 Network Recovery Binary Search on [3620.cpp](3620.cpp)
                        Pathways         Answer + DAG     
  ------------------------------------------------------------------------------

### Important concept

Binary search is not only:

``` cpp
binary search in a sorted array
```

It can also be:

``` text
Binary Search on Answer
```

when you can define:

``` text
possible(x) = true / false
```

------------------------------------------------------------------------

## 9. Dynamic Programming

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                     10 Regular          Memoization / DP [10.cpp](10.cpp)
                        Expression                        
                        Matching                          

                   1301 Number of Paths  Grid DP          [1301.cpp](1301.cpp)
                        with Max Score                    

                   3336 Find the Number  State DP + GCD   [3336.cpp](3336.cpp)
                        of Subsequences                   
                        With Equal GCD                    
  ------------------------------------------------------------------------------

### DP questions to ask

For every DP problem, try to identify:

``` text
1. What does dp[state] mean?
2. What are the choices?
3. What is the transition?
4. What is the base case?
5. What is the final state?
```

------------------------------------------------------------------------

## 10. Game Theory / Game DP

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                    486 Predict the      Interval DP /    [486.cpp](486.cpp)
                        Winner           Game Theory      

                    877 Stone Game       Game Theory      [877.cpp](877.cpp)
                                         Observation      

                   1140 Stone Game II    Game DP +        [1140.cpp](1140.cpp)
                                         Memoization      

                   1406 Stone Game III   DP / Score       [1406.cpp](1406.cpp)
                                         Difference       

                   1510 Stone Game IV    DP + Perfect     [1510.cpp](1510.cpp)
                                         Squares          

                   2029 Stone Game IX    Modulo 3 + Game  [2029.cpp](2029.cpp)
                                         Theory           
  ------------------------------------------------------------------------------


------------------------------------------------------------------------

## 11. Greedy

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                   1464 Maximum Product  Track Largest    [1464.cpp](1464.cpp)
                        of Two Elements  Values           
                        in an Array                       

                   3348 Smallest         Greedy + Number  [3348.cpp](3348.cpp)
                        Divisible Digit  Theory           
                        Product II                        

                   3499 Maximize Active  Greedy + Run     [3499.cpp](3499.cpp)
                        Section with     Lengths          
                        Trade I                           
  ------------------------------------------------------------------------------

------------------------------------------------------------------------

## 12. Graphs

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                   2685 Count the Number DFS + Connected  [2685.cpp](2685.cpp)
                        of Complete      Components       
                        Components                        

                   3286 Find a Safe Walk 0-1 BFS          [3286.py](3286.py)
                        Through a Grid                    

                   3310 Remove Methods   BFS / Graph      [3310.cpp](3310.cpp)
                        From Project     Reachability     

                   3532 Path Existence   Components /     [3532.cpp](3532.cpp)
                        Queries in a     Connectivity     
                        Graph I                           

                   3634 Minimum Removals Sorting +        [3634.cpp](3634.cpp)
                        to Balance Array Sliding Window   
  ------------------------------------------------------------------------------

> `3634.cpp` is included here because it is part of the newer
> graph/query-oriented practice set in this repository, although the
> implementation itself is primarily **sorting + sliding window**.

------------------------------------------------------------------------

## 13. Matrix

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                     36 Valid Sudoku     Matrix + Hashing [36.cpp](36.cpp)

                     73 Set Matrix       Matrix + Sets    [73.cpp](73.cpp)
                        Zeroes                            

                   1260 Shift 2D Grid    Matrix Index     [1260.cpp](1260.cpp)
                                         Mapping          

                   1301 Number of Paths  Grid DP          [1301.cpp](1301.cpp)
                        with Max Score                    
  ------------------------------------------------------------------------------

------------------------------------------------------------------------

## 14. Segment Tree / Advanced Data Structures

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                   2213 Longest          Segment Tree     [2213.cpp](2213.cpp)
                        Substring of One                  
                        Repeating                         
                        Character                         

                    705 Design HashSet   Data Structure   [705.cpp](705.cpp)
                                         Design           
  ------------------------------------------------------------------------------

------------------------------------------------------------------------

## 15. Math / Number Theory / Prefix Techniques

  ------------------------------------------------------------------------------
                     \# Problem          Main Pattern     Solution
  --------------------- ---------------- ---------------- ----------------------
                   3756 Concatenate      Prefix Sum +     [3756.cpp](3756.cpp)
                        Non-Zero Digits  Modular          
                        and Multiply by  Arithmetic       
                        Sum II                            

                   3867 Sum of GCD of    GCD + Sorting    [3867.cpp](3867.cpp)
                        Formed Pairs                      
  ------------------------------------------------------------------------------

------------------------------------------------------------------------

# 🌳 Binary Tree Practice

There is also a standalone binary-tree practice file:

-   [Binery_Tree.cpp](Binery_Tree.cpp)

It contains: - Binary tree construction from preorder - Preorder
traversal - Inorder traversal - Postorder traversal - Level-order
traversal

This file is **practice code**, not a numbered LeetCode solution.

------------------------------------------------------------------------

# 🧪 Other Files

-   `test.cpp` --- testing / scratch file
-   `.vscode/` --- VS Code configuration

------------------------------------------------------------------------

# 🎯 Suggested Practice Roadmap

If you are using this repository to learn DSA from scratch, follow this
sequence:

### Phase 1 --- Arrays & Hashing

``` text
1 → 217 → 242 → 169 → 128 → 287 → 448
```

### Phase 2 --- Two Pointers

``` text
4 → 11 → 633
```

### Phase 3 --- Sliding Window

``` text
643 → 209 → 3 → 904 → 1004 → 1456 → 2461 → 2958 → 3090
```

### Phase 4 --- XOR / Bit Manipulation

``` text
136 → 1486 → 389 → 260 → 1442 → 3514
```

### Phase 5 --- Stack / Heap

``` text
496 → 215 → 1081
```

### Phase 6 --- Greedy / Math

``` text
1464 → 3014 → 3016 → 1291 → 3345
```

### Phase 7 --- Dynamic Programming

``` text
10 → 1301 → 3336
```

### Phase 8 --- Game Theory

``` text
877 → 486 → 1510 → 1406 → 1140 → 2029
```

### Phase 9 --- Graphs

``` text
2685 → 3286 → 3310 → 3532 → 3620
```

### Phase 10 --- Advanced Problems

``` text
2213 → 3312 → 3348 → 3518 → 3756 → 3867
```

------------------------------------------------------------------------

# 💡 Pattern Recognition Cheat Sheet

  If you see...                            Think...
  ---------------------------------------- -------------------------
  Find pair / complement                   Hash Map
  Duplicate / frequency                    Hash Map / Hash Set
  Longest contiguous subarray              Sliding Window
  At most K                                Sliding Window
  Fixed length K                           Fixed Sliding Window
  Sorted array + two ends                  Two Pointers
  Next greater element                     Monotonic Stack
  Top K / Kth largest                      Heap
  XOR cancellation                         XOR
  Two numbers appear once                  XOR + Set Bit
  Repeated game choices                    Game Theory / DP
  `dp[i]` / state transitions              Dynamic Programming
  Connected components                     DFS / BFS / DSU
  Minimum/maximum feasible value           Binary Search on Answer
  Range updates / dynamic string queries   Segment Tree
  GCD / divisibility                       Number Theory
  Grid paths                               Matrix DP / BFS
  Frequency-based string construction      Counting + Greedy

------------------------------------------------------------------------

## ⭐ Goal of This Repository

This repository is not just a collection of answers.

The real goal is to build the ability to look at a new problem and
think:

``` text
What pattern does this problem belong to?
        ↓
What data structure fits that pattern?
        ↓
What invariant should I maintain?
        ↓
Can I reduce O(n²) to O(n)?
```

**Practice the pattern, not just the problem.**

<!---LeetCode Topics Start-->
# LeetCode Topics
## String
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
| [1796-second-largest-digit-in-a-string](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1796-second-largest-digit-in-a-string/) | Easy |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1961-check-if-string-is-a-prefix-of-array/) | Easy |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2060-check-if-an-original-string-exists-given-two-encoded-strings/) | Hard |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/) | Medium |
| [3501-maximize-active-section-with-trade-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3501-maximize-active-section-with-trade-ii/) | Hard |
| [3561-resulting-string-after-adjacent-removals](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3561-resulting-string-after-adjacent-removals/) | Medium |
| [3894-traffic-signal-color](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3894-traffic-signal-color/) | Easy |
| [3983-subsequence-after-one-replacement](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3983-subsequence-after-one-replacement/) | Medium |
## Stack
| Problem Name | Difficulty |
| ------- | ------- |
| [2104-sum-of-subarray-ranges](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2104-sum-of-subarray-ranges/) | Medium |
| [3561-resulting-string-after-adjacent-removals](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3561-resulting-string-after-adjacent-removals/) | Medium |
## Simulation
| Problem Name | Difficulty |
| ------- | ------- |
| [3561-resulting-string-after-adjacent-removals](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3561-resulting-string-after-adjacent-removals/) | Medium |
| [3842-toggle-light-bulbs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3842-toggle-light-bulbs/) | Easy |
| [3894-traffic-signal-color](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3894-traffic-signal-color/) | Easy |
## Array
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1961-check-if-string-is-a-prefix-of-array/) | Easy |
| [1979-find-greatest-common-divisor-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1979-find-greatest-common-divisor-of-array/) | Easy |
| [1992-find-all-groups-of-farmland](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1992-find-all-groups-of-farmland/) | Medium |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2088-count-fertile-pyramids-in-a-land/) | Hard |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
| [2104-sum-of-subarray-ranges](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2104-sum-of-subarray-ranges/) | Medium |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3500-minimum-cost-to-divide-array-into-subarrays/) | Hard |
| [3501-maximize-active-section-with-trade-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3501-maximize-active-section-with-trade-ii/) | Hard |
| [3731-find-missing-elements](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3731-find-missing-elements/) | Easy |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/) | Medium |
| [3842-toggle-light-bulbs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3842-toggle-light-bulbs/) | Easy |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3964-minimum-lights-to-illuminate-a-road/) | Medium |
## Depth-First Search
| Problem Name | Difficulty |
| ------- | ------- |
| [0672-bulb-switcher-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0672-bulb-switcher-ii/) | Medium |
| [1992-find-all-groups-of-farmland](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1992-find-all-groups-of-farmland/) | Medium |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
| [3310-remove-methods-from-project](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3310-remove-methods-from-project/) | Medium |
## Graph Theory
| Problem Name | Difficulty |
| ------- | ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
| [3310-remove-methods-from-project](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3310-remove-methods-from-project/) | Medium |
## Eulerian Circuit
| Problem Name | Difficulty |
| ------- | ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
## Eulerian Path
| Problem Name | Difficulty |
| ------- | ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
## Semi-Eulerian Graph
| Problem Name | Difficulty |
| ------- | ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2097-valid-arrangement-of-pairs/) | Hard |
## Dynamic Programming
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2060-check-if-an-original-string-exists-given-two-encoded-strings/) | Hard |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/) | Medium |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2088-count-fertile-pyramids-in-a-land/) | Hard |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3500-minimum-cost-to-divide-array-into-subarrays/) | Hard |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/) | Medium |
## Greedy
| Problem Name | Difficulty |
| ------- | ------- |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/) | Medium |
## Two Pointers
| Problem Name | Difficulty |
| ------- | ------- |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1961-check-if-string-is-a-prefix-of-array/) | Easy |
| [3983-subsequence-after-one-replacement](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3983-subsequence-after-one-replacement/) | Medium |
## Matrix
| Problem Name | Difficulty |
| ------- | ------- |
| [1992-find-all-groups-of-farmland](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1992-find-all-groups-of-farmland/) | Medium |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2088-count-fertile-pyramids-in-a-land/) | Hard |
## Math
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
| [0672-bulb-switcher-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0672-bulb-switcher-ii/) | Medium |
| [1979-find-greatest-common-divisor-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1979-find-greatest-common-divisor-of-array/) | Easy |
| [3345-smallest-divisible-digit-product-i](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3345-smallest-divisible-digit-product-i/) | Easy |
| [3894-traffic-signal-color](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3894-traffic-signal-color/) | Easy |
## Number Theory
| Problem Name | Difficulty |
| ------- | ------- |
| [1979-find-greatest-common-divisor-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1979-find-greatest-common-divisor-of-array/) | Easy |
## Euclidean Algorithm
| Problem Name | Difficulty |
| ------- | ------- |
| [1979-find-greatest-common-divisor-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1979-find-greatest-common-divisor-of-array/) | Easy |
## Greatest Common Divisor
| Problem Name | Difficulty |
| ------- | ------- |
| [1979-find-greatest-common-divisor-of-array](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1979-find-greatest-common-divisor-of-array/) | Easy |
## Binary Search
| Problem Name | Difficulty |
| ------- | ------- |
| [0278-first-bad-version](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0278-first-bad-version/) | Easy |
| [3501-maximize-active-section-with-trade-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3501-maximize-active-section-with-trade-ii/) | Hard |
## Segment Tree
| Problem Name | Difficulty |
| ------- | ------- |
| [3501-maximize-active-section-with-trade-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3501-maximize-active-section-with-trade-ii/) | Hard |
## Hash Table
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
| [1796-second-largest-digit-in-a-string](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1796-second-largest-digit-in-a-string/) | Easy |
| [3731-find-missing-elements](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3731-find-missing-elements/) | Easy |
| [3842-toggle-light-bulbs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3842-toggle-light-bulbs/) | Easy |
## Sorting
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
| [3731-find-missing-elements](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3731-find-missing-elements/) | Easy |
| [3842-toggle-light-bulbs](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3842-toggle-light-bulbs/) | Easy |
## Heap (Priority Queue)
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
## Bucket Sort
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
## Counting
| Problem Name | Difficulty |
| ------- | ------- |
| [0451-sort-characters-by-frequency](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0451-sort-characters-by-frequency/) | Medium |
## Breadth-First Search
| Problem Name | Difficulty |
| ------- | ------- |
| [0672-bulb-switcher-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0672-bulb-switcher-ii/) | Medium |
| [1992-find-all-groups-of-farmland](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1992-find-all-groups-of-farmland/) | Medium |
| [3310-remove-methods-from-project](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3310-remove-methods-from-project/) | Medium |
## Database
| Problem Name | Difficulty |
| ------- | ------- |
| [0181-employees-earning-more-than-their-managers](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0181-employees-earning-more-than-their-managers/) | Easy |
| [0182-duplicate-emails](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0182-duplicate-emails/) | Easy |
| [0183-customers-who-never-order](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0183-customers-who-never-order/) | Easy |
| [0184-department-highest-salary](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0184-department-highest-salary/) | Medium |
| [0185-department-top-three-salaries](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0185-department-top-three-salaries/) | Hard |
| [0196-delete-duplicate-emails](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0196-delete-duplicate-emails/) | Easy |
| [0602-friend-requests-ii-who-has-the-most-friends](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0602-friend-requests-ii-who-has-the-most-friends/) | Medium |
| [1193-monthly-transactions-i](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/1193-monthly-transactions-i/) | Medium |
## Prefix Sum
| Problem Name | Difficulty |
| ------- | ------- |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3500-minimum-cost-to-divide-array-into-subarrays/) | Hard |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3964-minimum-lights-to-illuminate-a-road/) | Medium |
## Li Chao Tree
| Problem Name | Difficulty |
| ------- | ------- |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3500-minimum-cost-to-divide-array-into-subarrays/) | Hard |
## Monotonic Stack
| Problem Name | Difficulty |
| ------- | ------- |
| [2104-sum-of-subarray-ranges](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/2104-sum-of-subarray-ranges/) | Medium |
## Bit Manipulation
| Problem Name | Difficulty |
| ------- | ------- |
| [0672-bulb-switcher-ii](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0672-bulb-switcher-ii/) | Medium |
## Recursion
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
## Minimax
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
## Game Theory
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
## Zero-Sum Game
| Problem Name | Difficulty |
| ------- | ------- |
| [0486-predict-the-winner](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0486-predict-the-winner/) | Medium |
## Interactive
| Problem Name | Difficulty |
| ------- | ------- |
| [0278-first-bad-version](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/0278-first-bad-version/) | Easy |
## Enumeration
| Problem Name | Difficulty |
| ------- | ------- |
| [3345-smallest-divisible-digit-product-i](https://github.com/Tohid-k-001/Dsa-Solutions/tree/main/3345-smallest-divisible-digit-product-i/) | Easy |
<!---LeetCode Topics End-->