0  BEGIN PGM probe-br MM 
1  BLK FORM 0.1 Z  X-480  Y-255  Z-15
2  BLK FORM 0.2  X+200  Y+395  Z+0
3  ;-------------------------------------
4  ;T100 D=+6 CR=+3 - ZMIN=+21 - probe
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Probe WCS1 (3)
10 TOOL CALL 100 Z S50
11 L M140 MB MAX
12 L  X-15  Y+15 R0 FMAX
13 L  Z+105 R0 FMAX
14 CYCL DEF 32.0 TOLERANCE
15 CYCL DEF 32.1
16 L  Z+105 FMAX
17 M5
18 L M140 MB MAX
19 M30
20 END PGM probe-br MM 
