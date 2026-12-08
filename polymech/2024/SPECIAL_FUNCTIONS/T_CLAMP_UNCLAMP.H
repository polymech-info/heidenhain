0  BEGIN PGM T_CLAMP_UNCLAMP MM 
1  ;MP3010=0, MP4000.10=0, MP7480.0=1, MP7480.1=0
2  ;If program interrupted -> turn off NC
3  FN 19: PLC =+99998 / +21 ;Tool unclamping=1
4  M0
5  FN 19: PLC =+99998 / +10 ;Tool clamping=0, tool unclamping=0
6  M0
7  FN 19: PLC =+99998 / +11 ;Tool clamping=1
8  M0
9  FN 19: PLC =+99998 / +10 ;Tool clamping=0, tool unclamping=0
10 M0
11 END PGM T_CLAMP_UNCLAMP MM 
