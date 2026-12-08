0  BEGIN PGM gussets-40-fix MM 
1  BLK FORM 0.1 Z  X-319.75  Y+0  Z-8
2  BLK FORM 0.2  X+380.25  Y+391  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-10 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (15)
9  M5
10 TOOL CALL 27 Z S2501
11 L M140 MB MAX
12 M3
13 L  X+53.5  Y+6 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-10 F483
20 L  Y+53.7 F550
21 L  Y+56.5 F138
22 L  X+9.8 F550
23 L  X+7 F138
24 L  Y+6 F550
25 L  Z+15 FMAX
26 M9
27 M5
28 L M140 MB MAX
29 M30
30 END PGM gussets-40-fix MM 
