0  BEGIN PGM probe-center MM 
1  BLK FORM 0.1 Z  X+0  Y-650.8  Z-15
2  BLK FORM 0.2  X+686  Y+0  Z+0
3  ;-------------------------------------
4  ;T100 D=+6 CR=+3 - ZMIN=-6 - probe
5  ;-------------------------------------
6  TOOL CALL  Z ;SET TOOL AXIS FOR M140
7  L M140 MB MAX
8  ;-------------------------------------
9  * - Probe WCS1
10 TOOL CALL 100 Z S50
11 L M140 MB MAX
12 L  X+343  Y+14.2 R0 FMAX
13 L  Z+55 R0 FMAX
14 CYCL DEF 32.0 TOLERANCE
15 CYCL DEF 32.1
16 TCH PROBE 419 DATUM IN ONE AXIS ~
    Q263=+343  ;1ST POINT 1ST AXIS ~
    Q264=+14.2 ;1ST POINT 2ND AXIS ~
    Q261=-3    ;MEASURING HEIGHT ~
    Q320=+12   ;SET-UP CLEARANCE ~
    Q260=+5    ;CLEARANCE HEIGHT ~
    Q272=+2    ;MEASURING AXIS ~
    Q267=-1    ;TRAVERSE DIRECTION ~
    Q305=+0    ;NUMBER IN TABLE ~
    Q333=+0    ;DATUM ~
    Q303=+1    ;MEAS. VALUE TRANSFER
17 L  Z+55 FMAX
18 M5
19 L M140 MB MAX
20 M30
21 END PGM probe-center MM 
