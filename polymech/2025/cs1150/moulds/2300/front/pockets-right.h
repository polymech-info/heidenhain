0  BEGIN PGM pockets-right MM 
1  BLK FORM 0.1 Z  X-448.5  Y-24  Z-12
2  BLK FORM 0.2  X+677.5  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-1.5 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (13)
9  M5
10 TOOL CALL 27 Z S2801
11 L M140 MB MAX
12 M3
13 L  X+236  Y+20 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-1.5 F184
20 L  Y+0 F552
21 L  Y-24
22 L  X+242.5  Y-44
23 L  Y-24
24 L  Y+0
25 L  Z+30 FMAX
26 L  X+386  Y+20 FMAX
27 L  Z+20 FMAX
28 L  Z-1.5 F184
29 L  Y+0 F552
30 L  Y-24
31 L  X+392.5  Y-44
32 L  Y-24
33 L  Y+0
34 L  Z+30 FMAX
35 L  X+536.5  Y+20 FMAX
36 L  Z+20 FMAX
37 L  Z-1.5 F184
38 L  Y+0 F552
39 L  Y-24
40 L  X+542.5  Y-44
41 L  Y-24
42 L  Y+0
43 L  Z+30 FMAX
44 L  X+586.3  Y+20 FMAX
45 L  Z+20 FMAX
46 L  Z-1.5 F184
47 L  Y+0 F552
48 L  Y-24
49 L  X+592.7  Y-44
50 L  Y-24
51 L  Y+0
52 L  Z+40 FMAX
53 M9
54 M5
55 L M140 MB MAX
56 M30
57 END PGM pockets-right MM 
