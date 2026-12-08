0  BEGIN PGM beads-14-side MM 
1  BLK FORM 0.1 Z  X+0  Y-40  Z-40
2  BLK FORM 0.2  X+65  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-7 - ZMAX=+15 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour12 (2)
9  M5
10 TOOL CALL 27 Z S4851
11 L M140 MB MAX
12 M3
13 L  X+1.6  Y-48.39 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-5.6 F184
20 CC  X+3  Z-5.6
21 CP IPA-90 DR- F551
22 L  X+5.1  Z-7
23 CC  X+5.1  Y-46.99
24 CP IPA+90 DR+
25 L  X+6.5  Y+6.989
26 CC  X+5.1  Y+6.989
27 CP IPA+90 DR+
28 L  X+3.7  Y+8.389
29 CC  X+3.7  Z-5.6
30 CP IPA+90 DR+
31 L  X+2.3  Z+15 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM beads-14-side MM 
