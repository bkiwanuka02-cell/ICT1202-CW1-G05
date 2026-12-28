Repository: https://github.com/bkiwanuka02-cell/ICT1202-CW1-G05
Tag: cw1-final
Commit ID: [Group Leader will paste full 40-character final commit hash here]

========================================================================
ICT1202 COURSEWORK ONE: PRODUCE BUYING SYSTEM (CASE 25 - VERSION A)
Client: Kampala Coffee Buyers Ltd
Group: Day Cohort — Group 5 (ICT1202-CW1-G05)

1. PROJECT OVERVIEW
This C console application calculates coffee purchase payments for Kampala Coffee Buyers Ltd. It validates coffee grade (1-3), weight (1-10,000 kg), and moisture content (0-30%), applies grade rates and moisture deductions in UGX, and prints a formatted purchase slip (or rejects invalid entries without printing a slip).
2. REPOSITORY STRUCTURE
• analysis/       : Problem breakdown and requirements notes
• design/         : Pseudocode, combined color-coded flowchart (flowchart.pdf), and design decisions
• src/            : C source code (cw1_G05.c)
• tests/          : Test-Data Sheet verification screenshots (Rows 0-9) and TEST_RESULTS.md
• contributions/  : Individual contribution logs and commit hashes for each group member
3. HOW TO COMPILE AND RUN
• Using Code::Blocks:
	1. Open src/cw1_G05.c in Code::Blocks (with MinGW GCC configured).
	2. Press F9 (Build and Run) and enter the coffee grade, weight, and moisture when prompted.
• Using GCC in Terminal:
	1. Run: gcc src/cw1_G05.c -o cw1_g05
	2. Run: ./cw1_g05