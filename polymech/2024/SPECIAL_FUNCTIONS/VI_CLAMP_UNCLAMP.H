0  BEGIN PGM VI_CLAMP_UNCLAMP MM 
1  ;MP10 bit 5 = 0
2  Q0 = 40 ;On/off total times
3  Q10 = 15 ;VI clamping duration (sec)
4  Q11 = 15 ;VI unclamping duration (sec)
5  ;
6  LBL 1
7  FN 19: PLC =+99996 / +11 ;VI clamping
8  CYCL DEF 9.0 DWELL TIME
9  CYCL DEF 9.1 DWELLQ10
10 FN 19: PLC =+99996 / +21 ;VI unclamping
11 CYCL DEF 9.0 DWELL TIME
12 CYCL DEF 9.1 DWELLQ11
13 CALL LBL 1 REPQ0
14 M30
15 ;
16 LBL 2
17 FN 19: PLC =+99996 / +11 ;VI clamping
18 M0
19 FN 19: PLC =+99996 / +21 ;VI unclamping
20 M0
21 CALL LBL 2 REP65534
22 END PGM VI_CLAMP_UNCLAMP MM 
