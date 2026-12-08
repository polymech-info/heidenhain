0  BEGIN PGM tap-m6s-upper MM 
1  BLK FORM 0.1 Z  X+0  Y-67  Z-60
2  BLK FORM 0.2  X+80  Y+0  Z+0
3  ;-------------------------------------
4  ;T3 D=+6 CR=+0 - ZMIN=-20 - right hand tap
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Drill1 (6)
10 TOOL CALL 3 Z S300
11 L M140 MB MAX
12 M3
13 L  X+25.7  Y-33.522 R0 FMAX
14 L  Z+45 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 207 RIGID TAPPING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-20   ;DEPTH OF THREAD ~
    Q239=+1    ;THREAD PITCH ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+35   ;2ND SET-UP CLEARANCE
19 L FMAX M99
20 L  X+54.3 FMAX M99
21 L  Z+45 FMAX
22 M9
23 M5
24 L M140 MB MAX
25 M30
26 END PGM tap-m6s-upper MM 
