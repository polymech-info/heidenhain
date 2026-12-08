0 BEGIN PGM pocket-80-d10-2d-contour MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T15 D=+9.78 CR=+0 - ZMIN=-2 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour2 (8)
14 TOOL CALL 15 Z S8085
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-2
22 CC X+0.489 Y+0
23 CP IPA+90 DR+
24 L X+34.621 Y-0.489
25 CC X+34.621 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+736.319 DR+
29 CC X+32.757 Y+9.591
30 CP IPA+90 DR+
31 L X+31.544 Y+10.254
32 L X+31.43 Y+10.221 Z-1.993
33 L X+31.319 Y+10.189 Z-1.972
34 L X+31.211 Y+10.157 Z-1.936
35 L X+31.107 Y+10.127 Z-1.888
36 L X+31.01 Y+10.098 Z-1.827
37 L X+30.921 Y+10.072 Z-1.754
38 L X+30.841 Y+10.049 Z-1.671
39 L X+30.771 Y+10.028 Z-1.578
40 L X+30.712 Y+10.011 Z-1.476
41 L X+30.666 Y+9.997 Z-1.369
42 L X+30.632 Y+9.988 Z-1.256
43 L X+30.612 Y+9.982 Z-1.14
44 L X+30.605 Y+9.98 Z-1.022
45 L Z+15
46 M9
47 M5
48 L M140 MB MAX
49 M30
50 END PGM pocket-80-d10-2d-contour MM
