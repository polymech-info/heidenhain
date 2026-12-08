0  BEGIN PGM IF59_SCAN MM 
1  ; ################################
2  ; PROGRAM FOR CHECKING THE BAUDRATE
3  ; OF THE SERIAL INTERFACE RS232
4  ; FOR IF59A2
5  ;
6  ; 145718 / TOOL SETTING PROBE 1D / KN_KM / RD
7  ; HDH iTNC 530 SINCE 34049x 01
8  ;
9  ; 145722 / TOOL SETTING PROBE 1D / KN_KM / RD
10 ; HDH  TNC 320/620/640 SINCE 3405xx 01
11 ;
12 ; 146456 / TOOL SETTING PROBE 3D / KN_KM / RD
13 ; HDH iTNC 530 SINCE 34049x 01
14 ;
15 ; 146460 / TOOL SETTING PROBE 3D / KN_KM / RD
16 ; HDH  TNC 320/620/640 SINCE 3405xx 01
17 ;
18 ; VERSION V3CC-R001 / 01.01.17
19 ; @ COPYRIGHT BLUM-NOVOTEST GMBH
20 ; 2007-2017. ALL RIGHTS RESERVED.
21 ; ################################
22 ;
23 ; ================================
24 ; PLEASE SELECT TYPE OF CONTROL:
25 Q99 = 0 ; Q99: 0=iTNC530 / 1=TNC620
26 STOP
27 ; PLEASE CONFIG RS232 AT THE CONTROL:
28 ; CONNECT RS232 CABLE TO X27 - IF59A2
29 ; PROCEED WITH NC-START
30 ; ================================
31 FN 9: IF +Q99 EQU +1 GOTO LBL 4
32 ;
33 LBL 2
34 ; ================================
35 ; CONFIG RS232 SERIAL INTERFACE:
36 ; iTNC530-PLC: Softkey <MP EDIT>
37 STOP
38 ; 9600Baud/8Bit/NoParity/1Stop-Bit
39 ; MP5000          : 0
40 ; MP5020.0        : 131(dec)=%1000 0011(bin)
41 ; MP5030.0        : 0
42 ; ================================
43 ; CONFIG RS232 SERIAL PORT:
44 ; iTNC530-TNC: Softkey <RS232 SETUP>
45 STOP
46 ; OPERATION MODE  : EXT1
47 ; BAUDRATE EXT1   : 9600
48 ; ASSIGN  PRINT   :
49 ; ================================
50 FN 9: IF +0 EQU +0 GOTO LBL 6
51 ;
52 LBL 4
53 ; ================================
54 ; CONFIG RS232 SERIAL INTERFACE:
55 ; TNC620-PLC: Softkey <CONFIG DATA>
56 ; \System\Network\Serial\ CfgSerialInterface\RS232
57 STOP
58 ; 9600Baud/8Bit/NoParity/1Stop-Bit
59 ; baudRate        : BAUD_9600
60 ; protocol        : STANDARD
61 ; dataBits        : 8
62 ; parity          : NONE
63 ; stopBits        : 1 Stop-Bit
64 ; flowControl     : NONE
65 ; fileSystem      : EXT
66 ; bccAvoidCtrlChar: - / FALSE
67 ; rtsLow          : - / FALSE
68 ; noEotAfterEtx   : - / FALSE
69 ; ================================
70 ; SETUP RS232 SERIAL INTERFACE:
71 ; TNC620-PLC: Softkey <CONFIG DATA>
72 ; \System\Network\Serial\ CfgSerialPorts
73 STOP
74 ; activeRs232     : TRUE
75 ; interfaceRs232  : RS232
76 ; baudRateLsv2    : -
77 ; ================================
78 FN 9: IF +0 EQU +0 GOTO LBL 6
79 ;
80 LBL 6
81 ; ================================
82 ; EXECUTE PGM IN FULL SEQUENCE
83 ; STATUS: IF59 OFFLINE, 'SET' LED OFF
84 ; TIMEOUT ON
85 STOP
86 ; PROCEED WITH NC-START
87 ; ================================
88 ;
89 ; RS232-COMMAND "/////M00/"
90 FN 16: F-PRINT PLC:\BLUM\RS232\M_IF59_OFF.A / RS232:\IF59A2.A
91 ;
92 ; ================================
93 ; STATUS: ENDLESS-LOOP IF59 SCAN
94 ; FINISH PROGRAM WITH NC-START
95 ; ================================
96 LBL 10
97 FN 16: F-PRINT PLC:\BLUM\RS232\M_IF59_SCAN.A / RS232:\IF59A2.A
98 FN 9: IF +0 EQU +0 GOTO LBL 10
99 ;
100 END PGM IF59_SCAN MM 
