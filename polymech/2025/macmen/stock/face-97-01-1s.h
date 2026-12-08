0  BEGIN PGM face-97-01-1s MM 
1  BLK FORM 0.1 Z  X+0  Y-80  Z-100
2  BLK FORM 0.2  X+536  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #23 D=80 - ZMIN=-0.1 - ZMAX=+15 - face mill
6  ;-------------------------------------
7  ;
8  * - Face1 (7)
9  M5
10 TOOL CALL 23 Z S665
11 L M140 MB MAX
12 M3
13 L  X+588  Y-1 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+7.9 FMAX
19 CC  X+580  Z+7.9
20 CP IPA+90 DR+ F500
21 L  X+578  Z-0.1
22 L  X-42
23 CC  X-42  Z+7.9
24 CP IPA+90 DR+
25 L  X+588  Y-41.2  Z+7.9 FMAX
26 CC  X+580  Z+7.9
27 CP IPA+90 DR+ F500
28 L  X+578  Z-0.1
29 L  X-42
30 CC  X-42  Z+7.9
31 CP IPA+90 DR+
32 L  X-50  Z+15 FMAX
33 M9
34 M5
35 L M140 MB MAX
36 M30
37 END PGM face-97-01-1s MM 
