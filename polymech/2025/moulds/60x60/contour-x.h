0  BEGIN PGM contour-x MM 
1  BLK FORM 0.1 Z  X-700  Y-80  Z-10
2  BLK FORM 0.2  X+0  Y+0  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-12 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour8 (5)
10 TOOL CALL 27 Z S4043
11 L M140 MB MAX
12 M3
13 L  X-60.224  Y+10.25 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-10.6 F183
20 CC  Y+8.85  Z-10.6
21 CP IPA-90 DR- F550
22 L  Y-1.55  Z-12
23 CC  X-58.824  Y-1.55
24 CP IPA+90 DR+
25 L  X-9.95  Y-2.95
26 CC  X-9.95  Y-14.95
27 CP IPA-90 DR-
28 L  X+2.05  Y-65.05
29 CC  X-9.95  Y-65.05
30 CP IPA-90 DR-
31 L  X-60.05  Y-77.05
32 CC  X-60.05  Y-65.05
33 CP IPA-90 DR-
34 L  X-72.05  Y-14.95
35 CC  X-60.05  Y-14.95
36 CP IPA-90 DR-
37 L  X-53.824  Y-2.95
38 CC  X-53.824  Y-1.55
39 CP IPA+90 DR+
40 L  X-52.424  Y+8.85
41 CC  Y+8.85  Z-10.6
42 CP IPA+90 DR+
43 L  Y+10.25  Z+15 FMAX
44 M9
45 M5
46 L M140 MB MAX
47 M30
48 END PGM contour-x MM 
