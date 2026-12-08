0  BEGIN PGM axle-slot-motor-130x MM 
1  BLK FORM 0.1 Z  X+0  Y-25  Z-25
2  BLK FORM 0.2  X+200  Y+0  Z+0
3  ;-------------------------------------
4  ;Machine
5  ;  vendor: Eumach
6  ;  description: Generic 3-axis
7  ;T12 D=+10 CR=+0 - ZMIN=-4 - flat end mill
8  ;-------------------------------------
9  TOOL CALL  Z ;SET TOOL AXIS FOR M140
10 L M140 MB MAX
11 ;-------------------------------------
12 * - Slot1 (3)
13 TOOL CALL 12 Z S6064
14 L M140 MB MAX
15 M3
16 L  X+55.025  Y-12.5 R0 FMAX
17 L  Z+15 R0 FMAX
18 M8
19 CYCL DEF 32.0 TOLERANCE
20 CYCL DEF 32.1
21 L  Z+5 FMAX
22 L  Z+2.5 F184
23 L  X+85.075  Z+2 F552
24 L  X+55.025  Z+1.5
25 L  X+85.075  Z+1
26 L  X+55.025  Z+0.5
27 L  X+85.075  Z+0
28 L  X+55.025  Z-0.5
29 L  X+85.075  Z-1
30 L  X+55.025  Z-1.5
31 L  X+85.075  Z-2
32 L  X+55.025  Z-2.5
33 L  X+85.075  Z-3
34 L  X+55.025  Z-3.5
35 L  X+85.075  Z-4
36 L  X+55.025
37 L  Z+5 FMAX
38 L  X+168.975 FMAX
39 L  Z+2.5 F184
40 L  X+138.925  Z+2 F552
41 L  X+168.975  Z+1.5
42 L  X+138.925  Z+1
43 L  X+168.975  Z+0.5
44 L  X+138.925  Z+0
45 L  X+168.975  Z-0.5
46 L  X+138.925  Z-1
47 L  X+168.975  Z-1.5
48 L  X+138.925  Z-2
49 L  X+168.975  Z-2.5
50 L  X+138.925  Z-3
51 L  X+168.975  Z-3.5
52 L  X+138.925  Z-4
53 L  X+168.975
54 L  Z+15 FMAX
55 M9
56 M5
57 L M140 MB MAX
58 M30
59 END PGM axle-slot-motor-130x MM 
