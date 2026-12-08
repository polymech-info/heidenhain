0  BEGIN PGM contour MM 
1  BLK FORM 0.1 Z  X-25  Y-25  Z-86
2  BLK FORM 0.2  X+25  Y+25  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=16 - ZMIN=-16 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (3)
9  M5
10 TOOL CALL 27 Z S4851
11 L M140 MB MAX
12 M3
13 L  X-1.6  Y+32.8 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z-11 FMAX
19 L  Z-14.4 F211
20 CC  Y+31.2  Z-14.4
21 CP IPA-90 DR- F632
22 L  Y+29.6  Z-16
23 CC  X+0  Y+29.6
24 CP IPA+90 DR+
25 CC  X+0  Y+0
26 CP IPA-360 DR-
27 CC  X+0  Y+29.6
28 CP IPA+90 DR+
29 L  X+1.6  Y+31.2
30 CC  Y+31.2  Z-14.4
31 CP IPA+90 DR+
32 L  Y+32.8  Z+15 FMAX
33 M9
34 M5
35 L M140 MB MAX
36 M30
37 END PGM contour MM 
