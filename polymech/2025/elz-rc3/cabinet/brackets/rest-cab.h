0  BEGIN PGM rest-cab MM 
1  BLK FORM 0.1 Z  X+0  Y-140  Z-30
2  BLK FORM 0.2  X+220  Y+0  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-15 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour23
10 TOOL CALL 27 Z S12000
11 L M140 MB MAX
12 M3
13 L  X+73.149  Y-8.6 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-13.6 F1059
20 CC  X+71.749  Z-13.6
21 CP IPA+90 DR+ F3177
22 L  X+70.349  Z-15
23 CC  X+70.349  Y-10
24 CP IPA+90 DR+
25 L  X+68.949  Y-130
26 CC  X+70.349  Y-130
27 CP IPA+90 DR+
28 L  X+71.749  Y-131.4
29 CC  X+71.749  Z-13.6
30 CP IPA-90 DR-
31 L  X+73.149  Z+15 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM rest-cab MM 
