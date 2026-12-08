0  BEGIN PGM slot-contour-220-35 MM 
1  BLK FORM 0.1 Z  X+0  Y-35  Z-35
2  BLK FORM 0.2  X+220  Y+0  Z+0
3  ;-------------------------------------
4  ;T12 D=+10 CR=+0 - ZMIN=-4.2 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour12
10 TOOL CALL 12 Z S4043
11 L M140 MB MAX
12 M3
13 L  X+220  Y-17.45 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-4.2 F483
20 L  X+0 F550
21 L  Y-17.55
22 L  X+220
23 L  Z+15 FMAX
24 M9
25 M5
26 L M140 MB MAX
27 M30
28 END PGM slot-contour-220-35 MM 
