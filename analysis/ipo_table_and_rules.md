ANALYSIS-Case 6, Version F:Boda-boda Fare Calculator

Client: Boda-boda stage Chairperson

Business: Tusitukire boda-boda

1.PROBLEM

Tusitukire Boda-Boda needs a program to calculate fare for one trip 

and print a fare slip. monthly pass holders pay 0 and must not be

asked for distance or waiting. Other customers pay based on distance

and waiting time.

Group: D-G31

|INPUT|PROCESS|OUTPUT|
|-|-|-|
|Monthly pass holder: 1 = Yes, 0 =No|Check monthly FIRST. If monthly = 1, Set fare = 0, waiting = 0, total = 0,skip distance and waiting|Fare slip: Receipt No (1000-999), Monthly, Distance, Waiting charge Total to pay|
|Distance: 1 to 40 km|If monthly = 0, check distance. If distance < 1 or > 40, show error, print No slip. If valid, trip fare = distance \* 800 UGX|Error Message for distance:<br />"Error: Distance must be from 1 to 40 km. No slip is printed."|
|Waiting time: 0 to 60 minutes|Check waiting. If waiting <br />< 0 or > 60, show error, print No slip. If valid apply waiting band: 0-5 = 0, 6-15 = 1000, 16-30 = 2000, 31-60 = 3500|Error message for waiting:<br />"Error: Waiting time must be 0 to 60. No slip is printed."|
||Calculate total: total  = trip fare + waiting  charge|Error Message for monthly:<br />"Error: Monthly pass holder must be 1 or 0. No slip is printed."|
||Generate Receipt No: random 1000 to 9999 for every successful slip|Final Slip: "Thank you!<br />keep this  slip."|


RULES - Case 6, Version F (Boda-boda Fare Calculator)

R1 - Monthly pass: if monthly = 1, trip fare = 0, waiting charge = 0,
     total = 0. Distance and waiting time are not asked.
R2 - Trip fare: if monthly = 0, trip fare = distance (km) x 800 UGX.
R3 - Waiting charge (monthly = 0 only, both ends included):
     0 to 5 min = 0 UGX
     6 to 15 min = 1,000 UGX
     16 to 30 min = 2,000 UGX
     31 to 60 min = 3,500 UGX
R4 - Total: total = trip fare + waiting charge.
R5 - Validation (all inputs are whole numbers):
     - monthly must be 1 or 0 (checked first)
     - if monthly = 0: distance 1 to 40 km, then waiting 0 to 60 min
     Any other value: error message naming the wrong input, no slip.

Our extension:
E1 - Every slip shows a receipt number from 1000 to 9999.

Values to test:
- Band limits: 5/6, 15/16, 30/31 min
- Valid limits: 1 and 40 km, 0 and 60 min
- Just outside (rejected): 0 and 41 km, -1 and 61 min, monthly = 2




Boundaries to watch: 5/6, 15/16, 30/31, 1/40, 0/60RULES - Case 6, Version F:

