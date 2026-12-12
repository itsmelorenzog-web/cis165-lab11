# AI Reflection — Lab 11

## Tools

I used ChatGPT to help write the C++ program, explain the array reversal logic, prepare the test cases, and organize my README and reflection. ChatGPT also compiled and tested the program, and I ran all five tests myself afterward and confirmed that my results matched.

## One decision

I used a temporary variable to swap elements instead of creating another array or using a built-in reverse function. This follows the requirements because the original array itself needs to change. The reversal loop only goes through half of the array because each swap moves two values to their correct positions. If the loop went through the entire array, it would swap the same pairs again and undo the reversal.

## A specific check

One of the verified test cases used `[1, 2, 3, 4]`. The expected result was `[4, 3, 2, 1]`, and my output matched it. This checks that both pairs, including the two middle elements, are swapped correctly. The single-element test also returned `[5]` without needing any swaps.

## Learning

I can use the expression `SIZE - 1 - left` to find the opposite index and trace how a temporary variable preserves a value during a swap. I still need to practice writing array loops independently and checking their boundaries to avoid off-by-one errors.
