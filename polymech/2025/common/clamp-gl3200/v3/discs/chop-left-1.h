0  BEGIN PGM chop-left-1 MM 
1  BLK FORM 0.1 Z  X-70  Y-60  Z-30
2  BLK FORM 0.2  X+580  Y+60  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-12 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour4 (13)
10 TOOL CALL 27 Z S9702
11 L M140 MB MAX
12 M3
13 L  X+1.4  Y+89.8 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-10.6 F1069
20 CC  Y+88.4  Z-10.6
21 CP IPA-90 DR- F3206
22 L  Y+63.4  Z-12
23 CC  X+0  Y+63.4
24 CP IPA-90 DR-
25 CC  X+0  Y+0
26 CP IPA+180 DR+
27 CC  X+0  Y-63.4
28 CP IPA-90 DR-
29 L  X+1.4  Y-88.4
30 CC  Y-88.4  Z-10.6
31 CP IPA-90 DR-
32 L  Y-89.8  Z+15 FMAX
33 M9
34 M5
35 L M140 MB MAX
36 M30
37 END PGM chop-left-1 MM 
