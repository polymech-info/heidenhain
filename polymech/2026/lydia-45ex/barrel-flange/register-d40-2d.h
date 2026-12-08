0 BEGIN PGM register-d40-2d MM
1 BLK FORM 0.1 Z X-50 Y-50 Z-28
2 BLK FORM 0.2 X+50 Y+50 Z+0
3 ;-------------------------------------
4 ;T27 D=+13.82 CR=+0 - ZMIN=-1.5 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Pocket2 (11)
14 TOOL CALL 27 Z S1801
15 L M140 MB MAX
16 M3
17 L X+1.442 Y-1.382 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F495
21 L Z-0.118 F165
22 CC Y+0 Z-0.118
23 CP IPA+90 DR+
24 CC X+0 Y+0
25 CP IPA+180 DR+ F495
26 CC X+1.459 Y+0
27 CP IPA+180 DR+
28 CC X+0 Y+0
29 CP IPA+180 DR+
30 CC X+1.459 Y+0
31 CP IPA+180 DR+
32 CC X+0 Y+0
33 CP IPA+180 DR+
34 CC X+1.459 Y+0
35 CP IPA+180 DR+
36 CC X+0 Y+0
37 CP IPA+180 DR+
38 CC X+1.459 Y+0
39 CP IPA+180 DR+
40 CC X+0 Y+0
41 CP IPA+360 DR+
42 CC X+11.768 Y-0.035
43 CP IPA+13.072 Z-1.465 DR+
44 CC X+11.768 Y-0.035
45 CP IPA+12.417 Z-1.363 DR+
46 CC X+11.768 Y-0.035
47 CP IPA+11.139 Z-1.198 DR+
48 L X+12.757 Y+0.88 Z-1.089
49 L X+12.68 Y+0.958 Z-0.98
50 L X+12.618 Y+1.011 Z-0.849
51 L X+12.552 Y+1.061 Z-0.718
52 L X+12.467 Y+1.118 Z-0.426
53 L X+12.437 Y+1.135 Z-0.118
54 L Z+15
55 M9
56 M5
57 L M140 MB MAX
58 M30
59 END PGM register-d40-2d MM
