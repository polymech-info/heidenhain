0 BEGIN PGM contour MM
1 BLK FORM 0.1 Z X+0 Y-200 Z-30
2 BLK FORM 0.2 X+150 Y+0 Z+0
3 ;-------------------------------------
4 ;T27 D=+13.8 CR=+0 - ZMIN=-5 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour6
14 TOOL CALL 27 Z S3500
15 L M140 MB MAX
16 M3
17 L X+76.38 Y-179.54 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3206
21 L Z+1 F1069
22 L Z-3.62
23 CC Y-178.16 Z-3.62
24 CP IPA+90 DR+ F3206
25 L Y-176.78 Z-5
26 CC X+75 Y-176.78
27 CP IPA+90 DR+
28 CC X+75 Y-100
29 CP IPA-360 DR-
30 CC X+75 Y-174.995
31 CP IPA-67.778 DR-
32 CC X+74.246 Y-175.307
33 CP IPA+66.628 DR+
34 CC X+75 Y-100
35 CP IPA-360 DR-
36 CC X+74.254 Y-174.491
37 CP IPA-67.781 DR-
38 CC X+73.497 Y-174.796
39 CP IPA+66.626 DR+
40 CC X+75 Y-100
41 CP IPA-720 DR-
42 CC X+73.477 Y-175.765
43 CP IPA+90 DR+
44 L X+72.07 Y-177.117
45 L X+72.067 Y-177.261 Z-4.992
46 L X+72.064 Y-177.404 Z-4.97
47 L X+72.061 Y-177.543 Z-4.932
48 L X+72.059 Y-177.678 Z-4.881
49 L X+72.056 Y-177.807 Z-4.815
50 L X+72.054 Y-177.928 Z-4.736
51 L X+72.051 Y-178.04 Z-4.646
52 L X+72.049 Y-178.142 Z-4.543
53 L X+72.048 Y-178.233 Z-4.431
54 L X+72.046 Y-178.312 Z-4.31
55 L X+72.045 Y-178.377 Z-4.181
56 L X+72.044 Y-178.429 Z-4.046
57 L X+72.043 Y-178.466 Z-3.907
58 L X+72.042 Y-178.489 Z-3.764
59 L Y-178.496 Z-3.62
60 L Z+15
61 M9
62 M5
63 L M140 MB MAX
64 M30
65 END PGM contour MM
