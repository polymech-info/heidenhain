0 BEGIN PGM pocket-68-d10-contour-9d MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T15 D=+9.9 CR=+0 - ZMIN=-9 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour2 (10)
14 TOOL CALL 15 Z S1800
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-9
22 CC X+0.495 Y+0
23 CP IPA+90 DR+
24 L X+28.555 Y-0.495
25 CC X+28.555 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+379.723 DR+
29 CC X+26.414 Y+9.47
30 CP IPA+90 DR+
31 L X+25.148 Y+10.067
32 L X+25.035 Y+10.027 Z-8.993
33 L X+24.925 Y+9.987 Z-8.971
34 L X+24.817 Y+9.949 Z-8.936
35 L X+24.715 Y+9.912 Z-8.887
36 L X+24.618 Y+9.878 Z-8.825
37 L X+24.53 Y+9.846 Z-8.751
38 L X+24.45 Y+9.817 Z-8.666
39 L X+24.381 Y+9.792 Z-8.572
40 L X+24.323 Y+9.772 Z-8.47
41 L X+24.276 Y+9.755 Z-8.361
42 L X+24.243 Y+9.743 Z-8.247
43 L X+24.223 Y+9.736 Z-8.129
44 L X+24.216 Y+9.733 Z-8.01
45 L Z+15
46 M9
47 M5
48 L M140 MB MAX
49 M30
50 END PGM pocket-68-d10-contour-9d MM
