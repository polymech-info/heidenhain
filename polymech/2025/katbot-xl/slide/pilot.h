0  BEGIN PGM pilot MM 
1  BLK FORM 0.1 Z  X+0  Y-67  Z-80
2  BLK FORM 0.2  X+60  Y+0  Z+0
3  ;-------------------------------------
4  ;T5 D=+8 CR=+0 TAPER=118deg - ZMIN=-20 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill3 (5)
10 TOOL CALL 5 Z S4158
11 L M140 MB MAX
12 M3
13 L  X+30  Y-33.5 R0 FMAX
14 L  Z+35 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-20   ;DEPTH ~
    Q206=+437  ;FEED RATE FOR PLNGNG ~
    Q202=+20   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+20   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  Z+35 FMAX
21 M9
22 M5
23 L M140 MB MAX
24 M30
25 END PGM pilot MM 
