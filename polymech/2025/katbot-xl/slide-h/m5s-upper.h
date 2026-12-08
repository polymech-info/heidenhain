0  BEGIN PGM m5s-upper MM 
1  BLK FORM 0.1 Z  X+0  Y-67  Z-60
2  BLK FORM 0.2  X+80  Y+0  Z+0
3  ;-------------------------------------
4  ;T1 D=+5 CR=+0 TAPER=90deg - ZMIN=-25 - spot drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill1 (5)
10 TOOL CALL 1 Z S600
11 L M140 MB MAX
12 M3
13 L  X+25.7  Y-33.522 R0 FMAX
14 L  Z+45 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 203 UNIVERSAL DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-25   ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+3    ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+35   ;2ND SET-UP CLEARANCE ~
    Q212=+0    ;DECREMENT ~
    Q213=+1    ;NR OF BREAKS ~
    Q205=+3    ;MIN. PLUNGING DEPTH ~
    Q211=+0    ;DWELL TIME AT DEPTH ~
    Q208= MAX ;RETRACTION FEED RATE ~
    Q256=+3    ;DIST FOR CHIP BRKNG
19 L FMAX M99
20 L  X+54.3 FMAX M99
21 L  Z+45 FMAX
22 M9
23 M5
24 L M140 MB MAX
25 M30
26 END PGM m5s-upper MM 
