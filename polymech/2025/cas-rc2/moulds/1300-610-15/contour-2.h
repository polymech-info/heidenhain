0  BEGIN PGM contour-2 MM 
1  BLK FORM 0.1 Z  X-647  Y-30  Z-15
2  BLK FORM 0.2  X+643  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-22 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (13)
9  M5
10 TOOL CALL 27 Z S6064
11 L M140 MB MAX
12 M3
13 L  X+654.2  Y+1.4 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-20.6 F1500
20 CC  X+652.8  Z-20.6
21 CP IPA+90 DR+ F552
22 L  X+651.4  Z-22
23 CC  X+651.4  Y+0
24 CP IPA+90 DR+
25 L  X+650  Y-30
26 CC  X+651.4  Y-30
27 CP IPA+90 DR+
28 L  X+652.8  Y-31.4
29 CC  X+652.8  Z-20.6
30 CP IPA-90 DR-
31 L  X+654.2  Z+40 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM contour-2 MM 
