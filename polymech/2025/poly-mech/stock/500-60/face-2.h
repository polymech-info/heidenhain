0  BEGIN PGM face-2 MM 
1  BLK FORM 0.1 Z  X+0  Y-60  Z-60
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;T23 D=+80 CR=+0 - ZMIN=-2 - face mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Face3 (12)
10 TOOL CALL 23 Z S5000
11 L M140 MB MAX
12 M3
13 L  X+553  Y-30 R0 FMAX
14 L  Z+30 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+15 FMAX
19 L  Z+6 F333
20 CC  X+545  Z+6
21 CP IPA+90 DR+ F1000
22 L  X-45  Z-2
23 CC  X-45  Z+6
24 CP IPA+90 DR+
25 L  X-53  Z+30 FMAX
26 M9
27 M5
28 L M140 MB MAX
29 M30
30 END PGM face-2 MM 
