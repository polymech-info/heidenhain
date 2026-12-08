0  BEGIN PGM contour-c MM 
1  BLK FORM 0.1 Z  X+0  Y-131  Z-30
2  BLK FORM 0.2  X+220  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-31 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (13)
9  M5
10 TOOL CALL 27 Z S2501
11 L M140 MB MAX
12 M3
13 L  X+227  Y-186 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z+4 F483
20 CC  Y-151  Z+4
21 CP IPA+90 DR+ F550
22 L  Y-121  Z-31
23 CC  X+210  Y-121
24 CP IPA-90 DR-
25 L  X+10  Y-138
26 CC  X+10  Y-121
27 CP IPA-90 DR-
28 L  X-7  Y-10
29 CC  X+10  Y-10
30 CP IPA-90 DR-
31 L  X+210  Y+7
32 CC  X+210  Y-10
33 CP IPA-90 DR-
34 L  X+227  Y-10  Z+15 FMAX
35 * - 2D Contour2 (11)
36 M3
37 L  X+210  Y+42 R0 FMAX
38 L  Z+15 R0 FMAX
39 L  Z+5 FMAX
40 L  Z-31 F483
41 L  Y+7 F550
42 CC  X+210  Y-10
43 CP IPA-90 DR-
44 L  X+227  Y-121
45 CC  X+210  Y-121
46 CP IPA-90 DR-
47 L  X+210  Y-138  Z+15 FMAX
48 M9
49 M5
50 L M140 MB MAX
51 M30
52 END PGM contour-c MM 
