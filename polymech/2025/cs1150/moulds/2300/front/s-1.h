0  BEGIN PGM s-1 MM 
1  BLK FORM 0.1 Z  X+0  Y-24  Z-12
2  BLK FORM 0.2  X+1126  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-1.5 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (14)
9  M5
10 TOOL CALL 27 Z S2801
11 L M140 MB MAX
12 M3
13 L  X+141  Y-44 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-1.5 F184
20 L  Y-24 F552
21 L  Y+0
22 L  Z+40 FMAX
23 M9
24 M5
25 L M140 MB MAX
26 M30
27 END PGM s-1 MM 
