0  BEGIN PGM IV_CLAMP_UNCLAMP MM 
1  ;MP10 bit 3 = 0
2  Q0 = 40 ;On/off total times
3  Q10 = 15 ;IV clamping duration (sec)
4  Q11 = 15 ;IV unclamping duration (sec)
5  ;
6  LBL 1
7  FN 19: PLC =+99994 / +11 ;IV clamping
8  CYCL DEF 9.0 DWELL TIME
9  CYCL DEF 9.1 DWELLQ10
10 FN 19: PLC =+99994 / +21 ;IV unclamping
11 CYCL DEF 9.0 DWELL TIME
12 CYCL DEF 9.1 DWELLQ11
13 CALL LBL 1 REPQ0
14 M30
15 ;
16 LBL 2
17 FN 19: PLC =+99994 / +11 ;IV clamping
18 M0
19 FN 19: PLC =+99994 / +21 ;IV unclamping
20 M0
21 CALL LBL 2 REP65534
22 END PGM IV_CLAMP_UNCLAMP MM 
