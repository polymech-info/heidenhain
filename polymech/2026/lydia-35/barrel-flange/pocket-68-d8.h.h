0 BEGIN PGM pocket-68-d8.h MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T8 D=+8 CR=+0 - ZMIN=-3.5 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Pocket2 (5)
14 TOOL CALL 8 Z S4043
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F550
21 L Z-3.5
22 CC X+0.4 Y+0
23 CP IPA+90 DR+
24 L X+12.95 Y-0.4
25 CC X+12.95 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+360 DR+
29 CC X+16.415 Y+0
30 CP IPA-63.614 DR-
31 CC X+13.97 Y+4.928
32 CP IPA+83.045 DR+
33 CC X+0 Y+0
34 CP IPA+360 DR+
35 CC X+19.177 Y+6.765
36 CP IPA-64.312 DR-
37 CC X+15.184 Y+10.742
38 CP IPA+80.159 DR+
39 CC X+0 Y+0
40 CP IPA+360 DR+
41 CC X+19.796 Y+14.005
42 CP IPA-64.791 DR-
43 CC X+14.807 Y+16.83
44 CP IPA+78.172 DR+
45 CC X+0 Y+0
46 CP IPA+360 DR+
47 CC X+18.626 Y+21.171
48 CP IPA-65.117 DR-
49 CC X+12.991 Y+22.836
50 CP IPA+76.823 DR+
51 CC X+0 Y+0
52 CP IPA+360 DR+
53 CC X+14.74 Y+25.91
54 CP IPA-66.828 DR-
55 CC X+13.161 Y+26.089
56 CP IPA+69.693 DR+
57 CC X+0 Y+0
58 CP IPA+360 DR+
59 L X+13.436 Y+26.816 Z-3.487
60 L X+13.357 Y+26.839 Z-3.474
61 L X+13.276 Y+26.853 Z-3.461
62 L X+13.165 Y+26.859 Z-3.404
63 L X+13.054 Y+26.849 Z-3.347
64 L X+12.967 Y+26.83 Z-3.259
65 L X+12.884 Y+26.802 Z-3.17
66 L X+12.832 Y+26.778 Z-3.059
67 L X+12.782 Y+26.751 Z-2.947
68 L X+12.749 Y+26.73 Z-2.7
69 L Z+15
70 M9
71 M5
72 L M140 MB MAX
73 M30
74 END PGM pocket-68-d8.h MM
