0 BEGIN PGM Probe2 MM
1 BLK FORM 0.1 Z X+0 Y+0 Z-27
2 BLK FORM 0.2 X+132.33 Y+96 Z+0
3 ;-------------------------------------
4 ;Machine
5 ;  description: eumach
6 ;T1 D=+16 CR=+0 - ZMIN=+0 - flat end mill
7 ;-------------------------------------
8 TOOL CALL Z ;SET TOOL AXIS FOR M140
9 L M140 MB MAX
10 ;-------------------------------------
11 * - 2D Contour1
12 TOOL CALL 1 Z S6060
13 L M140 MB MAX
14 M3
15 L X+104.6 Y+60.2 R0 FMAX
16 L Z+15 R0 FMAX
17 M8
18 CYCL DEF 32.0 TOLERANCE
19 CYCL DEF 32.1
20 L Z+5 FMAX
21 L Z+2 F30
22 L Z+1.6
23 CC Y+61.8 Z+1.6
24 CP IPA+90 DR+ F2327
25 L Y+63.4 Z+0
26 CC X+103 Y+63.4
27 CP IPA+90 DR+
28 CC X+103 Y+48
29 CP IPA+180 DR+
30 CC X+103 Y+32.6
31 CP IPA+90 DR+
32 L X+104.6 Y+34.2
33 CC Y+34.2 Z+1.6
34 CP IPA+90 DR+
35 L Y+35.8 Z+15 FMAX
36 M9
37 M5
38 L M140 MB MAX
39 M30
40 END PGM Probe2 MM
