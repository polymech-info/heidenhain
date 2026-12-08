0  BEGIN PGM face-3 MM 
1  BLK FORM 0.1 Z  X+0  Y-60  Z-60
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;T23 D=+80 CR=+0 - ZMIN=-3 - face mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Face3 (9)
10 TOOL CALL 23 Z S5000
11 L M140 MB MAX
12 M3
13 L  X+553  Y-30 R0 FMAX
14 L  Z+30 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+15 FMAX
19 L  Z+6.5 F333
20 CC  X+545  Z+6.5
21 CP IPA+90 DR+ F1000
22 L  X-45  Z-1.5
23 CC  X-45  Z+6.5
24 CP IPA+90 DR+
25 L  X-53  Z+20 FMAX
26 L  X+553 FMAX
27 L  Z+15 FMAX
28 L  Z+5 F333
29 CC  X+545  Z+5
30 CP IPA+90 DR+ F1000
31 L  X-45  Z-3
32 CC  X-45  Z+5
33 CP IPA+90 DR+
34 L  X-53  Z+30 FMAX
35 M9
36 M5
37 L M140 MB MAX
38 M30
39 END PGM face-3 MM 
