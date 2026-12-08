0 BEGIN PGM pocket-68-d8-9d.h MM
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
13 * - 2D Pocket2 (14)
14 TOOL CALL 8 Z S1300
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-9
22 CC X+0.4 Y+0
23 CP IPA+90 DR+
24 L X+11.55 Y-0.4
25 CC X+11.55 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+360 DR+
29 CC X+14.624 Y+0
30 CP IPA-63.691 DR-
31 CC X+12.493 Y+4.31
32 CP IPA+82.727 DR+
33 CC X+0 Y+0
34 CP IPA+360 DR+
35 CC X+17.055 Y+5.885
36 CP IPA-64.363 DR-
37 CC X+13.594 Y+9.385
38 CP IPA+79.947 DR+
39 CC X+0 Y+0
40 CP IPA+360 DR+
41 CC X+17.654 Y+12.188
42 CP IPA-64.828 DR-
43 CC X+13.329 Y+14.707
44 CP IPA+78.02 DR+
45 CC X+0 Y+0
46 CP IPA+360 DR+
47 CC X+16.696 Y+18.421
48 CP IPA-65.169 DR-
49 CC X+11.859 Y+19.933
50 CP IPA+76.606 DR+
51 CC X+0 Y+0
52 CP IPA+360 DR+
53 CC X+14.473 Y+24.327
54 CP IPA-65.404 DR-
55 CC X+9.316 Y+24.883
56 CP IPA+75.629 DR+
57 CC X+0 Y+0
58 CP IPA+360 DR+
59 CC X+10.452 Y+27.916
60 CP IPA-66.828 DR-
61 CC X+8.865 Y+27.843
62 CP IPA+69.693 DR+
63 CC X+0 Y+0
64 CP IPA+360 DR+
65 L X+9.021 Y+28.605 Z-8.987
66 L X+8.94 Y+28.615 Z-8.974
67 L X+8.857 Y+28.617 Z-8.961
68 L X+8.746 Y+28.605 Z-8.904
69 L X+8.639 Y+28.577 Z-8.847
70 L X+8.556 Y+28.545 Z-8.759
71 L X+8.478 Y+28.503 Z-8.67
72 L X+8.431 Y+28.472 Z-8.559
73 L X+8.386 Y+28.437 Z-8.447
74 L X+8.356 Y+28.412 Z-8.2
75 L Z+15
76 M9
77 M5
78 L M140 MB MAX
79 M30
80 END PGM pocket-68-d8-9d.h MM
