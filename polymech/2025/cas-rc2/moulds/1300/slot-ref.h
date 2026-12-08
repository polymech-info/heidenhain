0  BEGIN PGM slot-ref MM 
1  BLK FORM 0.1 Z  X+0  Y-30  Z-20
2  BLK FORM 0.2  X+1260  Y+0  Z+0
3  ;-------------------------------------
4  ;T2 D=+4 CR=+0 - ZMIN=-2 - flat end mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Slot1
10 TOOL CALL 2 Z S2501
11 L M140 MB MAX
12 M3
13 L  X+630  Y-1.992 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+5 FMAX
19 L  Z+2.5 F184
20 L  Y-28.008  Z+2.304 F552
21 L  Y-1.992  Z+2.109
22 L  Y-28.008  Z+1.913
23 L  Y-1.992  Z+1.717
24 L  Y-28.008  Z+1.522
25 L  Y-1.992  Z+1.326
26 L  Y-28.008  Z+1.13
27 L  Y-1.992  Z+0.935
28 L  Y-28.008  Z+0.739
29 L  Y-1.992  Z+0.543
30 L  Y-28.008  Z+0.348
31 L  Y-1.992  Z+0.152
32 L  Y-28.008  Z-0.043
33 L  Y-1.992  Z-0.239
34 L  Y-28.008  Z-0.435
35 L  Y-1.992  Z-0.63
36 L  Y-28.008  Z-0.826
37 L  Y-1.992  Z-1.022
38 L  Y-28.008  Z-1.217
39 L  Y-1.992  Z-1.413
40 L  Y-28.008  Z-1.609
41 L  Y-1.992  Z-1.804
42 L  Y-28.008  Z-2
43 L  Y-1.992
44 L  Z+15 FMAX
45 M9
46 M5
47 L M140 MB MAX
48 M30
49 END PGM slot-ref MM 
