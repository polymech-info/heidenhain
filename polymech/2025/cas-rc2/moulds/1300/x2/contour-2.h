0  BEGIN PGM contour-2 MM 
1  BLK FORM 0.1 Z  X-632  Y-30  Z-20
2  BLK FORM 0.2  X+628  Y+0  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-20 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour1 (10)
10 TOOL CALL 27 Z S6064
11 L M140 MB MAX
12 M3
13 L  X+639.2  Y+1.4 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-18.6 F1500
20 CC  X+637.8  Z-18.6
21 CP IPA+90 DR+ F552
22 L  X+636.4  Z-20
23 CC  X+636.4  Y+0
24 CP IPA+90 DR+
25 L  X+635  Y-30
26 CC  X+636.4  Y-30
27 CP IPA+90 DR+
28 L  X+637.8  Y-31.4
29 CC  X+637.8  Z-18.6
30 CP IPA-90 DR-
31 L  X+639.2  Z+40 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM contour-2 MM 
