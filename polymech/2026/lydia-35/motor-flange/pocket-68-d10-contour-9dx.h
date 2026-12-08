0 BEGIN PGM pocket-68-d10-contour-9dx MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T15 D=+9.82 CR=+0 - ZMIN=-9 - flat end mill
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
22 CC X+0.491 Y+0
23 CP IPA+90 DR+
24 L X+28.599 Y-0.491
25 CC X+28.599 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+379.696 DR+
29 CC X+26.464 Y+9.473
30 CP IPA+90 DR+
31 L X+25.208 Y+10.067
32 L X+25.097 Y+10.027 Z-8.993
33 L X+24.987 Y+9.988 Z-8.971
34 L X+24.88 Y+9.949 Z-8.936
35 L X+24.778 Y+9.913 Z-8.888
36 L X+24.683 Y+9.879 Z-8.826
37 L X+24.595 Y+9.847 Z-8.753
38 L X+24.516 Y+9.819 Z-8.669
39 L X+24.447 Y+9.794 Z-8.576
40 L X+24.389 Y+9.774 Z-8.474
41 L X+24.344 Y+9.757 Z-8.366
42 L X+24.31 Y+9.745 Z-8.253
43 L X+24.29 Y+9.738 Z-8.136
44 L X+24.283 Y+9.736 Z-8.018
45 L Z+15
46 M9
47 M5
48 L M140 MB MAX
49 M30
50 END PGM pocket-68-d10-contour-9dx MM
