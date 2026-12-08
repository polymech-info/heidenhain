0  BEGIN PGM face-97-1d6-l MM 
1  BLK FORM 0.1 Z  X+0  Y-80  Z-100
2  BLK FORM 0.2  X+536  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #23 D=80 - ZMIN=-1.6 - ZMAX=+15 - face mill
6  ;-------------------------------------
7  ;
8  * - Face1 (9)
9  M5
10 TOOL CALL 23 Z S665
11 L M140 MB MAX
12 M3
13 L  X-52  Y-79 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+6.4 FMAX
19 CC  X-44  Z+6.4
20 CP IPA-90 DR- F500
21 L  X-42  Z-1.6
22 L  X+578
23 CC  X+578  Z+6.4
24 CP IPA-90 DR-
25 L  X-52  Y-38.8  Z+6.4 FMAX
26 CC  X-44  Z+6.4
27 CP IPA-90 DR- F500
28 L  X-42  Z-1.6
29 L  X+578
30 CC  X+578  Z+6.4
31 CP IPA-90 DR-
32 L  X+586  Z+15 FMAX
33 M9
34 M5
35 L M140 MB MAX
36 M30
37 END PGM face-97-1d6-l MM 
