ICT1202 – CW1 – G05

CASE 25, VERSION A

1.IPO Table

|Input|Processing|Output|
|-|-|-|
|Coffee grade code(1,2,3)|Determine grade rate;<br />1 = UGX 8,000<br />2 = UGX 7,000<br />3 = UGX 5,500|Grade rate|
|Weight(1 to 10,000kg) and Grade rate|Weight \* Grade rate|Grade cost|
|Moisture(0 to 30%)|0 to 12% = No deduction required<br />13 to 15% = UGX 300 per kg is deducted<br />16 to 20% = UGX 800 per kg is deducted<br />21 to 30% = UGX 1,500 per kg is deducted|Moisture deduction|
|Weight and Moisture deduction|Weight \* Moisture deduction|Total Moisture deduction|
|Final cost|Grade cost - Total moisture deduction|Cost|



&#x20;

2.Grade 1-3 constants

Grade1\_Rate    -    UGX 8,000 per kg

Grade2\_Rate    -    UGX 7,000 per kg

Grade3\_Rate    -    UGX 5,500 per kg

Moisture\_Band1 -    No deduction

Moisture\_Band2 -    UGX 300 per kg

Moisture\_Band3 -    UGX 800 per kg

Moisture\_Band4 -    UGX 1,500 per kg

Moisture\_Band5 -    Rejected(Not bought)

Min\_Moisture   -    0%

Max\_Moisture   -    30%

Min\_Weight     -    1kg

Max\_Weight     -    10,000kg



3.Moisture deduction rules

Coffee with moisture 0% to 12%; No deduction

Coffee with moisture 13% to 15%; Deduct UGX 300 per kg

Coffee with moisture 16% to 20%; Deduct UGX 800 per kg

Coffee with moisture 21% to 30%; Deduct UGX 1,500 per kg

Coffee with moisture above 30%;  Rejected(Not bought)

