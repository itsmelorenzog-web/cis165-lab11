# Lab 11: Reverse an Array In Place

Course section: CIS-165-W198

## Plan

The program starts with an integer array containing nine elements. The named constant `SIZE` controls the array length, and `MIN_VALUE` and `MAX_VALUE` define the random number range of 1 through 100, inclusive. No keyboard input is needed. A loop fills the array using `rand()`, and another loop displays the original values. To reverse the array, I use a left index, a right index calculated as `SIZE - 1 - left`, and a temporary variable to swap the values. The reversal loop stops at `SIZE / 2` so that no pair is swapped twice. A final forward loop displays the changed array. The expected output is the original array followed by its reverse. The checks cover odd and even lengths, a single element, repeated and negative values, and randomly generated values.

## Compile and run

Compile the source using C++17:

```bash
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array
```

On Windows, run `reverse_array.exe` after compiling. OnlineGDB can also be used by selecting C++17, pasting the source, and clicking Run. No keyboard input is required. The final program generates nine random integers between 1 and 100, so the values can differ between runs.

## Test results

I ran the tests myself after the program was prepared. ChatGPT also compiled and executed the five cases using g++ with C++17, `-Wall`, and `-Wextra`. The table records the verified tool-assisted runs for comparison, including the actual random array generated during that run.

| Test | Starting array | Expected reverse | Actual reverse | Match |
|---|---|---|---|---|
| Textbook example | `[1, 4, 9, 16, 9, 7, 4, 9, 11]` | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | Yes |
| Even length | `[1, 2, 3, 4]` | `[4, 3, 2, 1]` | `[4, 3, 2, 1]` | Yes |
| Single element | `[5]` | `[5]` | `[5]` | Yes |
| Repeated and negative values | `[-3, 7, -3, 0, 7, -8]` | `[-8, 7, 0, -3, 7, -3]` | `[-8, 7, 0, -3, 7, -3]` | Yes |
| Final random run (tool-assisted) | `[14, 27, 98, 74, 96, 33, 82, 80, 95]` | `[95, 80, 82, 33, 96, 74, 98, 27, 14]` | `[95, 80, 82, 33, 96, 74, 98, 27, 14]` | Yes |

The five recorded runs matched the expected result at every position and compiled without warnings. During the fixed-data checks, the random initialization was temporarily replaced by fixed values and `SIZE` was changed when necessary. The reversal loop stayed the same. The final version restores `SIZE = 9`, the random population loop, and the original and reversed display loops. No correction was needed in the recorded tests.

My own final random run: record the original printed values, their expected reverse, the actual reversed output, and whether all positions match. The random values above are from the tool-assisted run and are not necessarily the same as my own output.

## Understanding and explanation

### 1. How do you pair the left and right indices, and where does the loop stop?

The left index begins at 0, and the corresponding right index is `SIZE - 1 - left`. For nine elements, the pairs are (0, 8), (1, 7), (2, 6), and (3, 5). The loop continues while `left < SIZE / 2`. Integer division makes `9 / 2` equal to 4, so the loop runs four times and leaves index 4 unchanged. Each swap puts two elements in their reversed positions.

### 2. Trace the first two swaps in the nine-element example.

Starting array: `[1, 4, 9, 16, 9, 7, 4, 9, 11]`.

- First swap: `left = 0`, `right = 8`. Save 1 in `temp`, copy 11 into index 0, and copy 1 into index 8. The array becomes `[11, 4, 9, 16, 9, 7, 4, 9, 1]`.
- Second swap: `left = 1`, `right = 7`. Save 4 in `temp`, copy 9 into index 1, and copy 4 into index 7. The array becomes `[11, 9, 9, 16, 9, 7, 4, 4, 1]`.

After the remaining two swaps, the array is `[11, 9, 4, 7, 9, 16, 9, 4, 1]`.

### 3. How is changing the array different from printing it backward?

Printing an array backward changes only the order in which the values are displayed. It does not change the values stored at each index. Swapping the elements actually changes the original array. This means that a normal forward traversal after the swaps prints the reversed values, and any later code that uses the array sees the reversed order.

### 4. How did you check odd length, even length, and a single-element array?

The nine-element example checks that four swaps reverse the array while leaving its middle element unchanged. The four-element example checks that two swaps reverse an even-length array, including the two middle positions. The one-element example checks that the loop performs zero swaps because `SIZE / 2` is zero. In the recorded runs, each reversed array was compared with its expected result. The additional test shows that duplicate and negative values do not affect the swapping logic.
