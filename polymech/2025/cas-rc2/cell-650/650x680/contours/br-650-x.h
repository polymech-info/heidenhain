0  BEGIN PGM br-650-x MM 
1  BLK FORM 0.1 Z  X-449.891  Y-255  Z-15
2  BLK FORM 0.2  X+200.109  Y+425  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-14.9 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 2D Contour2 (4)
10 TOOL CALL 27 Z S5000
11 L M140 MB MAX
12 M3
13 L  X-451.291  Y+436.2 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z-13.5 F333
20 CC  Y+434.8  Z-13.5
21 CP IPA-90 DR- F1000
22 L  Y+433.4  Z-14.9
23 CC  X-449.891  Y+433.4
24 CP IPA+90 DR+
25 L  X+185.109  Y+432
26 L  X+200.109
27 CC  X+200.109  Y+433.4
28 CP IPA+90 DR+
29 L  X+201.509  Y+434.8
30 CC  Y+434.8  Z-13.5
31 CP IPA+90 DR+
32 L  Y+436.2  Z+15 FMAX
33 M9
34 M5
35 L M140 MB MAX
36 M30
37 END PGM br-650-x MM 
