/*
 * Course: Electronics Practice Test
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

/*
 * Course: Electronics Practice Test
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

#include <stdio.h> // Include I/O for quiz display

// Define a simple quiz question structure
typedef struct { // Begin struct definition
  const char *q; // Question text
  const char *a; // Correct answer
} Q; // End struct type

// Entry point to present electronics practice questions
// Main routine: orchestrates the electronics practice test scenario
int main(void) { // Begin main function
  Q quiz[] = { // Initialize quiz array
    {"What is Ohm's law?","V=I*R"}, // Question 1 with answer
    {"Capacitor unit?","Farad"}, // Question 2 with answer
    {"Inductor unit?","Henry"} // Question 3 with answer
  }; // End quiz initialization
  int n = (int)(sizeof(quiz)/sizeof(quiz[0])); // Compute number of questions
  for (int i = 0; i < n; ++i) { // Loop through questions
    printf("Q%d:%s | A:%s\n", i+1, quiz[i].q, quiz[i].a); // Print question and answer
  } // End loop
  return 0; // Return success
} // End main function

