0  BEGIN PGM piston-socket-pocket-M30 MM 
1  BLK FORM 0.1 Z  X-25  Y-25  Z-41
2  BLK FORM 0.2  X+25  Y+25  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-9.5 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Pocket12
10 TOOL CALL 27 Z S4851
11 L M140 MB MAX
12 M3
13 L  X+0.379  Y-6.644 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z+3.899 F184
20 L  X+0.413  Y-6.646  Z+3.594 F551
21 L  X+0.512  Y-6.648  Z+3.304
22 L  X+0.671  Y-6.65  Z+3.043
23 L  X+0.884  Y-6.646  Z+2.822
24 L  X+1.14  Y-6.632  Z+2.653
25 L  X+1.425  Y-6.605  Z+2.544
26 L  X+1.725  Y-6.563  Z+2.5
27 CC  X+0.654  Y+0
28 CP IPA+2960.727  Z-9.5 DR+
29 CC  X+4.977  Y+0
30 CP IPA+180 DR+
31 CC  X+5  Y+0
32 CP IPA+180 DR+
33 CC  X+0  Y+0
34 CP IPA+360 DR+
35 CC  X+5.985  Y-0.035
36 CP IPA+13.072  Z-9.465 DR+
37 CC  X+5.985  Y-0.035
38 CP IPA+12.417  Z-9.361 DR+
39 CC  X+5.985  Y-0.035
40 CP IPA+11.139  Z-9.195 DR+
41 L  X+6.988  Y+0.892  Z-9.084
42 L  X+6.909  Y+0.97  Z-8.973
43 L  X+6.846  Y+1.025  Z-8.84
44 L  X+6.78  Y+1.075  Z-8.707
45 L  X+6.694  Y+1.132  Z-8.412
46 L  X+6.663  Y+1.15  Z-8.1
47 L  Z+15 FMAX
48 M9
49 M5
50 L M140 MB MAX
51 M30
52 END PGM piston-socket-pocket-M30 MM 
