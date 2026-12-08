0  BEGIN PGM saw-cut-d2 MM 
1  BLK FORM 0.1 Z  X+0  Y-140  Z-30
2  BLK FORM 0.2  X+220  Y+0  Z+0
3  ;-------------------------------------
4  ;T2 D=+2 CR=+0 - ZMIN=-1 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Slot1
10 TOOL CALL 2 Z S12000
11 L M140 MB MAX
12 M3
13 L  X+35.949  Y-129.01 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+2.5 FMAX
19 L  Y-89.165  Z+0.75 F3177
20 L  Y-129.01  Z-1
21 L  Y-89.165
22 L  Z+5 FMAX
23 L  Y-10.99 FMAX
24 L  Z+2.5 FMAX
25 L  Y-50.835  Z+0.75 F3177
26 L  Y-10.99  Z-1
27 L  Y-50.835
28 L  Z+15 FMAX
29 M9
30 M5
31 L M140 MB MAX
32 M30
33 END PGM saw-cut-d2 MM 
