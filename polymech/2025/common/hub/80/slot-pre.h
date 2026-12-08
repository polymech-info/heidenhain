0  BEGIN PGM slot-pre MM 
1  BLK FORM 0.1 Z  X-40  Y-40  Z-32
2  BLK FORM 0.2  X+40  Y+40  Z+0
3  ;-------------------------------------
4  ;T12 D=+10 CR=+0 TAPER=179deg - ZMIN=-32.5 - drill
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill3 (3)
10 TOOL CALL 12 Z S1247
11 L M140 MB MAX
12 M3
13 L  X+0  Y+12.5 R0 FMAX
14 L  Z+15 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 203 UNIVERSAL DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-32.5 ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+5    ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+5    ;2ND SET-UP CLEARANCE ~
    Q212=+0    ;DECREMENT ~
    Q213=+5    ;NR OF BREAKS ~
    Q205=+5    ;MIN. PLUNGING DEPTH ~
    Q211=+0    ;DWELL TIME AT DEPTH ~
    Q208= MAX ;RETRACTION FEED RATE ~
    Q256=+2    ;DIST FOR CHIP BRKNG
19 L FMAX M99
20 L  Z+15 FMAX
21 M9
22 M5
23 L M140 MB MAX
24 M30
25 END PGM slot-pre MM 
