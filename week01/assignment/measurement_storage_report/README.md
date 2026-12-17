# Week 01 — Measurement Storage Report

## Student Name
Prince Rovic G. Mabini BSECE 3-A

## Problem

The task I did is I created a C program that calculates how many complete storage blocks can hold 47 measurements, how many measurements remain, and the total storage required in bytes, also without the copying the worked solution just like in the PDF says.

Each measurement requires 2 bytes, and each storage block can hold 8 measurements.

## Prediction — Complete Before Running

Completely filled blocks: 5

Remaining measurements: 7

Total measurement bytes: 94 bytes

### Actual Calculations

Completely filled blocks:

   47 / 8 = 5

Remaining measurements:

   47 % 8 = 7

Total measurement bytes:

   47 × 2 = 94 bytes

## Build and Run

I used GCC to compile the C program.

Compilation command:

`gcc -std=c11 -Wall -Wextra -g -O0 measurement_report.c -o measurement_report.exe`

Run command:

`measurement_report.exe`

## Explanation

1. Why did you use integer division?

I used integer division to determine the number of completely filled blocks. It gives 5 because only 5 full groups of 8 measurements can be formed from 47 measurements.

2. Why did you use the remainder operator?

I used the remainder operator to determine how many measurements are left after filling the complete blocks. The result is 7.

3. Why did you use multiplication for the byte count?

I used multiplication because every measurement requires 2 bytes. Multiplying 47 measurements by 2 bytes gives 94 bytes.

## Verification

Yes, the actual results matched my predictions.

The program showed me 5 completely filled blocks, 7 remaining measurements, and 94 total measurement bytes.

I also verified these values using GDB.

## Debugging and Reflection

There's a lot of errors actually because I don't have any idea on what im doing but admittedly I've had some guidance from AI's for this task. One difficulty I encountered was understanding how to use GDB commands. At first, I mistakenly entered C programming statements  into GDB.

I learned that the `next` command executes the next line of the program, while the `print` command displays the value of a variable by the guidance of AI's

Using GDB, I verified that:

- complete_blocks = 5
- remaining_measurements = 7
- total_bytes = 94

This activity helped me understand integer division, the remainder operator, multiplication, and basic debugging using GDB.