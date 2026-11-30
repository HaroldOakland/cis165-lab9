CIS 165 – Lab 9: Loops, Largest and Smallest Values
Initial Plan
The program will ask the user to enter a series of integers. The loop will continue until the user enters -99, which will end the input. I will use three variables to keep track of the numbers: user_entry, largest_number, and smallest_number. I will also use a counter to determine if any numbers were entered.
The first number entered will be used to initialize both the largest and smallest values. Every number after that will be compared to the current values. If a number is larger or smaller, the corresponding variable will be updated. If the user enters -99 without entering any other numbers, the program will display a message instead of trying to calculate a minimum or maximum.
Compile and Run Instructions
The program uses C++17.

To run:
Navigate to https://www.onlinegdb.com/online_c++_compiler#
Click the upload button directly to the left of the green button named Play.
Press the Run button.

Test Results
Test 1: Positive Numbers
Input: 8, 3, 12, -99
Expected: Smallest = 3; Largest = 12.
Actual Output:
Largest: 12
Smallest: 3
Result: Pass. The program identified the correct smallest and largest numbers.
Test 2: Negative Numbers
Input: -8, -3, -12, -99
Expected: Smallest = -12; Largest = -3.
Actual Output:
Largest: -3
Smallest: -12
Result: Pass. The program correctly handled negative numbers and did not include -99 in the calculations.
Test 3: Single Value
Input: 5, -99
Expected: Smallest = 5; Largest = 5.
Actual Output:
Largest: 5
Smallest: 5
Result: Pass. Since only one number was entered, both the largest and smallest values were 5.
Test 4: Zero Values
Input: 0, 0, -99
Expected: Smallest = 0; Largest = 0.
Actual Output:
Largest: 0
Smallest: 0
Result: Pass. Zero was treated as an actual input value.
Test 5: Empty Series
Input: -99
Expected: A message indicating that no data values were entered.
Actual Output:
No data values were entered.
Result: Pass. The program displayed the message without trying to calculate minimum or maximum values.
Test 6: Additional Test
Input: 14, -20, 7, 0, -99
Expected: Smallest = -20; Largest = 14.
Actual Output:
Largest: 14
Smallest: -20
Result: Pass. I used a combination of positive numbers, negative numbers, and zero to check that the comparisons worked correctly with different values.
Code Explanation
1. Trace one series through the loop
Using the numbers 8, 3, 12, and -99:
The first number is 8. Since the counter is zero, both largest_number and smallest_number are set to 8.
The next number is 3. Since it is smaller than 8, smallest_number is updated to 3.
The next number is 12. Since it is larger than 8, largest_number is updated to 12.
The next number is -99. The loop stops, and the program displays the results.
2. How does your code keep -99 out of the calculations?
The while loop checks that the entered number is not -99 before processing it. Once -99 is entered, the condition is no longer true and the loop ends. This prevents -99 from being included in the comparisons.
3. Why is initializing both extrema to zero incorrect for some series?
If all the numbers entered are positive or all are negative, starting both variables at zero could give incorrect results. For example, if all the numbers are positive, zero would incorrectly become the smallest value. Using the first number entered avoids this problem.
4. How do you distinguish an empty series from a series containing zero?
The counter starts at zero and changes when an actual number is entered. If the user enters -99 immediately, the counter stays at zero and the program knows there was no data. If the user enters zero, the counter changes, so zero is recognized as an actual value.
Final Verification
The program uses C++17.
The original program structure and variable names were retained.
The required test cases and an additional test case are documented.
No temporary test changes were made to the original program logic.
Final compilation and testing should be confirmed on the submission computer before committing the files to GitHub.


