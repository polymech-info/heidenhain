0  BEGIN PGM chop-left-c MM 
1  BLK FORM 0.1 Z  X-70  Y-60  Z-30
2  BLK FORM 0.2  X+580  Y+60  Z+0
3  ;-------------------------------------
4  ;T27 D=+14 CR=+0 - ZMIN=-12 - flat end mill
5  ;T100 D=+6 CR=+3 - ZMIN=-6 - probe
6  ;-------------------------------------
7  TOOL CALL  Z ;SET TOOL AXIS FOR M140
8  L M140 MB MAX
9  ;-------------------------------------
10 * - Probe WCS1
11 TOOL CALL 100 Z S50
12 TOOL DEF 27
13 L M140 MB MAX
14 L  X+0  Y+0 R0 FMAX
15 L  Z+55 R0 FMAX
16 CYCL DEF 32.0 TOLERANCE
17 CYCL DEF 32.1
18 TCH PROBE 412 DATUM INSIDE CIRCLE ~
    Q321=+0    ;CENTER IN 1ST AXIS ~
    Q322=+0    ;CENTER IN 2ND AXIS ~
    Q262=+40   ;NOMINAL DIAMETER ~
    Q325=+0    ;STARTING ANGLE ~
    Q247=+90   ;STEPPING ANGLE ~
    Q261=-3    ;MEASURING HEIGHT ~
    Q320=+12   ;SET-UP CLEARANCE ~
    Q260=+5    ;CLEARANCE HEIGHT ~
    Q301=+0    ;MOVE TO CLEARANCE ~
    Q305=+0    ;NUMBER IN TABLE ~
    Q331=+0    ;DATUM ~
    Q332=+0    ;DATUM ~
    Q303=+1    ;MEAS. VALUE TRANSFER ~
    Q381=+0    ;PROBE IN TS AXIS ~
    Q382=+0    ;1ST CO. FOR TS AXIS ~
    Q383=+0    ;2ND CO. FOR TS AXIS ~
    Q384=+0    ;3RD CO. FOR TS AXIS ~
    Q333=+0    ;DATUM ~
    Q423=+4    ;NO. OF MEAS. POINTS ~
    Q365=+1    ;TYPE OF TRAVERSE
19 L  Z+55 FMAX
20 L M140 MB MAX
21 ;-------------------------------------
22 * - 2D Contour4 (13)
23 M5
24 TOOL CALL 27 Z S9702
25 TOOL DEF 100
26 L M140 MB MAX
27 M3
28 L  X+1.4  Y+89.8 R0 FMAX
29 L  Z+15 R0 FMAX
30 M8
31 L  Z+5 FMAX
32 L  Z-10.6 F1069
33 CC  Y+88.4  Z-10.6
34 CP IPA-90 DR- F3206
35 L  Y+63.4  Z-12
36 CC  X+0  Y+63.4
37 CP IPA-90 DR-
38 CC  X+0  Y+0
39 CP IPA+180 DR+
40 CC  X+0  Y-63.4
41 CP IPA-90 DR-
42 L  X+1.4  Y-88.4
43 CC  Y-88.4  Z-10.6
44 CP IPA-90 DR-
45 L  Y-89.8  Z+15 FMAX
46 ;-------------------------------------
47 * - 2D Contour4 (18)
48 M3
49 L  X-1.4  Y+89.8 R0 FMAX
50 L  Z+15 R0 FMAX
51 L  Z+5 FMAX
52 L  Z-10.6 F1069
53 CC  Y+88.4  Z-10.6
54 CP IPA-90 DR- F3206
55 L  Y+63.4  Z-12
56 CC  X+0  Y+63.4
57 CP IPA+90 DR+
58 CC  X+0  Y+0
59 CP IPA-180 DR-
60 CC  X+0  Y-63.4
61 CP IPA+90 DR+
62 L  X-1.4  Y-88.4
63 CC  Y-88.4  Z-10.6
64 CP IPA-90 DR-
65 L  Y-89.8  Z+15 FMAX
66 M9
67 M5
68 L M140 MB MAX
69 M30
70 END PGM chop-left-c MM 
