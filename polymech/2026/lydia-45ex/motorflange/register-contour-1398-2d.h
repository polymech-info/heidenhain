0 BEGIN PGM register-contour-1398-2d MM
1 BLK FORM 0.1 Z X-79.5 Y-79.5 Z-18
2 BLK FORM 0.2 X+79.5 Y+79.5 Z+0
3 ;-------------------------------------
4 ;T27 D=+13.83 CR=+0 - ZMIN=-1 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour10 (3)
14 TOOL CALL 27 Z S1801
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F550
21 L Z-1
22 CC X+0.692 Y+0
23 CP IPA+90 DR+
24 L X+42.394 Y-0.692
25 CC X+42.394 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+373.298 DR+
29 CC X+40.584 Y+9.592
30 CP IPA+90 DR+
31 L X+38.92 Y+10.62
32 L X+38.779 Y+10.587 Z-0.992
33 L X+38.64 Y+10.554 Z-0.97
34 L X+38.504 Y+10.522 Z-0.932
35 L X+38.372 Y+10.491 Z-0.88
36 L X+38.247 Y+10.461 Z-0.815
37 L X+38.129 Y+10.433 Z-0.736
38 L X+38.019 Y+10.407 Z-0.645
39 L X+37.92 Y+10.384 Z-0.542
40 L X+37.831 Y+10.363 Z-0.43
41 L X+37.754 Y+10.345 Z-0.309
42 L X+37.69 Y+10.33 Z-0.18
43 L X+37.64 Y+10.318 Z-0.044
44 L X+37.603 Y+10.309 Z+0.095
45 L X+37.581 Y+10.304 Z+0.238
46 L X+37.574 Y+10.302 Z+0.383
47 L Z+15
48 M9
49 M5
50 L M140 MB MAX
51 M30
52 END PGM register-contour-1398-2d MM
