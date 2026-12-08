0  BEGIN PGM spot-m10s MM 
1  BLK FORM 0.1 Z  X-30  Y-14  Z-48
2  BLK FORM 0.2  X+30  Y+24  Z+0
3  ;-------------------------------------
4  ;T5 D=+7 CR=+0 TAPER=118deg - ZMIN=-10 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill1 (4)
10 TOOL CALL 5 Z S1247
11 L M140 MB MAX
12 M3
13 L  X+17  Y-0.5 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-10   ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+10   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+5    ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  X-17 FMAX M99
21 L  Z+15 FMAX
22 M9
23 M5
24 L M140 MB MAX
25 M30
26 END PGM spot-m10s MM 
