0  BEGIN PGM pockets-left MM 
1  BLK FORM 0.1 Z  X+0  Y-24  Z-12
2  BLK FORM 0.2  X+1126  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-1.5 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (12)
9  M5
10 TOOL CALL 27 Z S2801
11 L M140 MB MAX
12 M3
13 L  X+91.2  Y-44 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-1.5 F184
20 L  Y-24 F552
21 L  Y+0
22 L  X+84.8  Y+20
23 L  Y+0
24 L  Y-24
25 L  Z+30 FMAX
26 L  X+135  Y+20 FMAX
27 L  Z+20 FMAX
28 L  Z-1.5 F184
29 L  Y+0 F552
30 L  Y-24
31 L  Z+30 FMAX
32 L  X+285  Y+20 FMAX
33 L  Z+20 FMAX
34 L  Z-1.5 F184
35 L  Y+0 F552
36 L  Y-24
37 L  X+291.5  Y-44
38 L  Y-24
39 L  Y+0
40 L  Z+30 FMAX
41 L  X+435  Y+20 FMAX
42 L  Z+20 FMAX
43 L  Z-1.5 F184
44 L  Y+0 F552
45 L  Y-24
46 L  X+441.5  Y-44
47 L  Y-24
48 L  Y+0
49 L  Z+40 FMAX
50 M9
51 M5
52 L M140 MB MAX
53 M30
54 END PGM pockets-left MM 
