0  BEGIN PGM face-100-1 MM 
1  BLK FORM 0.1 Z  X+0  Y-96  Z-30
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #23 D=80 - ZMIN=-1 - ZMAX=+30 - face mill
6  ;-------------------------------------
7  ;
8  * - Face3 (8)
9  M5
10 TOOL CALL 23 Z S750
11 L M140 MB MAX
12 M3
13 L  X+553  Y-9 R0 FMAX
14 L  Z+30 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+15 FMAX
19 L  Z+7 F667
20 CC  X+545  Z+7
21 CP IPA+90 DR+ F2000
22 L  X-45  Z-1
23 CC  X-45  Z+7
24 CP IPA+90 DR+
25 L  X-53  Z+20 FMAX
26 L  X+553  Y-57.4 FMAX
27 L  Z+15 FMAX
28 L  Z+7 F667
29 CC  X+545  Z+7
30 CP IPA+90 DR+ F2000
31 L  X-45  Z-1
32 CC  X-45  Z+7
33 CP IPA+90 DR+
34 L  X-53  Z+30 FMAX
35 M9
36 M5
37 L M140 MB MAX
38 M30
39 END PGM face-100-1 MM 
