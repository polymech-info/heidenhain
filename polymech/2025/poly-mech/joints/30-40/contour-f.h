0  BEGIN PGM contour-f MM 
1  BLK FORM 0.1 Z  X+0  Y-96  Z-30
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=13.9 - ZMIN=-32 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour2 (20)
9  M5
10 TOOL CALL 27 Z S2500
11 L M140 MB MAX
12 M3
13 L  X+86.95  Y+15.39 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-30.61 F1000
20 CC  Y+14  Z-30.61
21 CP IPA-90 DR- F400
22 L  Y-1  Z-32
23 L  Y-39 F300
24 L  Z+15 FMAX
25 M9
26 M5
27 L M140 MB MAX
28 M30
29 END PGM contour-f MM 
