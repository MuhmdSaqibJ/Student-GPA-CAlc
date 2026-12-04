# Student-GPA-CAlc 
# In C language 

A simple, menu-driven GPA Calculator built in C for students.
Calculate your percentage, grade, semester GPA, and target marks in seconds.

## Features (Version 1)

### 1. Single Subject Percentage & Grade
Enter Obtained Marks and Max Marks.
Get Percentage, Grade Letter, and Grade Point instantly.

### 2. Semester GPA (Credit-Weighted)
Enter Grade Points and Credits for all your courses.
Get Total Credits and Semester GPA with proper credit-weighted formula:
`GPA = Sum(Grade Point × Credits) / Total Credits`

### 3. Target Marks Calculator
Enter Max Marks and your Target Percentage.
Get exactly how many marks you need to achieve your goal.

##  Grade Scale Used

| Percentage | Grade | Grade Point |
| :--- | :--- | :--- |
| 85% and above | A | 4.00 |
| 80% - 84% | A- | 3.67 |
| 75% - 79% | B+ | 3.33 |
| 70% - 74% | B | 3.00 |
| 60% - 69% | C | 2.30 |
| 50% - 59% | D | 2.00 |
| Below 50% | F | 0.00 |
SOME GRADES N GP is not included in it as it is the first version but i will fix n upgrade it time to time.

# Roadmap - Version 2 (Coming Soon)
CGPA Calculator (Combine previous + current semester)
"What do I need in Final?" Calculator
Improved Grade Scale with A-, B+, C+
Save results to file

##  How to Run

```bash
# Compile
gcc gpa_calculator.c -o gpa_calculator

# Run
./gpa_calculator

