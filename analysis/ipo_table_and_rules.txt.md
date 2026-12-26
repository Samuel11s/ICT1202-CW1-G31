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



Boundaries to watch: 5/6, 15/16, 30/31, 1/40, 0/60RULES - Case 6, Version F:

