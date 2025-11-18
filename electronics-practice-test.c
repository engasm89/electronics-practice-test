/*
 * Course: Electronics Practice Test
 * Platform: Embedded Systems
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Electronics Practice Test" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Embedded Systems)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/electronics-practice-test/
 * Repository: https://github.com/engasm89/electronics-practice-test
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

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

// Program entry point point to present electronics practice questions
// Main routine: orchestrates the electronics practice test scenario
int main(void) { // Main function implementation function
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
} // End of main function function

