0  BEGIN PGM m6s-pilot-bottom MM 
1  BLK FORM 0.1 Z  X+0  Y-30  Z-65.175
2  BLK FORM 0.2  X+120  Y+0  Z+0
3  ;-------------------------------------
4  ;T5 D=+8 CR=+0 TAPER=118deg - ZMIN=-12 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill5 (2)
10 TOOL CALL 1 Z S4158
11 L M140 MB MAX
12 M3
13 L  X+15  Y-7.5 R0 FMAX
14 L  Z+30 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-12   ;DEPTH ~
    Q206=+437  ;FEED RATE FOR PLNGNG ~
    Q202=+12   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+10   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH ~
    Q395=+0    ;DEPTH REFERENCE
19 L FMAX M99
20 L  X+105 FMAX M99
21 L  Z+30 FMAX
22 ;-------------------------------------
23 * - Drill5 (2)
24 L  X+15  Y-37.5 R0 FMAX
25 L  Z+30 R0 FMAX
26 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-12   ;DEPTH ~
    Q206=+437  ;FEED RATE FOR PLNGNG ~
    Q202=+12   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+10   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
27 L FMAX M99
28 L  X+105 FMAX M99
29 L  Z+30 FMAX
30 M9
31 M5
32 L M140 MB MAX
33 M30
34 END PGM m6s-pilot-bottom MM 
