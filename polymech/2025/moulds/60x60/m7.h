0  BEGIN PGM m7 MM 
1  BLK FORM 0.1 Z  X-700  Y-80  Z-10
2  BLK FORM 0.2  X+0  Y+0  Z+0
3  ;-------------------------------------
4  ;T5 D=+8 CR=+0 TAPER=118deg - ZMIN=-15 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill1 (11)
10 TOOL CALL 5 Z S1247
11 L M140 MB MAX
12 M3
13 L  X-35  Y-40 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-15   ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+15   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+5    ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  Z+15 FMAX
21 M9
22 M5
23 L M140 MB MAX
24 M30
25 END PGM m7 MM 
