0 BEGIN PGM pocket-80-d10-2d-contour-x MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T15 D=+9.68 CR=+0 - ZMIN=-2 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour2 (8)
14 TOOL CALL 15 Z S1800
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-2
22 CC X+0.484 Y+0
23 CP IPA+90 DR+
24 L X+34.676 Y-0.484
25 CC X+34.676 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+736.296 DR+
29 CC X+32.818 Y+9.594
30 CP IPA+90 DR+
31 L X+31.618 Y+10.252
32 L X+31.506 Y+10.219 Z-1.993
33 L X+31.395 Y+10.187 Z-1.972
34 L X+31.288 Y+10.155 Z-1.937
35 L X+31.186 Y+10.125 Z-1.889
36 L X+31.09 Y+10.097 Z-1.829
37 L X+31.002 Y+10.071 Z-1.757
38 L X+30.922 Y+10.048 Z-1.674
39 L X+30.853 Y+10.028 Z-1.582
40 L X+30.795 Y+10.011 Z-1.482
41 L X+30.749 Y+9.998 Z-1.375
42 L X+30.716 Y+9.988 Z-1.264
43 L X+30.695 Y+9.982 Z-1.149
44 L X+30.689 Y+9.98 Z-1.032
45 L Z+15
46 M9
47 M5
48 L M140 MB MAX
49 M30
50 END PGM pocket-80-d10-2d-contour-x MM
