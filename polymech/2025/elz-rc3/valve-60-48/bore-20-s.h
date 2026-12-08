0  BEGIN PGM bore-20-s MM 
1  BLK FORM 0.1 Z  X-30  Y-14  Z-48
2  BLK FORM 0.2  X+30  Y+24  Z+0
3  ;-------------------------------------
4  ;T13 D=+10 CR=+5 - ZMIN=-53 - ball end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Bore1 (4)
10 TOOL CALL 13 Z S6064
11 L M140 MB MAX
12 M3
13 L  X+0  Y+0 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+2 FMAX
19 L  Z+0 F632
20 L  X+2.547  Y-3.242
21 CC  X+3.16  Y-2.452
22 CP IPA+90 DR+
23 CC  X+0  Y+0
24 CP IPA+5400  Z-10.476 DR+
25 CC  X+0  Y+0
26 CP IPA+5400  Z-20.952 DR+
27 CC  X+0  Y+0
28 CP IPA+5400  Z-31.429 DR+
29 CC  X+0  Y+0
30 CP IPA+5400  Z-41.905 DR+
31 CC  X+0  Y+0
32 CP IPA+2859.493  Z-47.452 DR+
33 CC  X+0  Y+0
34 CP IPA+2859.493  Z-53 DR+
35 CC  X+0  Y+0
36 CP IPA+360 DR+
37 CC  X+0.775  Y-3.924
38 CP IPA+90 DR+
39 L  X+0  Y+0
40 L  Z+15 FMAX
41 M9
42 M5
43 L M140 MB MAX
44 M30
45 END PGM bore-20-s MM 
