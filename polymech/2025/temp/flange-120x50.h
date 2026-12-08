0  BEGIN PGM flange-120x50 MM 
1  BLK FORM 0.1 Z  X+0  Y-80  Z-10
2  BLK FORM 0.2  X+160  Y+0  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-11 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour8 (7)
10 TOOL CALL 27 Z S2801
11 L M140 MB MAX
12 M3
13 L  X+80  Y-45 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-11 F550
20 CC  X+80  Y-45.7
21 CP IPA+90 DR+
22 L  X+79.3  Y-57.4
23 CC  X+80  Y-57.4
24 CP IPA+90 DR+
25 L  X+130.3  Y-58.1
26 L  X+133.1 F138
27 L  Y-24.7 F550
28 L  Y-21.9 F138
29 L  X+29.7 F550
30 L  X+26.9 F138
31 L  Y-55.3 F550
32 L  Y-58.1 F138
33 L  X+85 F550
34 CC  X+85  Y-56.7
35 CP IPA+90 DR+
36 L  X+86.4  Y-55.3
37 CC  Y-55.3  Z-9.6
38 CP IPA+90 DR+
39 L  Y-53.9  Z+15 FMAX
40 M9
41 M5
42 L M140 MB MAX
43 M30
44 END PGM flange-120x50 MM 
