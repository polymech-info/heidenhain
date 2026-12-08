0 BEGIN PGM bore-52-xx MM
1 BLK FORM 0.1 Z X-42.5 Y-60 Z-30
2 BLK FORM 0.2 X+42.5 Y+60 Z+0
3 ;-------------------------------------
4 ;Tools
5 ;  #27 D=14 - ZMIN=-4 - ZMAX=+15 - flat end mill
6 ;-------------------------------------
7 ;
8 * - 2D Contour1 (8)
9 M5
10 TOOL CALL 27 Z S2426
11 L M140 MB MAX
12 M3
13 L X+0 Y+0 R0 FMAX
14 L Z+5 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L Z-4 F182
19 CC X+0.7 Y+0
20 CP IPA+90 DR+
21 L X+20.3 Y-0.7
22 CC X+20.3 Y+0
23 CP IPA+90 DR+
24 CC X+0 Y+0
25 CP IPA+360 DR+
26 CC X+19.6 Y+0
27 CP IPA+90 DR+
28 L X+18.2 Y+1.4
29 CC X+18.2 Z-2.6
30 CP IPA+90 DR+
31 L X+16.8 Z+15 FMAX
32 M9
33 M5
34 L M140 MB MAX
35 M30
36 END PGM bore-52-xx MM
