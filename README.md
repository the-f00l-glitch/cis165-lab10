# Lab 10: Array Extremes and Counting Values

- Course Section: CIS-165-B030
- Run Method: Separate C++17 compilation using g++ -std=c++17 -Wall -Wextra

## Initial Plan
- Program 1 (array_min_max.cpp): Declare values[5], fill it with rand() in a for loop, initialize smallest and largest to values[0], scan indices 1 through 4 to update both extrema in variables, then print the array and results.
- Program 2 (count_less.cpp): Use SIZE = 10, populate numbers[SIZE] with rand() in a for loop, read an integer target, initialize belowCount = 0, scan all SIZE elements using < target, store the count in belowCount, and print the array, target, and count.

## Random-Value Ranges
- array_min_max.cpp: 1 to 100 inclusive (MIN_RANDOM = 1, MAX_RANDOM = 100).
- count_less.cpp: 1 to 150 inclusive (MIN_RANDOM = 1, MAX_RANDOM = 150).

## Compile and Run Instructions
Compile and run each program separately:

g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max

g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less


## Test Records
Replace PENDING rows only after running the actual tests. Temporary fixed-array edits must be reverted to rand() before the final commit.

### Program 1: array_min_max.cpp

| Test / Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- |
| [8,3,12,3,6] | Smallest 3; largest 12 | [8,3,12,3,6] Smallest 3; largest 12 | Yes |
| [-8,-3,-12,-3,-6] | Smallest -12; largest -3 | [-8,-3,-12,-3,-6] Smallest -12; largest -3 | Yes |
| [5,5,5,5,5] | Smallest 5; largest 5 | [5,5,5,5,5] Smallest 5; largest 5 | Yes |
| Extra: [0,-50,25,0,10] | Smallest -50; largest 25 | [0,-50,25,0,10] Smallest -50; largest 25 | Yes |
| Final random run: [21,41,16,39,55],| Smallest 16; largest 55 | Smallest value: 16; Largest value: 55 | Yes |

### Program 2: count_less.cpp

| Test / Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- |
| [8,10,125,17,50,5,13,138,87,90], target 10 | 2 (8 and 5; 10 excluded) | Values strictly less than target: 2 | Yes |
| Same array, target 0 | 0 values below target | Values strictly less than target: 0 | Yes |
| Same array, target 200 | 10 values below target | Values strictly less than target: 10 | Yes |
| Extra: same array, target 13 | 3 (8, 10, 5) | Values strictly less than target: 3 | Yes |
| Final random run [71,141,116,139,5,50,29,128,99,106], target 75| 4 (71, 5, 50, 29) | Values strictly less than target: 4 | Yes |

Extra test cases: the Program 1 array mixes negatives, zero and positives, with a repeated zero. The Program 2 target of 13 equals an array element, checking that it is excluded. Fixed-array tests used temporary copies; the submitted source files keep rand() population and were not changed.

## Code Explanations
- Why initialize min/max from an array element? Starting at 0 fails when all elements are negative (for example, [-8,-3,-12,-3,-6] would wrongly report 0 as the largest value). Initializing from values[0] anchors both bounds in actual data.
- How do for-loop bounds match array sizes? Both loops start at 0 and run while i < ARRAY_SIZE (or SIZE), visiting indices 0 through N - 1 without reading or writing out of bounds.
- Why < instead of <=, and when is the counter initialized? Strict < excludes elements equal to the target. belowCount is initialized to 0 immediately before the counting loop so stale stack values cannot affect the total.
- What do zero-match, all-match, and repeated-value tests check? Zero-match confirms the counter stays 0 when nothing qualifies; all-match confirms every element is counted; repeated-value tests confirm ties and duplicates do not break comparisons or strict < checks.
