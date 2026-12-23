ICT1202 – CW1 – G05
CASE 25, VERSION A
1.IPO Table
Input	                     Processing	               Output
Coffee coffee grade(1,2,3)    Determine grade rate;    Grade rate
                              1=UGX 8,000
                              2=UGX 7,000
                              3=UGX 5,500
Weight(1 to 10,000kg)         Weight * Grade rate       Grade cost

Moisture(0 to 30%)            0 to 12% =No deduction     Moisture deduction
                              13 to 15% =UGX 300 per kg
                              16 to 20%=UGX 800 per kg
                              21 to 30%=UGX 1,500 per kg 
Weight and Moisture deduction  Weight * Moisture deduction Total Moisture deduction

Final cost                     Grade cost-Total Moisture    Cost
                                          deduction                           

 
2.Grade 1-3 constants
Grade1_Rate    -    UGX 8,000 per kg
Grade2_Rate    -    UGX 7,000 per kg
Grade3_Rate    -    UGX 5,500 per kg
Moisture_Band1 -    No deduction
Moisture_Band2 -    UGX 300 per kg
Moisture_Band3 -    UGX 800 per kg
Moisture_Band4 -    UGX 1,500 per kg
Moisture_Band5 -    Rejected(Not bought)
Min_Moisture   -    0%
Max_Moisture   -    30%
Min_Weight     -    1kg
Max_Weight     -    10,000kg

3.Moisture deduction rules
Coffee with moisture 0% to 12%; No deduction
Coffee with moisture 13% to 15%; Deduct UGX 300 per kg
Coffee with moisture 16% to 20%; Deduct UGX 800 per kg
Coffee with moisture 21% to 30%; Deduct UGX 1,500 per kg
Coffee with moisture above 30%;  Rejected(Not bought)