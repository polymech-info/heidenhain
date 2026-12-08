0  BEGIN PGM contours-tab-100 MM 
1  BLK FORM 0.1 Z  X+0  Y-108  Z-70
2  BLK FORM 0.2  X+75  Y+0  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-20 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour7
10 TOOL CALL 27 Z S5000
11 L M140 MB MAX
12 M3
13 L  X+78.2  Y+1.4 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-18.6 F333
20 CC  X+76.8  Z-18.6
21 CP IPA+90 DR+ F1000
22 L  X+75.4  Z-20
23 CC  X+75.4  Y+0
24 CP IPA+90 DR+
25 L  X+74  Y-108
26 CC  X+75.4  Y-108
27 CP IPA+90 DR+
28 L  X+76.8  Y-109.4
29 CC  X+76.8  Z-18.6
30 CP IPA-90 DR-
31 L  X+78.2  Z+5 FMAX
32 L  X-3.2 FMAX
33 L  Z-18.6 F333
34 CC  X-1.8  Z-18.6
35 CP IPA-90 DR- F1000
36 L  X-0.4  Z-20
37 CC  X-0.4  Y-108
38 CP IPA+90 DR+
39 L  X+1  Y+0
40 CC  X-0.4  Y+0
41 CP IPA+90 DR+
42 L  X-1.8  Y+1.4
43 CC  X-1.8  Z-18.6
44 CP IPA+90 DR+
45 L  X-3.2  Z+15 FMAX
46 M9
47 M5
48 L M140 MB MAX
49 M30
50 END PGM contours-tab-100 MM 
