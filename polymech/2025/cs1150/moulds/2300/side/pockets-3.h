0  BEGIN PGM pockets-3 MM 
1  BLK FORM 0.1 Z  X-1310.2  Y-24  Z-12
2  BLK FORM 0.2  X+989.8  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #27 D=14 - ZMIN=-1.5 - ZMAX=+40 - flat end mill
6  ;-------------------------------------
7  ;
8  * - 2D Contour1 (17)
9  M5
10 TOOL CALL 27 Z S2801
11 L M140 MB MAX
12 M3
13 L  X+411.55  Y+20 R0 FMAX
14 L  Z+40 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+20 FMAX
19 L  Z-1.5 F184
20 L  Y+0 F552
21 L  Y-24
22 L  X+418.05  Y-44
23 L  Y-24
24 L  Y+0
25 L  Z+30 FMAX
26 L  X+836.6  Y+20 FMAX
27 L  Z+20 FMAX
28 L  Z-1.5 F184
29 L  Y+0 F552
30 L  Y-24
31 L  X+843  Y-44
32 L  Y-24
33 L  Y+0
34 L  Z+30 FMAX
35 L  X+886.6  Y+20 FMAX
36 L  Z+20 FMAX
37 L  Z-1.5 F184
38 L  Y+0 F552
39 L  Y-24
40 L  X+893  Y-44
41 L  Y-24
42 L  Y+0
43 L  Z+40 FMAX
44 M9
45 M5
46 L M140 MB MAX
47 M30
48 END PGM pockets-3 MM 
