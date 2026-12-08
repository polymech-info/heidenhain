0  BEGIN PGM chamfer MM 
1  BLK FORM 0.1 Z  X+0  Y-80  Z-20
2  BLK FORM 0.2  X+500  Y+0  Z+0
3  ;-------------------------------------
4  ;Tools
5  ;  #7 D=6 - ZMIN=-2.5 - ZMAX=+80 - flat end mill
6  ;-------------------------------------
7  ;
8  * - Chamfer
9  M5
10 TOOL CALL 7 Z S601
11 L M140 MB MAX
12 M3
13 L  X+18  Y-12.5 R0 FMAX
14 L  Z+80 R0 FMAX
15 M8
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 CYCL DEF 200 DRILLING ~
    Q200=+5    ;SET-UP CLEARANCE ~
    Q201=-2.5  ;DEPTH ~
    Q206=+1059 ;FEED RATE FOR PLNGNG ~
    Q202=+2.5  ;PLUNGING DEPTH ~
    Q210=+0    ;DWELL TIME AT TOP ~
    Q203=+0    ;SURFACE COORDINATE ~
    Q204=+40   ;2ND SET-UP CLEARANCE ~
    Q211=+0    ;DWELL TIME AT DEPTH
19 L FMAX M99
20 L  Y-67.5 FMAX M99
21 L  X+102 FMAX M99
22 L  Y-12.5 FMAX M99
23 L  Z+80 FMAX
24 M9
25 M5
26 L M140 MB MAX
27 M30
28 END PGM chamfer MM 
