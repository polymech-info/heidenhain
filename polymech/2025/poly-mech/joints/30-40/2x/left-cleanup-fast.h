0  BEGIN PGM left-cleanup-fast MM 
1  BLK FORM 0.1 Z  X+0  Y-96  Z-30
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=13.9 - ZMIN=-32 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2-l-final (3)
9  M5
10 TOOL CALL 27 Z S1800
11 L M140 MB MAX
12 M3
13 L  X-6.95  Y-112.39 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-14.61 F1000
20 CC  Y-111  Z-14.61
21 CP IPA+90 DR+ F1008
22 L  Y-96  Z-16
23 L  Y+0 F200
24 L  Z+5 FMAX
25 L  Y-112.39 FMAX
26 L  Z-30.61 F1000
27 CC  Y-111  Z-30.61
28 CP IPA+90 DR+ F1008
29 L  Y-96  Z-32
30 L  Y+0 F200
31 L  Z+15 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM left-cleanup-fast MM 
