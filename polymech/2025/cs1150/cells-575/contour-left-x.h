0  BEGIN PGM contour-left-x MM 
1  BLK FORM 0.1 Z  X+0  Y-575  Z-15
2  BLK FORM 0.2  X+575  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-9.85 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (8)
9  M5
10 TOOL CALL 27 Z S2400
11 L M140 MB MAX
12 M3
13 L  X-11.5  Y-576.4 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-8.45 F333
20 CC  X-10.1  Z-8.45
21 CP IPA-90 DR- F1000
22 L  X-8.7  Z-9.85
23 CC  X-8.7  Y-575
24 CP IPA+90 DR+
25 L  X-7.3  Y-15
26 L  Y+0
27 CC  X-8.7  Y+0
28 CP IPA+90 DR+
29 L  X-10.1  Y+1.4
30 CC  X-10.1  Z-8.45
31 CP IPA+90 DR+
32 L  X-11.5  Z+5 FMAX
33 L  X-11.2  Y-576.4 FMAX
34 L  Z-8.45 F333
35 CC  X-9.8  Z-8.45
36 CP IPA-90 DR- F1000
37 L  X-8.4  Z-9.85
38 CC  X-8.4  Y-575
39 CP IPA+90 DR+
40 L  X-7  Y-15
41 L  Y+0
42 CC  X-8.4  Y+0
43 CP IPA+90 DR+
44 L  X-9.8  Y+1.4
45 CC  X-9.8  Z-8.45
46 CP IPA+90 DR+
47 L  X-11.2  Z+15 FMAX
48 M9
49 M5
50 L M140 MB MAX
51 M30
52 END PGM contour-left-x MM 
