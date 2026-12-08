0  BEGIN PGM Motorspindel_Einlauf MM 
1  ;Motorspindel Einlauf
2  FN 0: Q1 =+2500
3  TOOL CALL  Z SQ1
4  M3
5  CYCL DEF 9.0 DWELL TIME
6  CYCL DEF 9.1 DWELL600 ; 10MIN
7  M5
8  END PGM Motorspindel_Einlauf MM 
