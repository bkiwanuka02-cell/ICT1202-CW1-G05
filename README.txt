Repository: https://github.com/bkiwanuka02-cell/ICT1202-CW1-G05
Final Tag: cw1-final
Commit ID: 

========================================================================
ICT1202 COURSEWORK ONE: PRODUCE BUYING SYSTEM (CASE 25 - VERSION A)
Client: Kampala Coffee Buyers Ltd
Group: Day Cohort — Group 5 (ICT1202-CW1-G05)
=======================================================================


1. PROJECT OVERVIEW
This C console application calculates coffee purchase payments for Kampala Coffee Buyers Ltd. It validates coffee grade (1-3), weight (1-10,000 kg), and moisture content (0-30%), applies grade rates and moisture deductions in UGX, and prints a formatted purchase slip (or rejects invalid entries without printing a slip).

----------------------------------------------------------------------

2. Members:

i). Kiwanuka Benedicto
    Reg No: VU-BCD-2607-5275-DAY
    Role: Project Lead and Repository Manager
 
ii). Kibone Immaculate
     Reg No: VU-BSF-2607-0519-DAY
     Role: Problem Analyst  

iii). Munyagwa Cedric Wabwire
      Reg No: VU-BSE-2607-4712-DAY
      Role: Tester and documenter

iv). Nandugga Lydia
     Reg No: VU-BBC-2607-4063-DAY
     Role: Pseudocode Writer 

v). Sharif Kawongolo
    Reg No: VU-BCS-2607-3343-DAY
    Role: Pseudocode Writer & Coder  

vi). Katongole Collins Mugenyi
     Reg No: VU-BSF-2607-2393-DAY
     Role: Flowchart Designer

vii). Shanitah Kasiri
      Reg No: VU-DIT-2607-0311-DAY
      Role: Flowchart Designer

viii). Komukama Mary Ronnet
       Reg No: VU-BIT-2607-0082-DAY
       Role: Tester 

ix). Waiswa Graham
     Reg No: VU-BSF-2607-3713-DAY
     Role: No participation recorded in repository

x). Ssemambo Amon
    Reg No: VU-BCD-2607-0777-DAY
    Role: Coder 

xi). Ahmed Mohammed Omar
     Reg No: VU-BIT-2607-4614-DAY
     Role: Tester and Documenter 

xii). Muhereza Gideon
      Reg No: VU-BCD-2607-1549-DAY
      Role: Tester

xiii). Muhangi Lawrence
       Reg No: VU-BCS-2511-0991-DAY 
       Role: Tester and documenter

--------------------------------------------------------------------------

3. REPOSITORY STRUCTURE
• analysis/             : Problem breakdown and requirements notes
• design/               : Pseudocode (PSEUDOCODE.txt) and flowchart (flowchart.pdf)
• src/                  : C source code (cw1_G05.c)
• tests/                : Test-Data Sheet verification screenshots 
• contributions/        : Individual contribution logs and commit hashes for each group member
• DESIGN_DECISIONS.txt  : Key technical design choices and justifications
• README.txt            : Project overview, repository link, final tag, and commit ID

---------------------------------------------------------------------------

4. Extensions:
- Base Rate Breakdown on Receipt: 
Prints the selected coffee grade's base price per kilogram (UGX/kg) on the slip right after the grade line.

- Moisture Deduction & Net Rate Breakdown: 
Prints the per-kilogram moisture deduction (UGX/kg) and the resulting net rate (rate - deduction) on the slip right after the moisture line.

- Storage & Drying Advisory:
Classifies valid deliveries by moisture level before the closing receipt divider (HIGH MOISTURE for >= 21%, MODERATE for 13-20%, and OPTIMAL for <= 12%) to help guide bagging and storage.

---------------------------------------------------------------------------

5. HOW TO COMPILE AND RUN
• Using Code::Blocks:
	1. Open src/cw1_G05.c in Code::Blocks (with MinGW GCC configured).
	2. Press F9 (Build and Run) and enter the coffee grade, weight, and moisture when prompted.
• Using GCC in Terminal:
	1. Run: gcc src/cw1_G05.c -o cw1_g05
	2. Run: ./cw1_g05