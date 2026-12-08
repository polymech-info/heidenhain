0  BEGIN PGM contours-610-x MM 
1  BLK FORM 0.1 Z  X+0  Y-30  Z-15
2  BLK FORM 0.2  X+610  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-18 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (14)
9  M5
10 TOOL CALL 27 Z S6064
11 L M140 MB MAX
12 M3
13 L  X+647  Y+10 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-8 F1500
20 CC  X+637  Z-8
21 CP IPA+90 DR+ F552
22 L  X+627  Z-18
23 CC  X+627  Y+0
24 CP IPA+90 DR+
25 L  X+617  Y-30
26 CC  X+627  Y-30
27 CP IPA+90 DR+
28 L  X+637  Y-40
29 CC  X+637  Z-8
30 CP IPA-90 DR-
31 L  X+647  Z+30 FMAX
32 L  X-37 FMAX
33 L  Z+20 FMAX
34 L  Z-8 F1500
35 CC  X-27  Z-8
36 CP IPA-90 DR- F552
37 L  X-17  Z-18
38 CC  X-17  Y-30
39 CP IPA+90 DR+
40 L  X-7  Y+0
41 CC  X-17  Y+0
42 CP IPA+90 DR+
43 L  X-27  Y+10
44 CC  X-27  Z-8
45 CP IPA+90 DR+
46 L  X-37  Z+40 FMAX
47 M9
48 M5
49 L M140 MB MAX
50 M30
51 END PGM contours-610-x MM 
