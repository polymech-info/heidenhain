0  BEGIN PGM face-top-1 MM 
1  BLK FORM 0.1 Z  X-102.5  Y-87  Z-30
2  BLK FORM 0.2  X+102.5  Y+92  Z+0
3  ;-------------------------------------
4  ;T23 D=+80 CR=+0 - ZMIN=-1 - face mill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Face1
10 TOOL CALL 23 Z S5000
11 L M140 MB MAX
12 M3
13 L  X-154.5  Y+86.47 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 L  Z+7 FMAX
19 CC  X-146.5  Z+7
20 CP IPA-90 DR- F1000
21 L  X-142.51  Z-1
22 L  X+142.51
23 CC  X+142.51  Y+63.985
24 CP IPA-180 DR-
25 L  X-142.51  Y+41.5
26 CC  X-142.51  Y+19.015
27 CP IPA+180 DR+
28 L  X+142.51  Y-3.47
29 CC  X+142.51  Y-25.955
30 CP IPA-180 DR-
31 L  X-142.51  Y-48.44
32 CC  X-142.51  Z+7
33 CP IPA+90 DR+
34 L  X-150.51  Z+15 FMAX
35 M9
36 M5
37 L M140 MB MAX
38 M30
39 END PGM face-top-1 MM 
