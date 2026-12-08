0 BEGIN PGM pocket-68-d8-contour-9dx MM
1 BLK FORM 0.1 Z X-60 Y-60 Z-20
2 BLK FORM 0.2 X+60 Y+60 Z+0
3 ;-------------------------------------
4 ;T8 D=+7.9 CR=+0 - ZMIN=-9 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - 2D Contour2 (9)
14 TOOL CALL 8 Z S1300
15 L M140 MB MAX
16 M3
17 L X+0 Y+0 R0 FMAX
18 L Z+15 R0 FMAX
19 M8
20 L Z+5 F3203
21 L Z-9
22 CC X+0.395 Y+0
23 CP IPA+90 DR+
24 L X+29.655 Y-0.395
25 CC X+29.655 Y+0
26 CP IPA+90 DR+
27 CC X+0 Y+0
28 CP IPA+379.067 DR+
29 CC X+27.655 Y+9.558
30 CP IPA+90 DR+
31 L X+26.65 Y+10.047
32 L X+26.553 Y+10.013 Z-8.993
33 L X+26.457 Y+9.98 Z-8.973
34 L X+26.364 Y+9.948 Z-8.94
35 L X+26.277 Y+9.918 Z-8.894
36 L X+26.195 Y+9.89 Z-8.837
37 L X+26.122 Y+9.864 Z-8.769
38 L X+26.058 Y+9.842 Z-8.691
39 L X+26.003 Y+9.823 Z-8.605
40 L X+25.96 Y+9.809 Z-8.512
41 L X+25.929 Y+9.798 Z-8.414
42 L X+25.91 Y+9.791 Z-8.313
43 L X+25.903 Y+9.789 Z-8.21
44 L Z+15
45 M9
46 M5
47 L M140 MB MAX
48 M30
49 END PGM pocket-68-d8-contour-9dx MM
