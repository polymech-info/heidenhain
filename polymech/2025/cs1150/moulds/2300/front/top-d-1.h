0  BEGIN PGM top-d-1 MM 
1  BLK FORM 0.1 Z  X+0  Y-12  Z-24
2  BLK FORM 0.2  X+1126  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #1 D=4 TAPER=118deg - ZMIN=-10 - ZMAX=+35 - drill
6  ;-------------------------------------
7  ;
8  * - Drill1 (46)
9  M5
10 TOOL CALL 1 Z S350
11 L M140 MB MAX
12 M3
13 L  X+35  Y-6 R0 FMAX
14 L  Z+35 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+25   ;SET-UP CLEARANCE ~
    Q201=-10   ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+10   ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+25   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  X+563 FMAX M99
21 L  Z+35 FMAX
22 M9
23 M5
24 L M140 MB MAX
25 M30
26 END PGM top-d-1 MM 
