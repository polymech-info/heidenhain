0  BEGIN PGM slots-x MM 
1  BLK FORM 0.1 Z  X+0  Y-575  Z-15
2  BLK FORM 0.2  X+591  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #7 D=6 - ZMIN=-3 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - Track-Slots
9  M5
10 TOOL CALL 7 Z S2800
11 L M140 MB MAX
12 M3
13 L  X+9.6  Y-585 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z+1 F334
20 L  Z-3
21 L  Y-575 F1001
22 L  Y+0
23 L  Y+10
24 L  Z+5 FMAX
25 L  X+5.4 FMAX
26 L  Z+1 F334
27 L  Z-3
28 L  Y+0 F1001
29 L  Y-575
30 L  Y-585
31 L  Z+15 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM slots-x MM 
