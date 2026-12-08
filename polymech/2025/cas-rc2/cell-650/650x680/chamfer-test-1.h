0  BEGIN PGM chamfer-test-1 MM 
1  BLK FORM 0.1 Z  X-480  Y-255  Z-15
2  BLK FORM 0.2  X+200  Y+395  Z+0
3  ;-------------------------------------
4  ;T8 D=+5 CR=+0 TAPER=118deg - ZMIN=-3 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill1 (5)
10 TOOL CALL 8 Z S450
11 L M140 MB MAX
12 M3
13 L  X-260  Y+120 R0 FMAX
14 L  Z+80 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-3    ;DEPTH ~
    Q206=+437  ;FEED RATE FOR PLNGNG ~
    Q202=+3    ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+40   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  Z+80 FMAX
21 M9
22 M5
23 L M140 MB MAX
24 M30
25 END PGM chamfer-test-1 MM 
