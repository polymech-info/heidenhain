0  BEGIN PGM m30-internal-22d MM 
1  BLK FORM 0.1 Z  X-30  Y-24  Z-70
2  BLK FORM 0.2  X+30  Y+24  Z+0
3  ;-------------------------------------
4  ;T11 D=+12 CR=+0 - ZMIN=-22.027 - form mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - 1/4-20 Thread (9)
10 TOOL CALL 11 Z S5000
11 L M140 MB MAX
12 M3
13 L  X+0  Y+0 R0 FMAX
14 L  Z+15.24 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z-19.995 FMAX
19 L  Z-22.027 F2203
20 L  X-8.19  Y+1
21 CC  X-8.19  Y+0
22 CP IPA+90  Z-22 DR+
23 CC  X+0  Y+0
24 CP IPA+5400  Z-7 DR+ F806
25 CC  X+0  Y+0
26 CP IPA+2520  Z+0 DR+
27 CC  X-8.19  Y+0
28 CP IPA+90  Z+0.027 DR+ F2203
29 L  X+0  Y+0
30 L  Z+5.08 FMAX
31 L  Z-19.994 FMAX
32 L  Z-22.026 F2203
33 L  X-8.59  Y+1
34 CC  X-8.59  Y+0
35 CP IPA+90  Z-22 DR+
36 CC  X+0  Y+0
37 CP IPA+5400  Z-7 DR+ F806
38 CC  X+0  Y+0
39 CP IPA+2520  Z+0 DR+
40 CC  X-8.59  Y+0
41 CP IPA+90  Z+0.026 DR+ F2203
42 L  X+0  Y+0
43 L  Z+15.24 FMAX
44 M9
45 M5
46 L M140 MB MAX
47 M30
48 END PGM m30-internal-22d MM 
