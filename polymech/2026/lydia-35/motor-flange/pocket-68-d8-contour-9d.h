0 BEGIN PGM pocket-68-d8-contour-9d MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T8 D=+8 CR=+0 - ZMIN=-9 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour2 (9)
14 TOOL CALL 8 Z S8085
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-9
22 CC X+0.4 Y+0
23 CP IPA-90 DR-
24 L X+1.6 Y+0.4
25 CC X+1.6 Y+0
26 CP IPA-90 DR-
27 CC X+3.9 Y+0
28 CP IPA+180 DR+
29 CC X+0 Y+0
30 CP IPA+180 DR+
31 CC X+3.9 Y+0
32 CP IPA+180 DR+
33 CC X+0 Y+0
34 CP IPA+180 DR+
35 CC X+3.9 Y+0
36 CP IPA+180 DR+
37 CC X+0 Y+0
38 CP IPA+180 DR+
39 CC X+3.9 Y+0
40 CP IPA+180 DR+
41 CC X+0 Y+0
42 CP IPA+180 DR+
43 CC X+0.4 Y+0
44 CP IPA+180 DR+
45 CC X+0 Y+0
46 CP IPA+720 DR+
47 CC X+29.2 Y+0
48 CP IPA+90 DR+
49 L X+28.4 Y+0.8
50 CC X+28.4 Z-8.2
51 CP IPA+90 DR+
52 L X+27.6 Z+15
53 M9
54 M5
55 L M140 MB MAX
56 M30
57 END PGM pocket-68-d8-contour-9d MM
