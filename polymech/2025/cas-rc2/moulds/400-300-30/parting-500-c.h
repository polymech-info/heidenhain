0  BEGIN PGM parting-500-c MM 
1  BLK FORM 0.1 Z  X-500  Y-345  Z-30
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-29.8 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour7
9  M5
10 TOOL CALL 27 Z S2800
11 L M140 MB MAX
12 M3
13 L  X+7  Y+20 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-8 F602
20 L  Y+0 F1206
21 L  Y-345
22 L  Y-365
23 L  Z+5 FMAX
24 L  Y+20 FMAX
25 L  Z-16 F602
26 L  Y+0 F1206
27 L  Y-345
28 L  Y-365
29 L  Z+5 FMAX
30 L  Y+20 FMAX
31 L  Z-24 F602
32 L  Y+0 F1206
33 L  Y-345
34 L  Y-365
35 L  Z+5 FMAX
36 L  Y+20 FMAX
37 L  Z-29.8 F602
38 L  Y+0 F1206
39 L  Y-345
40 L  Y-365
41 L  Z+15 FMAX
42 M9
43 M5
44 L M140 MB MAX
45 M30
46 END PGM parting-500-c MM 
