0 BEGIN PGM slots-40w-130 MM
1 BLK FORM 0.1 Z X-230 Y-35 Z-35
2 BLK FORM 0.2 X+0 Y+0 Z+0
3 ;-------------------------------------
4 ;T15 D=+9.97 CR=+0 - ZMIN=-4.3 - flat end mill
5 ;-------------------------------------
6 TOOL CALL Z ;SET TOOL AXIS FOR M140
7 ;When using Fusion for Personal Use, the feedrate of rapid
8 ;moves is reduced to match the feedrate of cutting moves,
9 ;which can increase machining time. Unrestricted rapid moves
10 ;are available with a Fusion Subscription.
11 L M140 MB MAX
12 ;-------------------------------------
13 * - Slot1 (18)
14 TOOL CALL 15 Z S1801
15 L M140 MB MAX
16 M3
17 L X-9.295 Y-17.5 R0 FMAX
18 L Z+85 R0 FMAX
19 M8
20 L Z+5 F395
21 L Z+2.5 F132
22 L X-40.205 Z+1.82 F495
23 L X-9.295 Z+1.14
24 L X-40.205 Z+0.46
25 L X-9.295 Z-0.22
26 L X-40.205 Z-0.9
27 L X-9.295 Z-1.58
28 L X-40.205 Z-2.26
29 L X-9.295 Z-2.94
30 L X-40.205 Z-3.62
31 L X-9.295 Z-4.3
32 L X-40.205 F395
33 L X-9.295
34 L Z+45
35 L X-124.707
36 L Z+5
37 L Z+2.5 F132
38 L X-94.293 Z+1.82 F495
39 L X-124.707 Z+1.14
40 L X-94.293 Z+0.46
41 L X-124.707 Z-0.22
42 L X-94.293 Z-0.9
43 L X-124.707 Z-1.58
44 L X-94.293 Z-2.26
45 L X-124.707 Z-2.94
46 L X-94.293 Z-3.62
47 L X-124.707 Z-4.3
48 L X-94.293 F395
49 L X-124.707
50 L Z+85
51 M9
52 M5
53 L M140 MB MAX
54 M30
55 END PGM slots-40w-130 MM
