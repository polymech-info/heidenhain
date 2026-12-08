0  BEGIN PGM cutoff MM 
1  BLK FORM 0.1 Z  X+0  Y-200  Z-30
2  BLK FORM 0.2  X+200  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-31 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (14)
9  M5
10 TOOL CALL 27 Z S2501
11 L M140 MB MAX
12 M3
13 L  X+207  Y+35 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-16 F483
20 L  Y+0 F550
21 L  Y-200
22 L  Y-235
23 L  Z-31 F483
24 L  Y-200 F550
25 L  Y+0
26 L  Z+15 FMAX
27 M9
28 M5
29 L M140 MB MAX
30 M30
31 END PGM cutoff MM 
