0  BEGIN PGM face-2x-2x MM 
1  BLK FORM 0.1 Z  X+0  Y-40  Z-60
2  BLK FORM 0.2  X+40  Y+0  Z+0
3  ;-------------------------------------
4  ;T23 D=+80 CR=+0 - ZMIN=-1 - face mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Face1 (3)
10 TOOL CALL 23 Z S5000
11 L M140 MB MAX
12 M3
13 LBL 1
14 CYCL DEF 247 DATUM SETTING ~
    Q339=+1    ;DATUM NUMBER
15 LBL 0
16 L  X+20  Y-98 R0 FMAX
17 L  Z+15 R0 FMAX
18 M8
19 CYCL DEF 32.0 TOLERANCE
20 CYCL DEF 32.1
21 L  Z+7 FMAX
22 CC  Y-90  Z+7
23 CP IPA+90 DR+ F1000
24 L  Y+50  Z-1
25 L  Z+15 FMAX
26 ;-------------------------------------
27 * - Face1 (3)
28 CALL LBL 1 ;DATUM
29 L  X+105.5  Y-98 R0 FMAX
30 L  Z+15 R0 FMAX
31 L  Z+7 FMAX
32 CC  Y-90  Z+7
33 CP IPA+90 DR+ F1000
34 L  Y+50  Z-1
35 L  Z+15 FMAX
36 L M140 MB MAX
37 ;-------------------------------------
38 * - Face1 (3)
39 LBL 2
40 CYCL DEF 247 DATUM SETTING ~
    Q339=+2    ;DATUM NUMBER
41 LBL 0
42 L  X+20  Y-98 R0 FMAX
43 L  Z+15 R0 FMAX
44 L  Z+7 FMAX
45 CC  Y-90  Z+7
46 CP IPA+90 DR+ F1000
47 L  Y+50  Z-1
48 L  Z+15 FMAX
49 ;-------------------------------------
50 * - Face1 (3)
51 CALL LBL 2 ;DATUM
52 L  X+105.5  Y-98 R0 FMAX
53 L  Z+15 R0 FMAX
54 L  Z+7 FMAX
55 CC  Y-90  Z+7
56 CP IPA+90 DR+ F1000
57 L  Y+50  Z-1
58 L  Z+15 FMAX
59 M9
60 M5
61 L M140 MB MAX
62 M30
63 END PGM face-2x-2x MM 
