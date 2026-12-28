# MD Airplane Seating

MD Airplane Seating is a C++ console program for the pretend airline "Aimless Airways". It shows a seating chart with 13 rows and seats A through F. You pick a class, a row, and a seat, and the program marks your seat as booked.

## Screenshot

![Seating chart after booking first class, row 1, seat A, shown as X](https://michalwyatt.github.io/portfolio/previews/md-airplane-seating/booked.webp)

## What I Built It With

- C++
- A two-dimensional array (a grid) that stores the seating chart
- Functions for the menu, seat booking, and drawing the chart

## What You Need

- Windows with Visual Studio 2019 or later, with the "Desktop development with C++" workload installed
- Or any C++ compiler, such as g++ on Windows, Mac, or Linux

## How to Run It

**In Visual Studio**

1. Download or clone this repository and open the folder.
2. Open `MDAirplaneSeating.sln` in Visual Studio.
3. Press Ctrl+F5 (Start Without Debugging). A console window opens with the menu.

**With g++**

1. Open a terminal in the project folder.
2. Build the program:

   ```bash
   g++ -o MDAirplaneSeating MDAirplaneSeating.cpp
   ```

3. Run it:

   ```bash
   ./MDAirplaneSeating
   ```

   On Windows, run `MDAirplaneSeating.exe` instead.

## Using the Program

1. Choose **1. Purchase Tickets** to book a seat, or **2. Exit** to close the program.
2. The seating chart appears. `*` means the seat is available and `X` means it is taken.
3. Pick a class:
   - **1. First class**: rows 1 and 2
   - **2. Business class**: rows 3 to 8
   - **3. Economy**: rows 9 to 13
4. Enter a row in that class, then a seat letter from A to F. A and F are window seats, and C and D are aisle seats.
5. The program shows "Seat booked" and the updated chart. You can book more seats or exit.

## Project Notes

- In December 2026 I fixed the program so a seat cannot be booked twice, and so it asks again when an entry is not valid.
- If the class you picked is full, the program asks you to choose another class. If the whole airplane is full, it tells you no seats are available.
