0  BEGIN PGM contours-u-right MM 
1  BLK FORM 0.1 Z  X-575  Y-575  Z-15
2  BLK FORM 0.2  X+0  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-14.85 - ZMAX=+125 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (11)
9  M5
10 TOOL CALL 27 Z S2400
11 L M140 MB MAX
12 M3
13 L  X-577.8  Y+7.3 R0 FMAX
14 L  Z+125 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-13.45 F333
20 CC  X-576.4  Z-13.45
21 CP IPA-90 DR- F1000
22 L  X-575  Z-14.85
23 L  X+0
24 CC  X+0  Y+0
25 CP IPA-90 DR-
26 L  X+7.3  Y-575
27 CC  X+0  Y-575
28 CP IPA-90 DR-
29 L  X-560  Y-582.3
30 L  X-575
31 L  Z+120 FMAX
32 L  X-577.8  Y+7 FMAX
33 L  Z+5 FMAX
34 L  Z-13.45 F333
35 CC  X-576.4  Z-13.45
36 CP IPA-90 DR- F1000
37 L  X-575  Z-14.85
38 L  X+0
39 CC  X+0  Y+0
40 CP IPA-90 DR-
41 L  X+7  Y-575
42 CC  X+0  Y-575
43 CP IPA-90 DR-
44 L  X-560  Y-582
45 L  X-575
46 L  Z+125 FMAX
47 M9
48 M5
49 L M140 MB MAX
50 M30
51 END PGM contours-u-right MM 
