0  BEGIN PGM spot-keys MM 
1  BLK FORM 0.1 Z  X+0  Y-10  Z-56
2  BLK FORM 0.2  X+110  Y+0  Z+0
3  ;-------------------------------------
4  ;Machine
5  ;  vendor: Eumach
6  ;  description: Generic 3-axis
7  ;T1 D=+8 CR=+0 TAPER=118deg - ZMIN=-3 - drill
8  ;-------------------------------------
9  TOOL CALL  Z ;SET TOOL AXIS FOR M140
10 L M140 MB MAX
11 ;-------------------------------------
12 * - Drill3 (13)
13 TOOL CALL 1 Z S1247
14 L M140 MB MAX
15 M3
16 L  X+26.005  Y-5 R0 FMAX
17 L  Z+15 R0 FMAX
18 M8
19 CYCL DEF 32.0 TOLERANCE
20 CYCL DEF 32.1
21 CYCL DEF 203 UNIVERSAL DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-3    ;DEPTH ~
    Q206=+131  ;FEED RATE FOR PLNGNG ~
    Q202=+2    ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+5    ;2ND SET-UP CLEARANCE ~
    Q212=+0    ;DECREMENT ~
    Q213=+3    ;NR OF BREAKS ~
    Q205=+2    ;MIN. PLUNGING DEPTH ~
    Q211=+0    ;DWELL TIME AT DEPTH ~
    Q208= MAX ;RETRACTION FEED RATE ~
    Q256=+1    ;DIST FOR CHIP BRKNG
22 L FMAX M99
23 L  X+85 FMAX M99
24 L  Z+15 FMAX
25 M9
26 M5
27 L M140 MB MAX
28 M30
29 END PGM spot-keys MM 
