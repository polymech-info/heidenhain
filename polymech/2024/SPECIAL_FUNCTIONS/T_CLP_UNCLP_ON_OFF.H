0  BEGIN PGM T_CLP_UNCLP_ON_OFF MM 
1  ;MP3010=0, MP4000.10=0, MP7480.0=1, MP7480.1=0
2  ;If program interrupted -> turn off NC
3  ;
4  Q0 = 40 ;On/off total times
5  Q10 = 7.5 ;Tool clamping/unclamping off duration (sec)
6  Q11 = 7.5 ;Tool clamping/unclamping on duration (sec)
7  ;
8  LBL 1
9  FN 19: PLC =+99998 / +10 ;Tool clamping=0, tool unclamping=0
10 CYCL DEF 9.0 DWELL TIME
11 CYCL DEF 9.1 DWELLQ10
12 FN 19: PLC =+99998 / +21 ;Tool unclamping=1
13 CYCL DEF 9.0 DWELL TIME
14 CYCL DEF 9.1 DWELLQ11
15 FN 19: PLC =+99998 / +10 ;Tool clamping=0, tool unclamping=0
16 CYCL DEF 9.0 DWELL TIME
17 CYCL DEF 9.1 DWELLQ10
18 FN 19: PLC =+99998 / +11 ;Tool clamping=1
19 CYCL DEF 9.0 DWELL TIME
20 CYCL DEF 9.1 DWELLQ11
21 CALL LBL 1 REPQ0
22 FN 19: PLC =+99998 / +10 ;Tool clamping=0, tool unclamping=0
23 END PGM T_CLP_UNCLP_ON_OFF MM 
