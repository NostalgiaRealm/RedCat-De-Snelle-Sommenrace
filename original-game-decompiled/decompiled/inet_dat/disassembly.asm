; Ghidra listing for inet.dat (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 00400240

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined4 __cdecl FUN_00401000(HWND param_1)
00401000  6840894000           PUSH 0x408940
00401005  6a00                 PUSH 0x0
00401007  6860604000           PUSH 0x406060
0040100c  6850604000           PUSH 0x406050
00401011  ff1544a14000         CALL dword ptr [0x0040a144]
00401017  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040101b  b9e9030000           MOV ECX,0x3e9
00401020  2bc8                 SUB ECX,EAX
00401022  a338894000           MOV [0x00408938],EAX
00401027  51                   PUSH ECX
00401028  68e9030000           PUSH 0x3e9
0040102d  68e8030000           PUSH 0x3e8
00401032  52                   PUSH EDX
00401033  ff159ca14000         CALL dword ptr [0x0040a19c]
00401039  b001                 MOV AL,0x1
0040103b  c3                   RET
; undefined 4 bytes at 0040103c

; ==== FUNCTION FUN_00401040 entry=00401040 sig=undefined4 __cdecl FUN_00401040(HWND param_1)
00401040  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401044  68e8030000           PUSH 0x3e8
00401049  50                   PUSH EAX
0040104a  ff1598a14000         CALL dword ptr [0x0040a198]
00401050  48                   DEC EAX
00401051  8d4c2404             LEA ECX,[ESP + 0x4]
00401055  f7d8                 NEG EAX
00401057  1bc0                 SBB EAX,EAX
00401059  40                   INC EAX
0040105a  50                   PUSH EAX
0040105b  687c604000           PUSH 0x40607c
00401060  51                   PUSH ECX
00401061  a338894000           MOV [0x00408938],EAX
00401066  e885010000           CALL 0x004011f0
0040106b  83c40c               ADD ESP,0xc
0040106e  8d542404             LEA EDX,[ESP + 0x4]
00401072  6840894000           PUSH 0x408940
00401077  52                   PUSH EDX
00401078  6860604000           PUSH 0x406060
0040107d  6850604000           PUSH 0x406050
00401082  ff15f4a04000         CALL dword ptr [0x0040a0f4]
00401088  b001                 MOV AL,0x1
0040108a  c3                   RET
; undefined 5 bytes at 0040108b

; ==== FUNCTION FUN_00401090 entry=00401090 sig=undefined __cdecl FUN_00401090(HWND param_1)
00401090  81ec04010000         SUB ESP,0x104
00401096  8d442400             LEA EAX,[ESP]
0040109a  53                   PUSH EBX
0040109b  56                   PUSH ESI
0040109c  57                   PUSH EDI
0040109d  6804010000           PUSH 0x104
004010a2  50                   PUSH EAX
004010a3  6a00                 PUSH 0x0
004010a5  ff1500a14000         CALL dword ptr [0x0040a100]
004010ab  8d4c240c             LEA ECX,[ESP + 0xc]
004010af  6a5c                 PUSH 0x5c
004010b1  51                   PUSH ECX
004010b2  e8a9010000           CALL 0x00401260
004010b7  8d5001               LEA EDX,[EAX + 0x1]
004010ba  bf70604000           MOV EDI,0x406070
004010bf  83c9ff               OR ECX,0xffffffff
004010c2  33c0                 XOR EAX,EAX
004010c4  83c408               ADD ESP,0x8
004010c7  c60200               MOV byte ptr [EDX],0x0
004010ca  f2ae                 SCASB.REPNE ES:EDI
004010cc  f7d1                 NOT ECX
004010ce  2bf9                 SUB EDI,ECX
004010d0  50                   PUSH EAX
004010d1  8bf7                 MOV ESI,EDI
004010d3  8bd9                 MOV EBX,ECX
004010d5  8bfa                 MOV EDI,EDX
004010d7  83c9ff               OR ECX,0xffffffff
004010da  f2ae                 SCASB.REPNE ES:EDI
004010dc  8bcb                 MOV ECX,EBX
004010de  4f                   DEC EDI
004010df  c1e902               SHR ECX,0x2
004010e2  f3a5                 MOVSD.REP ES:EDI,ESI
004010e4  8bcb                 MOV ECX,EBX
004010e6  50                   PUSH EAX
004010e7  83e103               AND ECX,0x3
004010ea  6a03                 PUSH 0x3
004010ec  f3a4                 MOVSB.REP ES:EDI,ESI
004010ee  8d7c2418             LEA EDI,[ESP + 0x18]
004010f2  83c9ff               OR ECX,0xffffffff
004010f5  f2ae                 SCASB.REPNE ES:EDI
004010f7  f7d1                 NOT ECX
004010f9  2bf9                 SUB EDI,ECX
004010fb  50                   PUSH EAX
004010fc  8bd1                 MOV EDX,ECX
004010fe  8bf7                 MOV ESI,EDI
00401100  bf40894000           MOV EDI,0x408940
00401105  50                   PUSH EAX
00401106  c1e902               SHR ECX,0x2
00401109  f3a5                 MOVSD.REP ES:EDI,ESI
0040110b  8bca                 MOV ECX,EDX
0040110d  50                   PUSH EAX
0040110e  83e103               AND ECX,0x3
00401111  6840894000           PUSH 0x408940
00401116  f3a4                 MOVSB.REP ES:EDI,ESI
00401118  ff15fca04000         CALL dword ptr [0x0040a0fc]
0040111e  8bf0                 MOV ESI,EAX
00401120  83feff               CMP ESI,-0x1
00401123  751a                 JNZ 0x0040113f
00401125  8b842414010000       MOV EAX,dword ptr [ESP + 0x114]
0040112c  6a30                 PUSH 0x30
0040112e  6830604000           PUSH 0x406030
00401133  6880604000           PUSH 0x406080
00401138  50                   PUSH EAX
00401139  ff1594a14000         CALL dword ptr [0x0040a194]
0040113f  56                   PUSH ESI
00401140  ff15f8a04000         CALL dword ptr [0x0040a0f8]
00401146  5f                   POP EDI
00401147  5e                   POP ESI
00401148  5b                   POP EBX
00401149  81c404010000         ADD ESP,0x104
0040114f  c3                   RET

; ==== FUNCTION FUN_00401150 entry=00401150 sig=undefined4 __stdcall FUN_00401150(HWND param_1, int param_2, int param_3)
00401150  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401154  56                   PUSH ESI
00401155  2d10010000           SUB EAX,0x110
0040115a  57                   PUSH EDI
0040115b  7435                 JZ 0x00401192
0040115d  48                   DEC EAX
0040115e  7548                 JNZ 0x004011a8
00401160  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401164  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00401168  83fe01               CMP ESI,0x1
0040116b  7509                 JNZ 0x00401176
0040116d  57                   PUSH EDI
0040116e  e8cdfeffff           CALL 0x00401040
00401173  83c404               ADD ESP,0x4
00401176  83fe01               CMP ESI,0x1
00401179  7405                 JZ 0x00401180
0040117b  83fe02               CMP ESI,0x2
0040117e  7528                 JNZ 0x004011a8
00401180  56                   PUSH ESI
00401181  57                   PUSH EDI
00401182  ff1590a14000         CALL dword ptr [0x0040a190]
00401188  b801000000           MOV EAX,0x1
0040118d  5f                   POP EDI
0040118e  5e                   POP ESI
0040118f  c21000               RET 0x10
00401192  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00401196  56                   PUSH ESI
00401197  e8f4feffff           CALL 0x00401090
0040119c  83c404               ADD ESP,0x4
0040119f  56                   PUSH ESI
004011a0  e85bfeffff           CALL 0x00401000
004011a5  83c404               ADD ESP,0x4
004011a8  5f                   POP EDI
004011a9  33c0                 XOR EAX,EAX
004011ab  5e                   POP ESI
004011ac  c21000               RET 0x10
; undefined 1 bytes at 004011af

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined4 __stdcall FUN_004011b0(HINSTANCE param_1)
004011b0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004011b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004011b8  50                   PUSH EAX
004011b9  51                   PUSH ECX
004011ba  e811000000           CALL 0x004011d0
004011bf  83c408               ADD ESP,0x8
004011c2  33c0                 XOR EAX,EAX
004011c4  c21000               RET 0x10
; undefined 9 bytes at 004011c7

; ==== FUNCTION FUN_004011d0 entry=004011d0 sig=undefined4 __cdecl FUN_004011d0(HINSTANCE param_1)
004011d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004011d4  6a00                 PUSH 0x0
004011d6  6850114000           PUSH 0x401150
004011db  6a00                 PUSH 0x0
004011dd  6a65                 PUSH 0x65
004011df  50                   PUSH EAX
004011e0  ff158ca14000         CALL dword ptr [0x0040a18c]
004011e6  b801000000           MOV EAX,0x1
004011eb  c3                   RET
; undefined 4 bytes at 004011ec

; ==== FUNCTION FUN_004011f0 entry=004011f0 sig=int __cdecl FUN_004011f0(undefined1 * param_1, char * param_2)
004011f0  83ec20               SUB ESP,0x20
004011f3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
004011f7  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
004011fb  89442408             MOV dword ptr [ESP + 0x8],EAX
004011ff  89442400             MOV dword ptr [ESP],EAX
00401203  8d44242c             LEA EAX,[ESP + 0x2c]
00401207  56                   PUSH ESI
00401208  50                   PUSH EAX
00401209  8d542408             LEA EDX,[ESP + 0x8]
0040120d  51                   PUSH ECX
0040120e  52                   PUSH EDX
0040120f  c744241c42000000     MOV dword ptr [ESP + 0x1c],0x42
00401217  c7442414ffffff7f     MOV dword ptr [ESP + 0x14],0x7fffffff
0040121f  e86c030000           CALL 0x00401590
00401224  8bf0                 MOV ESI,EAX
00401226  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040122a  83c40c               ADD ESP,0xc
0040122d  48                   DEC EAX
0040122e  89442408             MOV dword ptr [ESP + 0x8],EAX
00401232  780e                 JS 0x00401242
00401234  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401238  c60000               MOV byte ptr [EAX],0x0
0040123b  8bc6                 MOV EAX,ESI
0040123d  5e                   POP ESI
0040123e  83c420               ADD ESP,0x20
00401241  c3                   RET
00401242  8d4c2404             LEA ECX,[ESP + 0x4]
00401246  51                   PUSH ECX
00401247  6a00                 PUSH 0x0
00401249  e812020000           CALL 0x00401460
0040124e  83c408               ADD ESP,0x8
00401251  8bc6                 MOV EAX,ESI
00401253  5e                   POP ESI
00401254  83c420               ADD ESP,0x20
00401257  c3                   RET
; undefined 8 bytes at 00401258

; ==== FUNCTION _strrchr entry=00401260 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
00401260  55                   PUSH EBP
00401261  8bec                 MOV EBP,ESP
00401263  57                   PUSH EDI
00401264  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401267  33c0                 XOR EAX,EAX
00401269  83c9ff               OR ECX,0xffffffff
0040126c  f2ae                 SCASB.REPNE ES:EDI
0040126e  41                   INC ECX
0040126f  f7d9                 NEG ECX
00401271  4f                   DEC EDI
00401272  8a450c               MOV AL,byte ptr [EBP + 0xc]
00401275  fd                   STD
00401276  f2ae                 SCASB.REPNE ES:EDI
00401278  47                   INC EDI
00401279  3807                 CMP byte ptr [EDI],AL
0040127b  7404                 JZ 0x00401281
0040127d  33c0                 XOR EAX,EAX
0040127f  eb02                 JMP 0x00401283
00401281  8bc7                 MOV EAX,EDI
00401283  fc                   CLD
00401284  5f                   POP EDI
00401285  c9                   LEAVE
00401286  c3                   RET
; undefined 9 bytes at 00401287

; ==== FUNCTION entry entry=00401290 sig=undefined __stdcall entry(void)
00401290  55                   PUSH EBP
00401291  8bec                 MOV EBP,ESP
00401293  6aff                 PUSH -0x1
00401295  6800504000           PUSH 0x405000
0040129a  68982e4000           PUSH 0x402e98
0040129f  64a100000000         MOV EAX,FS:[0x0]
004012a5  50                   PUSH EAX
004012a6  64892500000000       MOV dword ptr FS:[0x0],ESP
004012ad  83c4a8               ADD ESP,-0x58
004012b0  53                   PUSH EBX
004012b1  56                   PUSH ESI
004012b2  57                   PUSH EDI
004012b3  8965e8               MOV dword ptr [EBP + -0x18],ESP
004012b6  ff1528a14000         CALL dword ptr [0x0040a128]
004012bc  33d2                 XOR EDX,EDX
004012be  8ad4                 MOV DL,AH
004012c0  8915688a4000         MOV dword ptr [0x00408a68],EDX
004012c6  8bc8                 MOV ECX,EAX
004012c8  81e1ff000000         AND ECX,0xff
004012ce  890d648a4000         MOV dword ptr [0x00408a64],ECX
004012d4  c1e108               SHL ECX,0x8
004012d7  03ca                 ADD ECX,EDX
004012d9  890d608a4000         MOV dword ptr [0x00408a60],ECX
004012df  c1e810               SHR EAX,0x10
004012e2  a35c8a4000           MOV [0x00408a5c],EAX
004012e7  e8741a0000           CALL 0x00402d60
004012ec  85c0                 TEST EAX,EAX
004012ee  750a                 JNZ 0x004012fa
004012f0  6a1c                 PUSH 0x1c
004012f2  e839010000           CALL 0x00401430
004012f7  83c404               ADD ESP,0x4
004012fa  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401301  e85a180000           CALL 0x00402b60
00401306  e845180000           CALL 0x00402b50
0040130b  ff1524a14000         CALL dword ptr [0x0040a124]
00401311  a3509e4000           MOV [0x00409e50],EAX
00401316  e805140000           CALL 0x00402720
0040131b  a3448a4000           MOV [0x00408a44],EAX
00401320  85c0                 TEST EAX,EAX
00401322  7409                 JZ 0x0040132d
00401324  a1509e4000           MOV EAX,[0x00409e50]
00401329  85c0                 TEST EAX,EAX
0040132b  750a                 JNZ 0x00401337
0040132d  6aff                 PUSH -0x1
0040132f  e84c0d0000           CALL 0x00402080
00401334  83c404               ADD ESP,0x4
00401337  e834110000           CALL 0x00402470
0040133c  e83f100000           CALL 0x00402380
00401341  e80a0d0000           CALL 0x00402050
00401346  8b35509e4000         MOV ESI,dword ptr [0x00409e50]
0040134c  89759c               MOV dword ptr [EBP + -0x64],ESI
0040134f  803e22               CMP byte ptr [ESI],0x22
00401352  0f85be000000         JNZ 0x00401416
00401358  46                   INC ESI
00401359  89759c               MOV dword ptr [EBP + -0x64],ESI
0040135c  8a06                 MOV AL,byte ptr [ESI]
0040135e  3c22                 CMP AL,0x22
00401360  741c                 JZ 0x0040137e
00401362  84c0                 TEST AL,AL
00401364  7418                 JZ 0x0040137e
00401366  25ff000000           AND EAX,0xff
0040136b  50                   PUSH EAX
0040136c  e8af0f0000           CALL 0x00402320
00401371  83c404               ADD ESP,0x4
00401374  85c0                 TEST EAX,EAX
00401376  74e0                 JZ 0x00401358
00401378  46                   INC ESI
00401379  89759c               MOV dword ptr [EBP + -0x64],ESI
0040137c  ebda                 JMP 0x00401358
0040137e  803e22               CMP byte ptr [ESI],0x22
00401381  7504                 JNZ 0x00401387
00401383  46                   INC ESI
00401384  89759c               MOV dword ptr [EBP + -0x64],ESI
00401387  8a06                 MOV AL,byte ptr [ESI]
00401389  84c0                 TEST AL,AL
0040138b  740a                 JZ 0x00401397
0040138d  3c20                 CMP AL,0x20
0040138f  7706                 JA 0x00401397
00401391  46                   INC ESI
00401392  89759c               MOV dword ptr [EBP + -0x64],ESI
00401395  ebf0                 JMP 0x00401387
00401397  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
0040139e  8d45a4               LEA EAX,[EBP + -0x5c]
004013a1  50                   PUSH EAX
004013a2  ff1520a14000         CALL dword ptr [0x0040a120]
004013a8  f645d001             TEST byte ptr [EBP + -0x30],0x1
004013ac  740a                 JZ 0x004013b8
004013ae  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
004013b1  25ffff0000           AND EAX,0xffff
004013b6  eb05                 JMP 0x004013bd
004013b8  b80a000000           MOV EAX,0xa
004013bd  50                   PUSH EAX
004013be  56                   PUSH ESI
004013bf  6a00                 PUSH 0x0
004013c1  6a00                 PUSH 0x0
004013c3  ff151ca14000         CALL dword ptr [0x0040a11c]
004013c9  50                   PUSH EAX
004013ca  e8e1fdffff           CALL 0x004011b0
004013cf  8945a0               MOV dword ptr [EBP + -0x60],EAX
004013d2  50                   PUSH EAX
004013d3  e8a80c0000           CALL 0x00402080
004013d8  eb21                 JMP 0x004013fb

; ==== FUNCTION FUN_004013da entry=004013da sig=undefined __stdcall FUN_004013da(void)
004013da  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004013dd  8b08                 MOV ECX,dword ptr [EAX]
004013df  8b09                 MOV ECX,dword ptr [ECX]
004013e1  894d98               MOV dword ptr [EBP + -0x68],ECX
004013e4  50                   PUSH EAX
004013e5  51                   PUSH ECX
004013e6  e8a50d0000           CALL 0x00402190
004013eb  83c408               ADD ESP,0x8
004013ee  c3                   RET

; ==== FUNCTION FUN_004013ef entry=004013ef sig=undefined __stdcall FUN_004013ef(void)
004013ef  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004013f2  8b5598               MOV EDX,dword ptr [EBP + -0x68]
004013f5  52                   PUSH EDX
004013f6  e8a50c0000           CALL 0x004020a0
004013fb  83c404               ADD ESP,0x4
004013fe  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401405  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401408  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040140f  5f                   POP EDI
00401410  5e                   POP ESI
00401411  5b                   POP EBX
00401412  8be5                 MOV ESP,EBP
00401414  5d                   POP EBP
00401415  c3                   RET
00401416  803e20               CMP byte ptr [ESI],0x20
00401419  0f8668ffffff         JBE 0x00401387
0040141f  46                   INC ESI
00401420  89759c               MOV dword ptr [EBP + -0x64],ESI
00401423  ebf1                 JMP 0x00401416
; undefined 11 bytes at 00401425

; ==== FUNCTION __amsg_exit entry=00401430 sig=void __cdecl __amsg_exit(int param_1)
00401430  833d4c8a400001       CMP dword ptr [0x00408a4c],0x1
00401437  7505                 JNZ 0x0040143e
00401439  e8321b0000           CALL 0x00402f70
0040143e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401442  50                   PUSH EAX
00401443  e8681b0000           CALL 0x00402fb0
00401448  83c404               ADD ESP,0x4
0040144b  68ff000000           PUSH 0xff
00401450  ff15a0604000         CALL dword ptr [0x004060a0]
00401456  83c404               ADD ESP,0x4
00401459  c3                   RET
; undefined 6 bytes at 0040145a

; ==== FUNCTION FUN_00401460 entry=00401460 sig=uint __cdecl FUN_00401460(uint param_1, int * param_2)
00401460  53                   PUSH EBX
00401461  55                   PUSH EBP
00401462  56                   PUSH ESI
00401463  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401467  57                   PUSH EDI
00401468  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040146b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
0040146e  a882                 TEST AL,0x82
00401470  0f840a010000         JZ 0x00401580
00401476  a840                 TEST AL,0x40
00401478  0f8502010000         JNZ 0x00401580
0040147e  33db                 XOR EBX,EBX
00401480  a801                 TEST AL,0x1
00401482  7415                 JZ 0x00401499
00401484  a810                 TEST AL,0x10
00401486  895e04               MOV dword ptr [ESI + 0x4],EBX
00401489  0f84f1000000         JZ 0x00401580
0040148f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00401492  24fe                 AND AL,0xfe
00401494  890e                 MOV dword ptr [ESI],ECX
00401496  89460c               MOV dword ptr [ESI + 0xc],EAX
00401499  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040149c  895e04               MOV dword ptr [ESI + 0x4],EBX
0040149f  24ef                 AND AL,0xef
004014a1  0c02                 OR AL,0x2
004014a3  a90c010000           TEST EAX,0x10c
004014a8  89460c               MOV dword ptr [ESI + 0xc],EAX
004014ab  7526                 JNZ 0x004014d3
004014ad  81fe00634000         CMP ESI,0x406300
004014b3  7408                 JZ 0x004014bd
004014b5  81fe20634000         CMP ESI,0x406320
004014bb  750d                 JNZ 0x004014ca
004014bd  55                   PUSH EBP
004014be  e80d200000           CALL 0x004034d0
004014c3  83c404               ADD ESP,0x4
004014c6  85c0                 TEST EAX,EAX
004014c8  7509                 JNZ 0x004014d3
004014ca  56                   PUSH ESI
004014cb  e8a01f0000           CALL 0x00403470
004014d0  83c404               ADD ESP,0x4
004014d3  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
004014da  746c                 JZ 0x00401548
004014dc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004014df  8b3e                 MOV EDI,dword ptr [ESI]
004014e1  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
004014e4  2bf8                 SUB EDI,EAX
004014e6  8d5001               LEA EDX,[EAX + 0x1]
004014e9  49                   DEC ECX
004014ea  3bfb                 CMP EDI,EBX
004014ec  8916                 MOV dword ptr [ESI],EDX
004014ee  894e04               MOV dword ptr [ESI + 0x4],ECX
004014f1  7e18                 JLE 0x0040150b
004014f3  57                   PUSH EDI
004014f4  50                   PUSH EAX
004014f5  55                   PUSH EBP
004014f6  e8551d0000           CALL 0x00403250
004014fb  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004014fe  8bd8                 MOV EBX,EAX
00401500  8a442420             MOV AL,byte ptr [ESP + 0x20]
00401504  83c40c               ADD ESP,0xc
00401507  8802                 MOV byte ptr [EDX],AL
00401509  eb53                 JMP 0x0040155e
0040150b  83fdff               CMP EBP,-0x1
0040150e  7416                 JZ 0x00401526
00401510  8bd5                 MOV EDX,EBP
00401512  8bc5                 MOV EAX,EBP
00401514  c1fa05               SAR EDX,0x5
00401517  83e01f               AND EAX,0x1f
0040151a  8b0c95409d4000       MOV ECX,dword ptr [EDX*0x4 + 0x409d40]
00401521  8d04c1               LEA EAX,[ECX + EAX*0x8]
00401524  eb05                 JMP 0x0040152b
00401526  b830624000           MOV EAX,0x406230
0040152b  f6400420             TEST byte ptr [EAX + 0x4],0x20
0040152f  740c                 JZ 0x0040153d
00401531  6a02                 PUSH 0x2
00401533  53                   PUSH EBX
00401534  55                   PUSH EBP
00401535  e8561c0000           CALL 0x00403190
0040153a  83c40c               ADD ESP,0xc
0040153d  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00401540  8a442414             MOV AL,byte ptr [ESP + 0x14]
00401544  8802                 MOV byte ptr [EDX],AL
00401546  eb16                 JMP 0x0040155e
00401548  bf01000000           MOV EDI,0x1
0040154d  8d4c2414             LEA ECX,[ESP + 0x14]
00401551  57                   PUSH EDI
00401552  51                   PUSH ECX
00401553  55                   PUSH EBP
00401554  e8f71c0000           CALL 0x00403250
00401559  83c40c               ADD ESP,0xc
0040155c  8bd8                 MOV EBX,EAX
0040155e  3bdf                 CMP EBX,EDI
00401560  7410                 JZ 0x00401572
00401562  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401565  0c20                 OR AL,0x20
00401567  89460c               MOV dword ptr [ESI + 0xc],EAX
0040156a  83c8ff               OR EAX,0xffffffff
0040156d  5f                   POP EDI
0040156e  5e                   POP ESI
0040156f  5d                   POP EBP
00401570  5b                   POP EBX
00401571  c3                   RET
00401572  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401576  25ff000000           AND EAX,0xff
0040157b  5f                   POP EDI
0040157c  5e                   POP ESI
0040157d  5d                   POP EBP
0040157e  5b                   POP EBX
0040157f  c3                   RET
00401580  0c20                 OR AL,0x20
00401582  5f                   POP EDI
00401583  89460c               MOV dword ptr [ESI + 0xc],EAX
00401586  5e                   POP ESI
00401587  5d                   POP EBP
00401588  83c8ff               OR EAX,0xffffffff
0040158b  5b                   POP EBX
0040158c  c3                   RET
; undefined 3 bytes at 0040158d

; ==== FUNCTION FUN_00401590 entry=00401590 sig=int __cdecl FUN_00401590(int * param_1, char * param_2, undefined4 * param_3)
00401590  81ec4c020000         SUB ESP,0x24c
00401596  53                   PUSH EBX
00401597  55                   PUSH EBP
00401598  56                   PUSH ESI
00401599  57                   PUSH EDI
0040159a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
004015a1  33c9                 XOR ECX,ECX
004015a3  33ed                 XOR EBP,EBP
004015a5  894c241c             MOV dword ptr [ESP + 0x1c],ECX
004015a9  8a1f                 MOV BL,byte ptr [EDI]
004015ab  47                   INC EDI
004015ac  84db                 TEST BL,BL
004015ae  885c2440             MOV byte ptr [ESP + 0x40],BL
004015b2  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
004015b9  0f8428080000         JZ 0x00401de7
004015bf  8b742428             MOV ESI,dword ptr [ESP + 0x28]
004015c3  eb08                 JMP 0x004015cd
004015c5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
004015c9  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
004015cd  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004015d1  33d2                 XOR EDX,EDX
004015d3  3bc2                 CMP EAX,EDX
004015d5  0f8c0c080000         JL 0x00401de7
004015db  80fb20               CMP BL,0x20
004015de  7c13                 JL 0x004015f3
004015e0  80fb78               CMP BL,0x78
004015e3  7f0e                 JG 0x004015f3
004015e5  0fbec3               MOVSX EAX,BL
004015e8  8a80f04f4000         MOV AL,byte ptr [EAX + 0x404ff0]
004015ee  83e00f               AND EAX,0xf
004015f1  eb02                 JMP 0x004015f5
004015f3  33c0                 XOR EAX,EAX
004015f5  0fbe84c110504000     MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x405010]
004015fd  c1f804               SAR EAX,0x4
00401600  83f807               CMP EAX,0x7
00401603  8944243c             MOV dword ptr [ESP + 0x3c],EAX
00401607  0f87bd070000         JA 0x00401dca
switchD_0040160d::switchD:
0040160d  ff24850c1e4000       JMP dword ptr [EAX*0x4 + 0x401e0c]
switchD_0040160d::caseD_1:
00401614  89542444             MOV dword ptr [ESP + 0x44],EDX
00401618  89542434             MOV dword ptr [ESP + 0x34],EDX
0040161c  89542428             MOV dword ptr [ESP + 0x28],EDX
00401620  89542424             MOV dword ptr [ESP + 0x24],EDX
00401624  89542410             MOV dword ptr [ESP + 0x10],EDX
00401628  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
00401630  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00401634  e991070000           JMP 0x00401dca
switchD_0040160d::caseD_2:
00401639  0fbec3               MOVSX EAX,BL
0040163c  83c0e0               ADD EAX,-0x20
0040163f  83f810               CMP EAX,0x10
00401642  0f8782070000         JA 0x00401dca
00401648  33c9                 XOR ECX,ECX
0040164a  8a88441e4000         MOV CL,byte ptr [EAX + 0x401e44]
switchD_00401650::switchD:
00401650  ff248d2c1e4000       JMP dword ptr [ECX*0x4 + 0x401e2c]
switchD_00401650::caseD_2d:
00401657  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040165b  0c04                 OR AL,0x4
0040165d  89442410             MOV dword ptr [ESP + 0x10],EAX
00401661  e964070000           JMP 0x00401dca
switchD_00401650::caseD_2b:
00401666  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040166a  0c01                 OR AL,0x1
0040166c  89442410             MOV dword ptr [ESP + 0x10],EAX
00401670  e955070000           JMP 0x00401dca
switchD_00401650::caseD_20:
00401675  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401679  0c02                 OR AL,0x2
0040167b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040167f  e946070000           JMP 0x00401dca
switchD_00401650::caseD_23:
00401684  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401688  0c80                 OR AL,0x80
0040168a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040168e  e937070000           JMP 0x00401dca
switchD_00401650::caseD_30:
00401693  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401697  0c08                 OR AL,0x8
00401699  89442410             MOV dword ptr [ESP + 0x10],EAX
0040169d  e928070000           JMP 0x00401dca
switchD_0040160d::caseD_3:
004016a2  80fb2a               CMP BL,0x2a
004016a5  7532                 JNZ 0x004016d9
004016a7  8d942468020000       LEA EDX,[ESP + 0x268]
004016ae  52                   PUSH EDX
004016af  e83c090000           CALL 0x00401ff0
004016b4  83c404               ADD ESP,0x4
004016b7  89442428             MOV dword ptr [ESP + 0x28],EAX
004016bb  85c0                 TEST EAX,EAX
004016bd  0f8d07070000         JGE 0x00401dca
004016c3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004016c7  83ca04               OR EDX,0x4
004016ca  f7d8                 NEG EAX
004016cc  89542410             MOV dword ptr [ESP + 0x10],EDX
004016d0  89442428             MOV dword ptr [ESP + 0x28],EAX
004016d4  e9f1060000           JMP 0x00401dca
004016d9  0fbecb               MOVSX ECX,BL
004016dc  8d04b6               LEA EAX,[ESI + ESI*0x4]
004016df  8d5441d0             LEA EDX,[ECX + EAX*0x2 + -0x30]
004016e3  89542428             MOV dword ptr [ESP + 0x28],EDX
004016e7  e9de060000           JMP 0x00401dca
switchD_0040160d::caseD_4:
004016ec  89542418             MOV dword ptr [ESP + 0x18],EDX
004016f0  e9d5060000           JMP 0x00401dca
switchD_0040160d::caseD_5:
004016f5  80fb2a               CMP BL,0x2a
004016f8  7529                 JNZ 0x00401723
004016fa  8d842468020000       LEA EAX,[ESP + 0x268]
00401701  50                   PUSH EAX
00401702  e8e9080000           CALL 0x00401ff0
00401707  83c404               ADD ESP,0x4
0040170a  89442418             MOV dword ptr [ESP + 0x18],EAX
0040170e  85c0                 TEST EAX,EAX
00401710  0f8db4060000         JGE 0x00401dca
00401716  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
0040171e  e9a7060000           JMP 0x00401dca
00401723  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401727  0fbed3               MOVSX EDX,BL
0040172a  8d0c80               LEA ECX,[EAX + EAX*0x4]
0040172d  8d444ad0             LEA EAX,[EDX + ECX*0x2 + -0x30]
00401731  89442418             MOV dword ptr [ESP + 0x18],EAX
00401735  e990060000           JMP 0x00401dca
switchD_0040160d::caseD_6:
0040173a  0fbec3               MOVSX EAX,BL
0040173d  83c0b7               ADD EAX,-0x49
00401740  83f82e               CMP EAX,0x2e
00401743  0f8781060000         JA 0x00401dca
00401749  33c9                 XOR ECX,ECX
0040174b  8a886c1e4000         MOV CL,byte ptr [EAX + 0x401e6c]
switchD_00401751::switchD:
00401751  ff248d581e4000       JMP dword ptr [ECX*0x4 + 0x401e58]
switchD_00401751::caseD_6c:
00401758  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040175c  0c10                 OR AL,0x10
0040175e  89442410             MOV dword ptr [ESP + 0x10],EAX
00401762  e963060000           JMP 0x00401dca
switchD_00401751::caseD_49:
00401767  803f36               CMP byte ptr [EDI],0x36
0040176a  7520                 JNZ 0x0040178c
0040176c  807f0134             CMP byte ptr [EDI + 0x1],0x34
00401770  751a                 JNZ 0x0040178c
00401772  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401776  83c702               ADD EDI,0x2
00401779  80cc80               OR AH,0x80
0040177c  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00401783  89442410             MOV dword ptr [ESP + 0x10],EAX
00401787  e93e060000           JMP 0x00401dca
0040178c  8954243c             MOV dword ptr [ESP + 0x3c],EDX
switchD_0040160d::caseD_0:
00401790  a178654000           MOV EAX,[0x00406578]
00401795  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00401799  8b542440             MOV EDX,dword ptr [ESP + 0x40]
0040179d  81e2ff000000         AND EDX,0xff
004017a3  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
004017a8  7423                 JZ 0x004017cd
004017aa  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
004017b1  8d4c241c             LEA ECX,[ESP + 0x1c]
004017b5  0fbec3               MOVSX EAX,BL
004017b8  51                   PUSH ECX
004017b9  52                   PUSH EDX
004017ba  50                   PUSH EAX
004017bb  e860070000           CALL 0x00401f20
004017c0  8a1f                 MOV BL,byte ptr [EDI]
004017c2  83c40c               ADD ESP,0xc
004017c5  47                   INC EDI
004017c6  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
004017cd  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
004017d4  8d4c241c             LEA ECX,[ESP + 0x1c]
004017d8  0fbec3               MOVSX EAX,BL
004017db  51                   PUSH ECX
004017dc  52                   PUSH EDX
004017dd  50                   PUSH EAX
004017de  e83d070000           CALL 0x00401f20
004017e3  83c40c               ADD ESP,0xc
004017e6  e9df050000           JMP 0x00401dca
switchD_00401751::caseD_68:
004017eb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004017ef  0c20                 OR AL,0x20
004017f1  89442410             MOV dword ptr [ESP + 0x10],EAX
004017f5  e9d0050000           JMP 0x00401dca
switchD_00401751::caseD_77:
004017fa  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004017fe  80cc08               OR AH,0x8
00401801  89442410             MOV dword ptr [ESP + 0x10],EAX
00401805  e9c0050000           JMP 0x00401dca
switchD_0040160d::caseD_7:
0040180a  0fbec3               MOVSX EAX,BL
0040180d  83c0bd               ADD EAX,-0x43
00401810  83f835               CMP EAX,0x35
00401813  0f8797040000         JA 0x00401cb0
00401819  33c9                 XOR ECX,ECX
0040181b  8a88e01e4000         MOV CL,byte ptr [EAX + 0x401ee0]
switchD_00401821::switchD:
00401821  ff248d9c1e4000       JMP dword ptr [ECX*0x4 + 0x401e9c]
switchD_00401821::caseD_43:
00401828  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040182c  a930080000           TEST EAX,0x830
00401831  7507                 JNZ 0x0040183a
00401833  80cc08               OR AH,0x8
00401836  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_00401821::caseD_63:
0040183a  f744241010080000     TEST dword ptr [ESP + 0x10],0x810
00401842  7439                 JZ 0x0040187d
00401844  8d942468020000       LEA EDX,[ESP + 0x268]
0040184b  52                   PUSH EDX
0040184c  e8df070000           CALL 0x00402030
00401851  83c404               ADD ESP,0x4
00401854  50                   PUSH EAX
00401855  8d442460             LEA EAX,[ESP + 0x60]
00401859  50                   PUSH EAX
0040185a  e8811d0000           CALL 0x004035e0
0040185f  8be8                 MOV EBP,EAX
00401861  83c408               ADD ESP,0x8
00401864  85ed                 TEST EBP,EBP
00401866  7d2e                 JGE 0x00401896
00401868  8d54245c             LEA EDX,[ESP + 0x5c]
0040186c  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
00401874  89542414             MOV dword ptr [ESP + 0x14],EDX
00401878  e933040000           JMP 0x00401cb0
0040187d  8d8c2468020000       LEA ECX,[ESP + 0x268]
00401884  51                   PUSH ECX
00401885  e866070000           CALL 0x00401ff0
0040188a  83c404               ADD ESP,0x4
0040188d  8844245c             MOV byte ptr [ESP + 0x5c],AL
00401891  bd01000000           MOV EBP,0x1
00401896  8d54245c             LEA EDX,[ESP + 0x5c]
0040189a  89542414             MOV dword ptr [ESP + 0x14],EDX
0040189e  e90d040000           JMP 0x00401cb0
switchD_00401821::caseD_5a:
004018a3  8d842468020000       LEA EAX,[ESP + 0x268]
004018aa  50                   PUSH EAX
004018ab  e840070000           CALL 0x00401ff0
004018b0  83c404               ADD ESP,0x4
004018b3  85c0                 TEST EAX,EAX
004018b5  743a                 JZ 0x004018f1
004018b7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004018ba  85c9                 TEST ECX,ECX
004018bc  7433                 JZ 0x004018f1
004018be  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004018c2  f6c608               TEST DH,0x8
004018c5  7416                 JZ 0x004018dd
004018c7  0fbf28               MOVSX EBP,word ptr [EAX]
004018ca  894c2414             MOV dword ptr [ESP + 0x14],ECX
004018ce  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
004018d6  d1ed                 SHR EBP,0x1
004018d8  e9d3030000           JMP 0x00401cb0
004018dd  0fbf28               MOVSX EBP,word ptr [EAX]
004018e0  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
004018e8  894c2414             MOV dword ptr [ESP + 0x14],ECX
004018ec  e9bf030000           JMP 0x00401cb0
004018f1  8b3da8604000         MOV EDI,dword ptr [0x004060a8]
004018f7  83c9ff               OR ECX,0xffffffff
004018fa  33c0                 XOR EAX,EAX
004018fc  897c2414             MOV dword ptr [ESP + 0x14],EDI
00401900  f2ae                 SCASB.REPNE ES:EDI
00401902  f7d1                 NOT ECX
00401904  49                   DEC ECX
00401905  8be9                 MOV EBP,ECX
00401907  e9a4030000           JMP 0x00401cb0
switchD_00401821::caseD_53:
0040190c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401910  a930080000           TEST EAX,0x830
00401915  7507                 JNZ 0x0040191e
00401917  80cc08               OR AH,0x8
0040191a  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_00401821::caseD_73:
0040191e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401922  beffffff7f           MOV ESI,0x7fffffff
00401927  83f8ff               CMP EAX,-0x1
0040192a  7402                 JZ 0x0040192e
0040192c  8bf0                 MOV ESI,EAX
0040192e  8d8c2468020000       LEA ECX,[ESP + 0x268]
00401935  51                   PUSH ECX
00401936  e8b5060000           CALL 0x00401ff0
0040193b  8bc8                 MOV ECX,EAX
0040193d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401941  83c404               ADD ESP,0x4
00401944  894c2414             MOV dword ptr [ESP + 0x14],ECX
00401948  a910080000           TEST EAX,0x810
0040194d  743a                 JZ 0x00401989
0040194f  85c9                 TEST ECX,ECX
00401951  750a                 JNZ 0x0040195d
00401953  8b0dac604000         MOV ECX,dword ptr [0x004060ac]
00401959  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040195d  8bd6                 MOV EDX,ESI
0040195f  4e                   DEC ESI
00401960  85d2                 TEST EDX,EDX
00401962  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
0040196a  8bc1                 MOV EAX,ECX
0040196c  7410                 JZ 0x0040197e
0040196e  66833800             CMP word ptr [EAX],0x0
00401972  740a                 JZ 0x0040197e
00401974  83c002               ADD EAX,0x2
00401977  8bd6                 MOV EDX,ESI
00401979  4e                   DEC ESI
0040197a  85d2                 TEST EDX,EDX
0040197c  75f0                 JNZ 0x0040196e
0040197e  2bc1                 SUB EAX,ECX
00401980  d1f8                 SAR EAX,0x1
00401982  8be8                 MOV EBP,EAX
00401984  e927030000           JMP 0x00401cb0
00401989  85c9                 TEST ECX,ECX
0040198b  750a                 JNZ 0x00401997
0040198d  8b0da8604000         MOV ECX,dword ptr [0x004060a8]
00401993  894c2414             MOV dword ptr [ESP + 0x14],ECX
00401997  8bd6                 MOV EDX,ESI
00401999  4e                   DEC ESI
0040199a  85d2                 TEST EDX,EDX
0040199c  8bc1                 MOV EAX,ECX
0040199e  740d                 JZ 0x004019ad
004019a0  803800               CMP byte ptr [EAX],0x0
004019a3  7408                 JZ 0x004019ad
004019a5  40                   INC EAX
004019a6  8bd6                 MOV EDX,ESI
004019a8  4e                   DEC ESI
004019a9  85d2                 TEST EDX,EDX
004019ab  75f3                 JNZ 0x004019a0
004019ad  2bc1                 SUB EAX,ECX
004019af  8be8                 MOV EBP,EAX
004019b1  e9fa020000           JMP 0x00401cb0
switchD_00401821::caseD_6e:
004019b6  8d842468020000       LEA EAX,[ESP + 0x268]
004019bd  50                   PUSH EAX
004019be  e82d060000           CALL 0x00401ff0
004019c3  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
004019c7  83c404               ADD ESP,0x4
004019ca  f6c120               TEST CL,0x20
004019cd  7415                 JZ 0x004019e4
004019cf  668b4c241c           MOV CX,word ptr [ESP + 0x1c]
004019d4  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
004019dc  668908               MOV word ptr [EAX],CX
004019df  e9cc020000           JMP 0x00401cb0
004019e4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004019e8  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
004019f0  8910                 MOV dword ptr [EAX],EDX
004019f2  e9b9020000           JMP 0x00401cb0
switchD_00401821::caseD_45:
004019f7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
004019ff  80c320               ADD BL,0x20
switchD_00401821::caseD_65:
00401a02  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401a06  8d44245c             LEA EAX,[ESP + 0x5c]
00401a0a  89442414             MOV dword ptr [ESP + 0x14],EAX
00401a0e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401a12  83ca40               OR EDX,0x40
00401a15  85c0                 TEST EAX,EAX
00401a17  89542410             MOV dword ptr [ESP + 0x10],EDX
00401a1b  7d0a                 JGE 0x00401a27
00401a1d  c744241806000000     MOV dword ptr [ESP + 0x18],0x6
00401a25  eb0f                 JMP 0x00401a36
00401a27  750d                 JNZ 0x00401a36
00401a29  80fb67               CMP BL,0x67
00401a2c  7508                 JNZ 0x00401a36
00401a2e  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
00401a36  8b842468020000       MOV EAX,dword ptr [ESP + 0x268]
00401a3d  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00401a41  83c008               ADD EAX,0x8
00401a44  89842468020000       MOV dword ptr [ESP + 0x268],EAX
00401a4b  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00401a4e  894c244c             MOV dword ptr [ESP + 0x4c],ECX
00401a52  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
00401a55  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00401a59  89542450             MOV dword ptr [ESP + 0x50],EDX
00401a5d  0fbecb               MOVSX ECX,BL
00401a60  50                   PUSH EAX
00401a61  57                   PUSH EDI
00401a62  8d542464             LEA EDX,[ESP + 0x64]
00401a66  51                   PUSH ECX
00401a67  8d442458             LEA EAX,[ESP + 0x58]
00401a6b  52                   PUSH EDX
00401a6c  50                   PUSH EAX
00401a6d  ff1560654000         CALL dword ptr [0x00406560]
00401a73  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00401a77  83c414               ADD ESP,0x14
00401a7a  81e680000000         AND ESI,0x80
00401a80  7412                 JZ 0x00401a94
00401a82  85ff                 TEST EDI,EDI
00401a84  750e                 JNZ 0x00401a94
00401a86  8d4c245c             LEA ECX,[ESP + 0x5c]
00401a8a  51                   PUSH ECX
00401a8b  ff156c654000         CALL dword ptr [0x0040656c]
00401a91  83c404               ADD ESP,0x4
00401a94  80fb67               CMP BL,0x67
00401a97  7512                 JNZ 0x00401aab
00401a99  85f6                 TEST ESI,ESI
00401a9b  750e                 JNZ 0x00401aab
00401a9d  8d54245c             LEA EDX,[ESP + 0x5c]
00401aa1  52                   PUSH EDX
00401aa2  ff1564654000         CALL dword ptr [0x00406564]
00401aa8  83c404               ADD ESP,0x4
00401aab  807c245c2d           CMP byte ptr [ESP + 0x5c],0x2d
00401ab0  7513                 JNZ 0x00401ac5
00401ab2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ab6  80cc01               OR AH,0x1
00401ab9  89442410             MOV dword ptr [ESP + 0x10],EAX
00401abd  8d44245d             LEA EAX,[ESP + 0x5d]
00401ac1  89442414             MOV dword ptr [ESP + 0x14],EAX
00401ac5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00401ac9  83c9ff               OR ECX,0xffffffff
00401acc  33c0                 XOR EAX,EAX
00401ace  f2ae                 SCASB.REPNE ES:EDI
00401ad0  f7d1                 NOT ECX
00401ad2  49                   DEC ECX
00401ad3  8be9                 MOV EBP,ECX
00401ad5  e9d6010000           JMP 0x00401cb0
switchD_00401821::caseD_64:
00401ada  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ade  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
00401ae6  0c40                 OR AL,0x40
00401ae8  89442410             MOV dword ptr [ESP + 0x10],EAX
00401aec  eb69                 JMP 0x00401b57
switchD_00401821::caseD_75:
00401aee  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
00401af6  eb5f                 JMP 0x00401b57
switchD_00401821::caseD_70:
00401af8  c744241808000000     MOV dword ptr [ESP + 0x18],0x8
switchD_00401821::caseD_58:
00401b00  c744243807000000     MOV dword ptr [ESP + 0x38],0x7
00401b08  eb08                 JMP 0x00401b12
switchD_00401821::caseD_78:
00401b0a  c744243827000000     MOV dword ptr [ESP + 0x38],0x27
00401b12  8a442410             MOV AL,byte ptr [ESP + 0x10]
00401b16  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
00401b1e  a880                 TEST AL,0x80
00401b20  7435                 JZ 0x00401b57
00401b22  8a4c2438             MOV CL,byte ptr [ESP + 0x38]
00401b26  c644242230           MOV byte ptr [ESP + 0x22],0x30
00401b2b  80c151               ADD CL,0x51
00401b2e  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
00401b36  884c2423             MOV byte ptr [ESP + 0x23],CL
00401b3a  eb1b                 JMP 0x00401b57
switchD_00401821::caseD_6f:
00401b3c  8a442410             MOV AL,byte ptr [ESP + 0x10]
00401b40  c744243008000000     MOV dword ptr [ESP + 0x30],0x8
00401b48  a880                 TEST AL,0x80
00401b4a  740b                 JZ 0x00401b57
00401b4c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b50  80cc02               OR AH,0x2
00401b53  89442410             MOV dword ptr [ESP + 0x10],EAX
00401b57  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00401b5b  f6c780               TEST BH,0x80
00401b5e  7412                 JZ 0x00401b72
00401b60  8d942468020000       LEA EDX,[ESP + 0x268]
00401b67  52                   PUSH EDX
00401b68  e8a3040000           CALL 0x00402010
00401b6d  83c404               ADD ESP,0x4
00401b70  eb62                 JMP 0x00401bd4
00401b72  f6c320               TEST BL,0x20
00401b75  7433                 JZ 0x00401baa
00401b77  f6c340               TEST BL,0x40
00401b7a  7416                 JZ 0x00401b92
00401b7c  8d842468020000       LEA EAX,[ESP + 0x268]
00401b83  50                   PUSH EAX
00401b84  e867040000           CALL 0x00401ff0
00401b89  0fbfc0               MOVSX EAX,AX
00401b8c  83c404               ADD ESP,0x4
00401b8f  99                   CDQ
00401b90  eb42                 JMP 0x00401bd4
00401b92  8d8c2468020000       LEA ECX,[ESP + 0x268]
00401b99  51                   PUSH ECX
00401b9a  e851040000           CALL 0x00401ff0
00401b9f  83c404               ADD ESP,0x4
00401ba2  25ffff0000           AND EAX,0xffff
00401ba7  99                   CDQ
00401ba8  eb2a                 JMP 0x00401bd4
00401baa  f6c340               TEST BL,0x40
00401bad  7413                 JZ 0x00401bc2
00401baf  8d942468020000       LEA EDX,[ESP + 0x268]
00401bb6  52                   PUSH EDX
00401bb7  e834040000           CALL 0x00401ff0
00401bbc  83c404               ADD ESP,0x4
00401bbf  99                   CDQ
00401bc0  eb12                 JMP 0x00401bd4
00401bc2  8d842468020000       LEA EAX,[ESP + 0x268]
00401bc9  50                   PUSH EAX
00401bca  e821040000           CALL 0x00401ff0
00401bcf  83c404               ADD ESP,0x4
00401bd2  33d2                 XOR EDX,EDX
00401bd4  f6c340               TEST BL,0x40
00401bd7  741e                 JZ 0x00401bf7
00401bd9  85d2                 TEST EDX,EDX
00401bdb  7f1a                 JG 0x00401bf7
00401bdd  7c04                 JL 0x00401be3
00401bdf  85c0                 TEST EAX,EAX
00401be1  7314                 JNC 0x00401bf7
00401be3  f7d8                 NEG EAX
00401be5  83d200               ADC EDX,0x0
00401be8  8bf0                 MOV ESI,EAX
00401bea  f7da                 NEG EDX
00401bec  80cf01               OR BH,0x1
00401bef  8bfa                 MOV EDI,EDX
00401bf1  895c2410             MOV dword ptr [ESP + 0x10],EBX
00401bf5  eb04                 JMP 0x00401bfb
00401bf7  8bf0                 MOV ESI,EAX
00401bf9  8bfa                 MOV EDI,EDX
00401bfb  f6c780               TEST BH,0x80
00401bfe  7503                 JNZ 0x00401c03
00401c00  83e700               AND EDI,0x0
00401c03  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00401c07  85c9                 TEST ECX,ECX
00401c09  7d07                 JGE 0x00401c12
00401c0b  b901000000           MOV ECX,0x1
00401c10  eb07                 JMP 0x00401c19
00401c12  83e3f7               AND EBX,0xfffffff7
00401c15  895c2410             MOV dword ptr [ESP + 0x10],EBX
00401c19  8bd6                 MOV EDX,ESI
00401c1b  0bd7                 OR EDX,EDI
00401c1d  7508                 JNZ 0x00401c27
00401c1f  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
00401c27  8d84245b020000       LEA EAX,[ESP + 0x25b]
00401c2e  89442414             MOV dword ptr [ESP + 0x14],EAX
00401c32  8bd1                 MOV EDX,ECX
00401c34  49                   DEC ECX
00401c35  85d2                 TEST EDX,EDX
00401c37  894c2418             MOV dword ptr [ESP + 0x18],ECX
00401c3b  7f06                 JG 0x00401c43
00401c3d  8bce                 MOV ECX,ESI
00401c3f  0bcf                 OR ECX,EDI
00401c41  7444                 JZ 0x00401c87
00401c43  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00401c47  99                   CDQ
00401c48  8be8                 MOV EBP,EAX
00401c4a  52                   PUSH EDX
00401c4b  55                   PUSH EBP
00401c4c  57                   PUSH EDI
00401c4d  56                   PUSH ESI
00401c4e  89542468             MOV dword ptr [ESP + 0x68],EDX
00401c52  e8791a0000           CALL 0x004036d0
00401c57  8b542458             MOV EDX,dword ptr [ESP + 0x58]
00401c5b  8bd8                 MOV EBX,EAX
00401c5d  52                   PUSH EDX
00401c5e  55                   PUSH EBP
00401c5f  57                   PUSH EDI
00401c60  56                   PUSH ESI
00401c61  83c330               ADD EBX,0x30
00401c64  e8f7190000           CALL 0x00403660
00401c69  83fb39               CMP EBX,0x39
00401c6c  8bf0                 MOV ESI,EAX
00401c6e  8bfa                 MOV EDI,EDX
00401c70  7e04                 JLE 0x00401c76
00401c72  035c2438             ADD EBX,dword ptr [ESP + 0x38]
00401c76  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401c7a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00401c7e  8818                 MOV byte ptr [EAX],BL
00401c80  48                   DEC EAX
00401c81  89442414             MOV dword ptr [ESP + 0x14],EAX
00401c85  ebab                 JMP 0x00401c32
00401c87  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401c8b  8dac245b020000       LEA EBP,[ESP + 0x25b]
00401c92  2be8                 SUB EBP,EAX
00401c94  40                   INC EAX
00401c95  f6c502               TEST CH,0x2
00401c98  89442414             MOV dword ptr [ESP + 0x14],EAX
00401c9c  7412                 JZ 0x00401cb0
00401c9e  803830               CMP byte ptr [EAX],0x30
00401ca1  7504                 JNZ 0x00401ca7
00401ca3  85ed                 TEST EBP,EBP
00401ca5  7509                 JNZ 0x00401cb0
00401ca7  48                   DEC EAX
00401ca8  45                   INC EBP
00401ca9  89442414             MOV dword ptr [ESP + 0x14],EAX
00401cad  c60030               MOV byte ptr [EAX],0x30
switchD_00401821::caseD_44:
00401cb0  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00401cb4  85c0                 TEST EAX,EAX
00401cb6  0f850e010000         JNZ 0x00401dca
00401cbc  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00401cc0  f6c340               TEST BL,0x40
00401cc3  742a                 JZ 0x00401cef
00401cc5  f6c701               TEST BH,0x1
00401cc8  7407                 JZ 0x00401cd1
00401cca  c64424222d           MOV byte ptr [ESP + 0x22],0x2d
00401ccf  eb16                 JMP 0x00401ce7
00401cd1  f6c301               TEST BL,0x1
00401cd4  7407                 JZ 0x00401cdd
00401cd6  c64424222b           MOV byte ptr [ESP + 0x22],0x2b
00401cdb  eb0a                 JMP 0x00401ce7
00401cdd  f6c302               TEST BL,0x2
00401ce0  740d                 JZ 0x00401cef
00401ce2  c644242220           MOV byte ptr [ESP + 0x22],0x20
00401ce7  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
00401cef  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00401cf3  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00401cf7  2bfa                 SUB EDI,EDX
00401cf9  2bfd                 SUB EDI,EBP
00401cfb  f6c30c               TEST BL,0xc
00401cfe  751a                 JNZ 0x00401d1a
00401d00  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
00401d07  8d44241c             LEA EAX,[ESP + 0x1c]
00401d0b  50                   PUSH EAX
00401d0c  56                   PUSH ESI
00401d0d  57                   PUSH EDI
00401d0e  6a20                 PUSH 0x20
00401d10  e85b020000           CALL 0x00401f70
00401d15  83c410               ADD ESP,0x10
00401d18  eb07                 JMP 0x00401d21
00401d1a  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
00401d21  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00401d25  8d4c241c             LEA ECX,[ESP + 0x1c]
00401d29  51                   PUSH ECX
00401d2a  56                   PUSH ESI
00401d2b  8d44242a             LEA EAX,[ESP + 0x2a]
00401d2f  52                   PUSH EDX
00401d30  50                   PUSH EAX
00401d31  e87a020000           CALL 0x00401fb0
00401d36  83c410               ADD ESP,0x10
00401d39  f6c308               TEST BL,0x8
00401d3c  7416                 JZ 0x00401d54
00401d3e  f6c304               TEST BL,0x4
00401d41  7511                 JNZ 0x00401d54
00401d43  8d4c241c             LEA ECX,[ESP + 0x1c]
00401d47  51                   PUSH ECX
00401d48  56                   PUSH ESI
00401d49  57                   PUSH EDI
00401d4a  6a30                 PUSH 0x30
00401d4c  e81f020000           CALL 0x00401f70
00401d51  83c410               ADD ESP,0x10
00401d54  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00401d58  85c0                 TEST EAX,EAX
00401d5a  0f8496000000         JZ 0x00401df6
00401d60  85ed                 TEST EBP,EBP
00401d62  0f8e8e000000         JLE 0x00401df6
00401d68  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401d6c  8d5dff               LEA EBX,[EBP + -0x1]
00401d6f  668b06               MOV AX,word ptr [ESI]
00401d72  8d542448             LEA EDX,[ESP + 0x48]
00401d76  50                   PUSH EAX
00401d77  52                   PUSH EDX
00401d78  83c602               ADD ESI,0x2
00401d7b  e860180000           CALL 0x004035e0
00401d80  83c408               ADD ESP,0x8
00401d83  85c0                 TEST EAX,EAX
00401d85  7e22                 JLE 0x00401da9
00401d87  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00401d8e  8d4c241c             LEA ECX,[ESP + 0x1c]
00401d92  51                   PUSH ECX
00401d93  52                   PUSH EDX
00401d94  50                   PUSH EAX
00401d95  8d442454             LEA EAX,[ESP + 0x54]
00401d99  50                   PUSH EAX
00401d9a  e811020000           CALL 0x00401fb0
00401d9f  83c410               ADD ESP,0x10
00401da2  8bcb                 MOV ECX,EBX
00401da4  4b                   DEC EBX
00401da5  85c9                 TEST ECX,ECX
00401da7  75c6                 JNZ 0x00401d6f
00401da9  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00401dad  f6c304               TEST BL,0x4
00401db0  7418                 JZ 0x00401dca
00401db2  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00401db9  8d4c241c             LEA ECX,[ESP + 0x1c]
00401dbd  51                   PUSH ECX
00401dbe  52                   PUSH EDX
00401dbf  57                   PUSH EDI
00401dc0  6a20                 PUSH 0x20
00401dc2  e8a9010000           CALL 0x00401f70
00401dc7  83c410               ADD ESP,0x10
switchD_0040160d::default:
00401dca  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
00401dd1  8a1f                 MOV BL,byte ptr [EDI]
00401dd3  47                   INC EDI
00401dd4  84db                 TEST BL,BL
00401dd6  885c2440             MOV byte ptr [ESP + 0x40],BL
00401dda  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00401de1  0f85def7ffff         JNZ 0x004015c5
00401de7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401deb  5f                   POP EDI
00401dec  5e                   POP ESI
00401ded  5d                   POP EBP
00401dee  5b                   POP EBX
00401def  81c44c020000         ADD ESP,0x24c
00401df5  c3                   RET
00401df6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401dfa  8d54241c             LEA EDX,[ESP + 0x1c]
00401dfe  52                   PUSH EDX
00401dff  56                   PUSH ESI
00401e00  55                   PUSH EBP
00401e01  50                   PUSH EAX
00401e02  e8a9010000           CALL 0x00401fb0
00401e07  83c410               ADD ESP,0x10
00401e0a  eba1                 JMP 0x00401dad
switchD_0040160d::switchdataD_00401e0c:
00401e0c  addr 00401790
00401e10  addr 00401614
00401e14  addr 00401639
00401e18  addr 004016a2
00401e1c  addr 004016ec
00401e20  addr 004016f5
00401e24  addr 0040173a
00401e28  addr 0040180a
switchD_00401650::switchdataD_00401e2c:
00401e2c  addr 00401675
00401e30  addr 00401684
00401e34  addr 00401666
00401e38  addr 00401657
00401e3c  addr 00401693
00401e40  addr 00401dca
switchD_00401650::switchdataD_00401e44:
00401e44  db 0h
00401e45  db 5h
00401e46  db 5h
00401e47  db 1h
00401e48  db 5h
00401e49  db 5h
00401e4a  db 5h
00401e4b  db 5h
00401e4c  db 5h
00401e4d  db 5h
00401e4e  db 5h
00401e4f  db 2h
00401e50  db 5h
00401e51  db 3h
00401e52  db 5h
00401e53  db 5h
00401e54  db 4h
; undefined 1 bytes at 00401e55

; ==== FUNCTION FUN_00401e56 entry=00401e56 sig=undefined __fastcall FUN_00401e56(byte * param_1, undefined4 param_2)
00401e56  8bff                 MOV EDI,EDI
switchD_00401751::switchdataD_00401e58:
00401e58  addr 00401767
00401e5c  addr 004017eb
00401e60  addr 00401758
00401e64  addr 004017fa
00401e68  addr 00401dca
switchD_00401751::switchdataD_00401e6c:
00401e6c  db 0h
00401e6d  db 4h
00401e6e  db 4h
00401e6f  db 4h
00401e70  db 4h
00401e71  db 4h
00401e72  db 4h
00401e73  db 4h
00401e74  db 4h
00401e75  db 4h
00401e76  db 4h
00401e77  db 4h
00401e78  db 4h
00401e79  db 4h
00401e7a  db 4h
00401e7b  db 4h
00401e7c  db 4h
00401e7d  db 4h
00401e7e  db 4h
00401e7f  db 4h
00401e80  db 4h
00401e81  db 4h
00401e82  db 4h
00401e83  db 4h
00401e84  db 4h
00401e85  db 4h
00401e86  db 4h
00401e87  db 4h
00401e88  db 4h
00401e89  db 4h
00401e8a  db 4h
00401e8b  db 1h
00401e8c  db 4h
00401e8d  db 4h
00401e8e  db 4h
00401e8f  db 2h
00401e90  db 4h
00401e91  db 4h
00401e92  db 4h
00401e93  db 4h
00401e94  db 4h
00401e95  db 4h
00401e96  db 4h
00401e97  db 4h
00401e98  db 4h
00401e99  db 4h
00401e9a  db 3h
; undefined 1 bytes at 00401e9b
switchD_00401821::switchdataD_00401e9c:
00401e9c  addr 00401828
00401ea0  addr 004019f7
00401ea4  addr 004019f7
00401ea8  addr 0040190c
00401eac  addr 00401b00
00401eb0  addr 004018a3
00401eb4  addr 0040183a
00401eb8  addr 00401ada
00401ebc  addr 00401a02
00401ec0  addr 00401ada
00401ec4  addr 004019b6
00401ec8  addr 00401b3c
00401ecc  addr 00401af8
00401ed0  addr 0040191e
00401ed4  addr 00401aee
00401ed8  addr 00401b0a
00401edc  addr 00401cb0
switchD_00401821::switchdataD_00401ee0:
00401ee0  db 0h
00401ee1  db 10h
00401ee2  db 1h
00401ee3  db 10h
00401ee4  db 2h
00401ee5  db 10h
00401ee6  db 10h
00401ee7  db 10h
00401ee8  db 10h
00401ee9  db 10h
00401eea  db 10h
00401eeb  db 10h
00401eec  db 10h
00401eed  db 10h
00401eee  db 10h
00401eef  db 10h
00401ef0  db 3h
00401ef1  db 10h
00401ef2  db 10h
00401ef3  db 10h
00401ef4  db 10h
00401ef5  db 4h
00401ef6  db 10h
00401ef7  db 5h
00401ef8  db 10h
00401ef9  db 10h
00401efa  db 10h
00401efb  db 10h
00401efc  db 10h
00401efd  db 10h
00401efe  db 10h
00401eff  db 10h
00401f00  db 6h
00401f01  db 7h
00401f02  db 8h
00401f03  db 8h
00401f04  db 8h
00401f05  db 10h
00401f06  db 9h
00401f07  db 10h
00401f08  db 10h
00401f09  db 10h
00401f0a  db 10h
00401f0b  db Ah
00401f0c  db Bh
00401f0d  db Ch
00401f0e  db 10h
00401f0f  db 10h
00401f10  db Dh
00401f11  db 10h
00401f12  db Eh
00401f13  db 10h
00401f14  db 10h
00401f15  db Fh
; undefined 10 bytes at 00401f16

; ==== FUNCTION FUN_00401f20 entry=00401f20 sig=undefined __cdecl FUN_00401f20(uint param_1, int * param_2, int * param_3)
00401f20  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401f24  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00401f27  48                   DEC EAX
00401f28  894104               MOV dword ptr [ECX + 0x4],EAX
00401f2b  7814                 JS 0x00401f41
00401f2d  8b11                 MOV EDX,dword ptr [ECX]
00401f2f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f33  8802                 MOV byte ptr [EDX],AL
00401f35  8b11                 MOV EDX,dword ptr [ECX]
00401f37  25ff000000           AND EAX,0xff
00401f3c  42                   INC EDX
00401f3d  8911                 MOV dword ptr [ECX],EDX
00401f3f  eb0e                 JMP 0x00401f4f
00401f41  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f45  51                   PUSH ECX
00401f46  50                   PUSH EAX
00401f47  e814f5ffff           CALL 0x00401460
00401f4c  83c408               ADD ESP,0x8
00401f4f  83f8ff               CMP EAX,-0x1
00401f52  7507                 JNZ 0x00401f5b
00401f54  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401f58  8901                 MOV dword ptr [ECX],EAX
00401f5a  c3                   RET
00401f5b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401f5f  ff00                 INC dword ptr [EAX]
00401f61  c3                   RET
; undefined 14 bytes at 00401f62

; ==== FUNCTION FUN_00401f70 entry=00401f70 sig=undefined __cdecl FUN_00401f70(uint param_1, int param_2, int * param_3, int * param_4)
00401f70  53                   PUSH EBX
00401f71  55                   PUSH EBP
00401f72  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00401f76  56                   PUSH ESI
00401f77  8bc5                 MOV EAX,EBP
00401f79  4d                   DEC EBP
00401f7a  85c0                 TEST EAX,EAX
00401f7c  57                   PUSH EDI
00401f7d  7e25                 JLE 0x00401fa4
00401f7f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00401f83  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00401f87  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401f8b  56                   PUSH ESI
00401f8c  57                   PUSH EDI
00401f8d  53                   PUSH EBX
00401f8e  e88dffffff           CALL 0x00401f20
00401f93  8b06                 MOV EAX,dword ptr [ESI]
00401f95  83c40c               ADD ESP,0xc
00401f98  83f8ff               CMP EAX,-0x1
00401f9b  7407                 JZ 0x00401fa4
00401f9d  8bcd                 MOV ECX,EBP
00401f9f  4d                   DEC EBP
00401fa0  85c9                 TEST ECX,ECX
00401fa2  7fe7                 JG 0x00401f8b
00401fa4  5f                   POP EDI
00401fa5  5e                   POP ESI
00401fa6  5d                   POP EBP
00401fa7  5b                   POP EBX
00401fa8  c3                   RET
; undefined 7 bytes at 00401fa9

; ==== FUNCTION FUN_00401fb0 entry=00401fb0 sig=undefined __cdecl FUN_00401fb0(char * param_1, int param_2, int * param_3, int * param_4)
00401fb0  53                   PUSH EBX
00401fb1  55                   PUSH EBP
00401fb2  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00401fb6  56                   PUSH ESI
00401fb7  8bc5                 MOV EAX,EBP
00401fb9  4d                   DEC EBP
00401fba  85c0                 TEST EAX,EAX
00401fbc  57                   PUSH EDI
00401fbd  7e29                 JLE 0x00401fe8
00401fbf  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
00401fc3  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00401fc7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401fcb  0fbe06               MOVSX EAX,byte ptr [ESI]
00401fce  57                   PUSH EDI
00401fcf  53                   PUSH EBX
00401fd0  50                   PUSH EAX
00401fd1  46                   INC ESI
00401fd2  e849ffffff           CALL 0x00401f20
00401fd7  8b07                 MOV EAX,dword ptr [EDI]
00401fd9  83c40c               ADD ESP,0xc
00401fdc  83f8ff               CMP EAX,-0x1
00401fdf  7407                 JZ 0x00401fe8
00401fe1  8bcd                 MOV ECX,EBP
00401fe3  4d                   DEC EBP
00401fe4  85c9                 TEST ECX,ECX
00401fe6  7fe3                 JG 0x00401fcb
00401fe8  5f                   POP EDI
00401fe9  5e                   POP ESI
00401fea  5d                   POP EBP
00401feb  5b                   POP EBX
00401fec  c3                   RET
; undefined 3 bytes at 00401fed

; ==== FUNCTION FUN_00401ff0 entry=00401ff0 sig=undefined4 __cdecl FUN_00401ff0(int * param_1)
00401ff0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401ff4  8b08                 MOV ECX,dword ptr [EAX]
00401ff6  83c104               ADD ECX,0x4
00401ff9  8908                 MOV dword ptr [EAX],ECX
00401ffb  8bc1                 MOV EAX,ECX
00401ffd  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00402000  c3                   RET
; undefined 15 bytes at 00402001

; ==== FUNCTION FUN_00402010 entry=00402010 sig=undefined8 __cdecl FUN_00402010(int * param_1)
00402010  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402014  8b08                 MOV ECX,dword ptr [EAX]
00402016  83c108               ADD ECX,0x8
00402019  8908                 MOV dword ptr [EAX],ECX
0040201b  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
0040201e  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00402021  c3                   RET
; undefined 14 bytes at 00402022

; ==== FUNCTION FUN_00402030 entry=00402030 sig=undefined4 __cdecl FUN_00402030(undefined4 * param_1)
00402030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402034  8b08                 MOV ECX,dword ptr [EAX]
00402036  83c104               ADD ECX,0x4
00402039  8908                 MOV dword ptr [EAX],ECX
0040203b  8bc1                 MOV EAX,ECX
0040203d  668b40fc             MOV AX,word ptr [EAX + -0x4]
00402041  c3                   RET
; undefined 14 bytes at 00402042

; ==== FUNCTION FUN_00402050 entry=00402050 sig=undefined __stdcall FUN_00402050(void)
00402050  a14c9e4000           MOV EAX,[0x00409e4c]
00402055  85c0                 TEST EAX,EAX
00402057  7402                 JZ 0x0040205b
00402059  ffd0                 CALL EAX
0040205b  6810604000           PUSH 0x406010
00402060  6808604000           PUSH 0x406008
00402065  e806010000           CALL 0x00402170
0040206a  83c408               ADD ESP,0x8
0040206d  6804604000           PUSH 0x406004
00402072  6800604000           PUSH 0x406000
00402077  e8f4000000           CALL 0x00402170
0040207c  83c408               ADD ESP,0x8
0040207f  c3                   RET

; ==== FUNCTION FUN_00402080 entry=00402080 sig=undefined __cdecl FUN_00402080(UINT param_1)
00402080  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402084  6a00                 PUSH 0x0
00402086  6a00                 PUSH 0x0
00402088  50                   PUSH EAX
00402089  e832000000           CALL 0x004020c0
0040208e  83c40c               ADD ESP,0xc
00402091  c3                   RET
; undefined 14 bytes at 00402092

; ==== FUNCTION __exit entry=004020a0 sig=noreturn void __cdecl __exit(int _Code)
004020a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004020a4  6a00                 PUSH 0x0
004020a6  6a01                 PUSH 0x1
004020a8  50                   PUSH EAX
004020a9  e812000000           CALL 0x004020c0
004020ae  83c40c               ADD ESP,0xc
004020b1  c3                   RET
; undefined 14 bytes at 004020b2

; ==== FUNCTION FUN_004020c0 entry=004020c0 sig=undefined __cdecl FUN_004020c0(UINT param_1, int param_2, int param_3)
004020c0  a1988a4000           MOV EAX,[0x00408a98]
004020c5  53                   PUSH EBX
004020c6  55                   PUSH EBP
004020c7  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
004020cb  83f801               CMP EAX,0x1
004020ce  56                   PUSH ESI
004020cf  750e                 JNZ 0x004020df
004020d1  55                   PUSH EBP
004020d2  ff1534a14000         CALL dword ptr [0x0040a134]
004020d8  50                   PUSH EAX
004020d9  ff1530a14000         CALL dword ptr [0x0040a130]
004020df  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004020e3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
004020e7  85c0                 TEST EAX,EAX
004020e9  c705948a400001000000 MOV dword ptr [0x00408a94],0x1
004020f3  881d908a4000         MOV byte ptr [0x00408a90],BL
004020f9  753e                 JNZ 0x00402139
004020fb  8b0d489e4000         MOV ECX,dword ptr [0x00409e48]
00402101  85c9                 TEST ECX,ECX
00402103  7422                 JZ 0x00402127
00402105  8b35449e4000         MOV ESI,dword ptr [0x00409e44]
0040210b  83ee04               SUB ESI,0x4
0040210e  3bf1                 CMP ESI,ECX
00402110  7215                 JC 0x00402127
00402112  8b06                 MOV EAX,dword ptr [ESI]
00402114  85c0                 TEST EAX,EAX
00402116  7408                 JZ 0x00402120
00402118  ffd0                 CALL EAX
0040211a  8b0d489e4000         MOV ECX,dword ptr [0x00409e48]
00402120  83ee04               SUB ESI,0x4
00402123  3bf1                 CMP ESI,ECX
00402125  73eb                 JNC 0x00402112
00402127  681c604000           PUSH 0x40601c
0040212c  6814604000           PUSH 0x406014
00402131  e83a000000           CALL 0x00402170
00402136  83c408               ADD ESP,0x8
00402139  6824604000           PUSH 0x406024
0040213e  6820604000           PUSH 0x406020
00402143  e828000000           CALL 0x00402170
00402148  83c408               ADD ESP,0x8
0040214b  85db                 TEST EBX,EBX
0040214d  7511                 JNZ 0x00402160
0040214f  55                   PUSH EBP
00402150  c705988a400001000000 MOV dword ptr [0x00408a98],0x1
0040215a  ff152ca14000         CALL dword ptr [0x0040a12c]
00402160  5e                   POP ESI
00402161  5d                   POP EBP
00402162  5b                   POP EBX
00402163  c3                   RET
; undefined 12 bytes at 00402164

; ==== FUNCTION FUN_00402170 entry=00402170 sig=undefined __cdecl FUN_00402170(undefined4 * param_1, undefined4 * param_2)
00402170  56                   PUSH ESI
00402171  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402175  57                   PUSH EDI
00402176  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040217a  3bf7                 CMP ESI,EDI
0040217c  730f                 JNC 0x0040218d
0040217e  8b06                 MOV EAX,dword ptr [ESI]
00402180  85c0                 TEST EAX,EAX
00402182  7402                 JZ 0x00402186
00402184  ffd0                 CALL EAX
00402186  83c604               ADD ESI,0x4
00402189  3bf7                 CMP ESI,EDI
0040218b  72f1                 JC 0x0040217e
0040218d  5f                   POP EDI
0040218e  5e                   POP ESI
0040218f  c3                   RET

; ==== FUNCTION FUN_00402190 entry=00402190 sig=LONG __cdecl FUN_00402190(int param_1, _EXCEPTION_POINTERS * param_2)
00402190  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402194  53                   PUSH EBX
00402195  55                   PUSH EBP
00402196  56                   PUSH ESI
00402197  50                   PUSH EAX
00402198  e833010000           CALL 0x004022d0
0040219d  83c404               ADD ESP,0x4
004021a0  85c0                 TEST EAX,EAX
004021a2  0f8417010000         JZ 0x004022bf
004021a8  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004021ab  85db                 TEST EBX,EBX
004021ad  0f840c010000         JZ 0x004022bf
004021b3  83fb05               CMP EBX,0x5
004021b6  7510                 JNZ 0x004021c8
004021b8  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004021bf  b801000000           MOV EAX,0x1
004021c4  5e                   POP ESI
004021c5  5d                   POP EBP
004021c6  5b                   POP EBX
004021c7  c3                   RET
004021c8  83fb01               CMP EBX,0x1
004021cb  7507                 JNZ 0x004021d4
004021cd  83c8ff               OR EAX,0xffffffff
004021d0  5e                   POP ESI
004021d1  5d                   POP EBP
004021d2  5b                   POP EBX
004021d3  c3                   RET
004021d4  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004021d8  8b2d9c8a4000         MOV EBP,dword ptr [0x00408a9c]
004021de  890d9c8a4000         MOV dword ptr [0x00408a9c],ECX
004021e4  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004021e7  83f908               CMP ECX,0x8
004021ea  0f85b5000000         JNZ 0x004022a5
004021f0  8b3528614000         MOV ESI,dword ptr [0x00406128]
004021f6  8b152c614000         MOV EDX,dword ptr [0x0040612c]
004021fc  03d6                 ADD EDX,ESI
004021fe  3bf2                 CMP ESI,EDX
00402200  7d18                 JGE 0x0040221a
00402202  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402205  2bd6                 SUB EDX,ESI
00402207  8d0c8db8604000       LEA ECX,[ECX*0x4 + 0x4060b8]
0040220e  c70100000000         MOV dword ptr [ECX],0x0
00402214  83c10c               ADD ECX,0xc
00402217  4a                   DEC EDX
00402218  75f4                 JNZ 0x0040220e
0040221a  8b00                 MOV EAX,dword ptr [EAX]
0040221c  8b0d34614000         MOV ECX,dword ptr [0x00406134]
00402222  3d8e0000c0           CMP EAX,0xc000008e
00402227  8bf1                 MOV ESI,ECX
00402229  7507                 JNZ 0x00402232
0040222b  b983000000           MOV ECX,0x83
00402230  eb52                 JMP 0x00402284
00402232  3d900000c0           CMP EAX,0xc0000090
00402237  7507                 JNZ 0x00402240
00402239  b981000000           MOV ECX,0x81
0040223e  eb44                 JMP 0x00402284
00402240  3d910000c0           CMP EAX,0xc0000091
00402245  7507                 JNZ 0x0040224e
00402247  b984000000           MOV ECX,0x84
0040224c  eb36                 JMP 0x00402284
0040224e  3d930000c0           CMP EAX,0xc0000093
00402253  7507                 JNZ 0x0040225c
00402255  b985000000           MOV ECX,0x85
0040225a  eb28                 JMP 0x00402284
0040225c  3d8d0000c0           CMP EAX,0xc000008d
00402261  7507                 JNZ 0x0040226a
00402263  b982000000           MOV ECX,0x82
00402268  eb1a                 JMP 0x00402284
0040226a  3d8f0000c0           CMP EAX,0xc000008f
0040226f  7507                 JNZ 0x00402278
00402271  b986000000           MOV ECX,0x86
00402276  eb0c                 JMP 0x00402284
00402278  3d920000c0           CMP EAX,0xc0000092
0040227d  750b                 JNZ 0x0040228a
0040227f  b98a000000           MOV ECX,0x8a
00402284  890d34614000         MOV dword ptr [0x00406134],ECX
0040228a  51                   PUSH ECX
0040228b  6a08                 PUSH 0x8
0040228d  ffd3                 CALL EBX
0040228f  83c408               ADD ESP,0x8
00402292  893534614000         MOV dword ptr [0x00406134],ESI
00402298  892d9c8a4000         MOV dword ptr [0x00408a9c],EBP
0040229e  83c8ff               OR EAX,0xffffffff
004022a1  5e                   POP ESI
004022a2  5d                   POP EBP
004022a3  5b                   POP EBX
004022a4  c3                   RET
004022a5  51                   PUSH ECX
004022a6  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004022ad  ffd3                 CALL EBX
004022af  83c404               ADD ESP,0x4
004022b2  892d9c8a4000         MOV dword ptr [0x00408a9c],EBP
004022b8  83c8ff               OR EAX,0xffffffff
004022bb  5e                   POP ESI
004022bc  5d                   POP EBP
004022bd  5b                   POP EBX
004022be  c3                   RET
004022bf  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004022c3  52                   PUSH EDX
004022c4  ff1538a14000         CALL dword ptr [0x0040a138]
004022ca  5e                   POP ESI
004022cb  5d                   POP EBP
004022cc  5b                   POP EBX
004022cd  c3                   RET
; undefined 2 bytes at 004022ce

; ==== FUNCTION FUN_004022d0 entry=004022d0 sig=int * __cdecl FUN_004022d0(int param_1)
004022d0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004022d4  8b0db0604000         MOV ECX,dword ptr [0x004060b0]
004022da  56                   PUSH ESI
004022db  8b3530614000         MOV ESI,dword ptr [0x00406130]
004022e1  3bca                 CMP ECX,EDX
004022e3  b8b0604000           MOV EAX,0x4060b0
004022e8  7415                 JZ 0x004022ff
004022ea  8d0c76               LEA ECX,[ESI + ESI*0x2]
004022ed  8d0c8db0604000       LEA ECX,[ECX*0x4 + 0x4060b0]
004022f4  83c00c               ADD EAX,0xc
004022f7  3bc1                 CMP EAX,ECX
004022f9  7304                 JNC 0x004022ff
004022fb  3910                 CMP dword ptr [EAX],EDX
004022fd  75f5                 JNZ 0x004022f4
004022ff  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402302  8d0c8db0604000       LEA ECX,[ECX*0x4 + 0x4060b0]
00402309  3bc1                 CMP EAX,ECX
0040230b  7304                 JNC 0x00402311
0040230d  3910                 CMP dword ptr [EAX],EDX
0040230f  7402                 JZ 0x00402313
00402311  33c0                 XOR EAX,EAX
00402313  5e                   POP ESI
00402314  c3                   RET
; undefined 11 bytes at 00402315

; ==== FUNCTION FUN_00402320 entry=00402320 sig=undefined __cdecl FUN_00402320(uint param_1)
00402320  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402324  6a04                 PUSH 0x4
00402326  6a00                 PUSH 0x0
00402328  50                   PUSH EAX
00402329  e812000000           CALL 0x00402340
0040232e  83c40c               ADD ESP,0xc
00402331  c3                   RET
; undefined 14 bytes at 00402332

; ==== FUNCTION FUN_00402340 entry=00402340 sig=undefined4 __cdecl FUN_00402340(uint param_1, uint param_2, byte param_3)
00402340  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402344  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00402348  25ff000000           AND EAX,0xff
0040234d  8488b18b4000         TEST byte ptr [EAX + 0x408bb1],CL
00402353  751f                 JNZ 0x00402374
00402355  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402359  85c9                 TEST ECX,ECX
0040235b  7410                 JZ 0x0040236d
0040235d  33d2                 XOR EDX,EDX
0040235f  668b144582654000     MOV DX,word ptr [EAX*0x2 + 0x406582]
00402367  8bc2                 MOV EAX,EDX
00402369  23c1                 AND EAX,ECX
0040236b  eb02                 JMP 0x0040236f
0040236d  33c0                 XOR EAX,EAX
0040236f  85c0                 TEST EAX,EAX
00402371  7501                 JNZ 0x00402374
00402373  c3                   RET
00402374  b801000000           MOV EAX,0x1
00402379  c3                   RET
; undefined 6 bytes at 0040237a

; ==== FUNCTION FUN_00402380 entry=00402380 sig=undefined __stdcall FUN_00402380(void)
00402380  51                   PUSH ECX
00402381  8b15448a4000         MOV EDX,dword ptr [0x00408a44]
00402387  53                   PUSH EBX
00402388  55                   PUSH EBP
00402389  56                   PUSH ESI
0040238a  8a02                 MOV AL,byte ptr [EDX]
0040238c  33f6                 XOR ESI,ESI
0040238e  84c0                 TEST AL,AL
00402390  57                   PUSH EDI
00402391  741d                 JZ 0x004023b0
00402393  3c3d                 CMP AL,0x3d
00402395  7401                 JZ 0x00402398
00402397  46                   INC ESI
00402398  8bfa                 MOV EDI,EDX
0040239a  83c9ff               OR ECX,0xffffffff
0040239d  33c0                 XOR EAX,EAX
0040239f  f2ae                 SCASB.REPNE ES:EDI
004023a1  f7d1                 NOT ECX
004023a3  49                   DEC ECX
004023a4  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
004023a8  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
004023ac  84c0                 TEST AL,AL
004023ae  75e3                 JNZ 0x00402393
004023b0  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
004023b7  50                   PUSH EAX
004023b8  e8e3130000           CALL 0x004037a0
004023bd  8bf0                 MOV ESI,EAX
004023bf  83c404               ADD ESP,0x4
004023c2  85f6                 TEST ESI,ESI
004023c4  89742410             MOV dword ptr [ESP + 0x10],ESI
004023c8  8935788a4000         MOV dword ptr [0x00408a78],ESI
004023ce  750a                 JNZ 0x004023da
004023d0  6a09                 PUSH 0x9
004023d2  e859f0ffff           CALL 0x00401430
004023d7  83c404               ADD ESP,0x4
004023da  8b2d448a4000         MOV EBP,dword ptr [0x00408a44]
004023e0  8a5500               MOV DL,byte ptr [EBP]
004023e3  84d2                 TEST DL,DL
004023e5  7463                 JZ 0x0040244a
004023e7  8bfd                 MOV EDI,EBP
004023e9  83c9ff               OR ECX,0xffffffff
004023ec  33c0                 XOR EAX,EAX
004023ee  f2ae                 SCASB.REPNE ES:EDI
004023f0  f7d1                 NOT ECX
004023f2  49                   DEC ECX
004023f3  8bd9                 MOV EBX,ECX
004023f5  43                   INC EBX
004023f6  80fa3d               CMP DL,0x3d
004023f9  7445                 JZ 0x00402440
004023fb  53                   PUSH EBX
004023fc  e89f130000           CALL 0x004037a0
00402401  83c404               ADD ESP,0x4
00402404  8906                 MOV dword ptr [ESI],EAX
00402406  85c0                 TEST EAX,EAX
00402408  750a                 JNZ 0x00402414
0040240a  6a09                 PUSH 0x9
0040240c  e81ff0ffff           CALL 0x00401430
00402411  83c404               ADD ESP,0x4
00402414  8bfd                 MOV EDI,EBP
00402416  83c9ff               OR ECX,0xffffffff
00402419  33c0                 XOR EAX,EAX
0040241b  f2ae                 SCASB.REPNE ES:EDI
0040241d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402421  f7d1                 NOT ECX
00402423  2bf9                 SUB EDI,ECX
00402425  8bd1                 MOV EDX,ECX
00402427  8bf7                 MOV ESI,EDI
00402429  8b38                 MOV EDI,dword ptr [EAX]
0040242b  c1e902               SHR ECX,0x2
0040242e  f3a5                 MOVSD.REP ES:EDI,ESI
00402430  8bca                 MOV ECX,EDX
00402432  83e103               AND ECX,0x3
00402435  83c004               ADD EAX,0x4
00402438  f3a4                 MOVSB.REP ES:EDI,ESI
0040243a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040243e  8bf0                 MOV ESI,EAX
00402440  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
00402444  03eb                 ADD EBP,EBX
00402446  84d2                 TEST DL,DL
00402448  759d                 JNZ 0x004023e7
0040244a  a1448a4000           MOV EAX,[0x00408a44]
0040244f  50                   PUSH EAX
00402450  e8fb120000           CALL 0x00403750
00402455  83c404               ADD ESP,0x4
00402458  c705448a400000000000 MOV dword ptr [0x00408a44],0x0
00402462  c70600000000         MOV dword ptr [ESI],0x0
00402468  5f                   POP EDI
00402469  5e                   POP ESI
0040246a  5d                   POP EBP
0040246b  5b                   POP EBX
0040246c  59                   POP ECX
0040246d  c3                   RET
; undefined 2 bytes at 0040246e

; ==== FUNCTION FUN_00402470 entry=00402470 sig=undefined __stdcall FUN_00402470(void)
00402470  83ec08               SUB ESP,0x8
00402473  56                   PUSH ESI
00402474  57                   PUSH EDI
00402475  6804010000           PUSH 0x104
0040247a  68a08a4000           PUSH 0x408aa0
0040247f  6a00                 PUSH 0x0
00402481  ff1500a14000         CALL dword ptr [0x0040a100]
00402487  8b3d509e4000         MOV EDI,dword ptr [0x00409e50]
0040248d  c705888a4000a08a4000 MOV dword ptr [0x00408a88],0x408aa0
00402497  803f00               CMP byte ptr [EDI],0x0
0040249a  7505                 JNZ 0x004024a1
0040249c  bfa08a4000           MOV EDI,0x408aa0
004024a1  8d44240c             LEA EAX,[ESP + 0xc]
004024a5  8d4c2408             LEA ECX,[ESP + 0x8]
004024a9  50                   PUSH EAX
004024aa  51                   PUSH ECX
004024ab  6a00                 PUSH 0x0
004024ad  6a00                 PUSH 0x0
004024af  57                   PUSH EDI
004024b0  e85b000000           CALL 0x00402510
004024b5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004024b9  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004024bd  83c414               ADD ESP,0x14
004024c0  8d0c82               LEA ECX,[EDX + EAX*0x4]
004024c3  51                   PUSH ECX
004024c4  e8d7120000           CALL 0x004037a0
004024c9  8bf0                 MOV ESI,EAX
004024cb  83c404               ADD ESP,0x4
004024ce  85f6                 TEST ESI,ESI
004024d0  750a                 JNZ 0x004024dc
004024d2  6a08                 PUSH 0x8
004024d4  e857efffff           CALL 0x00401430
004024d9  83c404               ADD ESP,0x4
004024dc  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004024e0  8d54240c             LEA EDX,[ESP + 0xc]
004024e4  52                   PUSH EDX
004024e5  8d44240c             LEA EAX,[ESP + 0xc]
004024e9  8d148e               LEA EDX,[ESI + ECX*0x4]
004024ec  50                   PUSH EAX
004024ed  52                   PUSH EDX
004024ee  56                   PUSH ESI
004024ef  57                   PUSH EDI
004024f0  e81b000000           CALL 0x00402510
004024f5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004024f9  83c414               ADD ESP,0x14
004024fc  48                   DEC EAX
004024fd  8935708a4000         MOV dword ptr [0x00408a70],ESI
00402503  5f                   POP EDI
00402504  a36c8a4000           MOV [0x00408a6c],EAX
00402509  5e                   POP ESI
0040250a  83c408               ADD ESP,0x8
0040250d  c3                   RET
; undefined 2 bytes at 0040250e

; ==== FUNCTION FUN_00402510 entry=00402510 sig=undefined __cdecl FUN_00402510(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00402510  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402514  53                   PUSH EBX
00402515  55                   PUSH EBP
00402516  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
0040251a  56                   PUSH ESI
0040251b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040251f  57                   PUSH EDI
00402520  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00402524  85ed                 TEST EBP,EBP
00402526  c70700000000         MOV dword ptr [EDI],0x0
0040252c  c70001000000         MOV dword ptr [EAX],0x1
00402532  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402536  bb04000000           MOV EBX,0x4
0040253b  7409                 JZ 0x00402546
0040253d  897500               MOV dword ptr [EBP],ESI
00402540  03eb                 ADD EBP,EBX
00402542  896c2418             MOV dword ptr [ESP + 0x18],EBP
00402546  803822               CMP byte ptr [EAX],0x22
00402549  7556                 JNZ 0x004025a1
0040254b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040254e  40                   INC EAX
0040254f  80f922               CMP CL,0x22
00402552  7438                 JZ 0x0040258c
00402554  84c9                 TEST CL,CL
00402556  7434                 JZ 0x0040258c
00402558  81e1ff000000         AND ECX,0xff
0040255e  8499b18b4000         TEST byte ptr [ECX + 0x408bb1],BL
00402564  740f                 JZ 0x00402575
00402566  8b17                 MOV EDX,dword ptr [EDI]
00402568  42                   INC EDX
00402569  85f6                 TEST ESI,ESI
0040256b  8917                 MOV dword ptr [EDI],EDX
0040256d  7406                 JZ 0x00402575
0040256f  8a08                 MOV CL,byte ptr [EAX]
00402571  880e                 MOV byte ptr [ESI],CL
00402573  46                   INC ESI
00402574  40                   INC EAX
00402575  8b17                 MOV EDX,dword ptr [EDI]
00402577  42                   INC EDX
00402578  85f6                 TEST ESI,ESI
0040257a  8917                 MOV dword ptr [EDI],EDX
0040257c  7405                 JZ 0x00402583
0040257e  8a10                 MOV DL,byte ptr [EAX]
00402580  8816                 MOV byte ptr [ESI],DL
00402582  46                   INC ESI
00402583  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402586  40                   INC EAX
00402587  80f922               CMP CL,0x22
0040258a  75c8                 JNZ 0x00402554
0040258c  8b17                 MOV EDX,dword ptr [EDI]
0040258e  42                   INC EDX
0040258f  85f6                 TEST ESI,ESI
00402591  8917                 MOV dword ptr [EDI],EDX
00402593  7404                 JZ 0x00402599
00402595  c60600               MOV byte ptr [ESI],0x0
00402598  46                   INC ESI
00402599  803822               CMP byte ptr [EAX],0x22
0040259c  7556                 JNZ 0x004025f4
0040259e  40                   INC EAX
0040259f  eb53                 JMP 0x004025f4
004025a1  8b17                 MOV EDX,dword ptr [EDI]
004025a3  42                   INC EDX
004025a4  85f6                 TEST ESI,ESI
004025a6  8917                 MOV dword ptr [EDI],EDX
004025a8  7405                 JZ 0x004025af
004025aa  8a08                 MOV CL,byte ptr [EAX]
004025ac  880e                 MOV byte ptr [ESI],CL
004025ae  46                   INC ESI
004025af  8a08                 MOV CL,byte ptr [EAX]
004025b1  40                   INC EAX
004025b2  884c2424             MOV byte ptr [ESP + 0x24],CL
004025b6  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004025ba  81e2ff000000         AND EDX,0xff
004025c0  849ab18b4000         TEST byte ptr [EDX + 0x408bb1],BL
004025c6  740f                 JZ 0x004025d7
004025c8  8b17                 MOV EDX,dword ptr [EDI]
004025ca  42                   INC EDX
004025cb  85f6                 TEST ESI,ESI
004025cd  8917                 MOV dword ptr [EDI],EDX
004025cf  7405                 JZ 0x004025d6
004025d1  8a10                 MOV DL,byte ptr [EAX]
004025d3  8816                 MOV byte ptr [ESI],DL
004025d5  46                   INC ESI
004025d6  40                   INC EAX
004025d7  80f920               CMP CL,0x20
004025da  7409                 JZ 0x004025e5
004025dc  84c9                 TEST CL,CL
004025de  7409                 JZ 0x004025e9
004025e0  80f909               CMP CL,0x9
004025e3  75bc                 JNZ 0x004025a1
004025e5  84c9                 TEST CL,CL
004025e7  7503                 JNZ 0x004025ec
004025e9  48                   DEC EAX
004025ea  eb08                 JMP 0x004025f4
004025ec  85f6                 TEST ESI,ESI
004025ee  7404                 JZ 0x004025f4
004025f0  c646ff00             MOV byte ptr [ESI + -0x1],0x0
004025f4  33d2                 XOR EDX,EDX
004025f6  89542424             MOV dword ptr [ESP + 0x24],EDX
004025fa  803800               CMP byte ptr [EAX],0x0
004025fd  0f8403010000         JZ 0x00402706
00402603  8a08                 MOV CL,byte ptr [EAX]
00402605  80f920               CMP CL,0x20
00402608  7405                 JZ 0x0040260f
0040260a  80f909               CMP CL,0x9
0040260d  7503                 JNZ 0x00402612
0040260f  40                   INC EAX
00402610  ebf1                 JMP 0x00402603
00402612  803800               CMP byte ptr [EAX],0x0
00402615  0f84eb000000         JZ 0x00402706
0040261b  85ed                 TEST EBP,EBP
0040261d  7409                 JZ 0x00402628
0040261f  897500               MOV dword ptr [EBP],ESI
00402622  03eb                 ADD EBP,EBX
00402624  896c2418             MOV dword ptr [ESP + 0x18],EBP
00402628  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040262c  ff01                 INC dword ptr [ECX]
0040262e  8a18                 MOV BL,byte ptr [EAX]
00402630  33c9                 XOR ECX,ECX
00402632  80fb5c               CMP BL,0x5c
00402635  bd01000000           MOV EBP,0x1
0040263a  750a                 JNZ 0x00402646
0040263c  8a5801               MOV BL,byte ptr [EAX + 0x1]
0040263f  40                   INC EAX
00402640  41                   INC ECX
00402641  80fb5c               CMP BL,0x5c
00402644  74f6                 JZ 0x0040263c
00402646  803822               CMP byte ptr [EAX],0x22
00402649  7525                 JNZ 0x00402670
0040264b  f6c101               TEST CL,0x1
0040264e  751e                 JNZ 0x0040266e
00402650  85d2                 TEST EDX,EDX
00402652  7409                 JZ 0x0040265d
00402654  80780122             CMP byte ptr [EAX + 0x1],0x22
00402658  7503                 JNZ 0x0040265d
0040265a  40                   INC EAX
0040265b  eb02                 JMP 0x0040265f
0040265d  33ed                 XOR EBP,EBP
0040265f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00402663  33d2                 XOR EDX,EDX
00402665  85db                 TEST EBX,EBX
00402667  0f94c2               SETZ DL
0040266a  89542424             MOV dword ptr [ESP + 0x24],EDX
0040266e  d1e9                 SHR ECX,0x1
00402670  8bd9                 MOV EBX,ECX
00402672  49                   DEC ECX
00402673  85db                 TEST EBX,EBX
00402675  7411                 JZ 0x00402688
00402677  41                   INC ECX
00402678  85f6                 TEST ESI,ESI
0040267a  7404                 JZ 0x00402680
0040267c  c6065c               MOV byte ptr [ESI],0x5c
0040267f  46                   INC ESI
00402680  8b1f                 MOV EBX,dword ptr [EDI]
00402682  43                   INC EBX
00402683  49                   DEC ECX
00402684  891f                 MOV dword ptr [EDI],EBX
00402686  75f0                 JNZ 0x00402678
00402688  8a08                 MOV CL,byte ptr [EAX]
0040268a  84c9                 TEST CL,CL
0040268c  745d                 JZ 0x004026eb
0040268e  85d2                 TEST EDX,EDX
00402690  750a                 JNZ 0x0040269c
00402692  80f920               CMP CL,0x20
00402695  7454                 JZ 0x004026eb
00402697  80f909               CMP CL,0x9
0040269a  744f                 JZ 0x004026eb
0040269c  85ed                 TEST EBP,EBP
0040269e  7445                 JZ 0x004026e5
004026a0  85f6                 TEST ESI,ESI
004026a2  742a                 JZ 0x004026ce
004026a4  8bd9                 MOV EBX,ECX
004026a6  81e3ff000000         AND EBX,0xff
004026ac  f683b18b400004       TEST byte ptr [EBX + 0x408bb1],0x4
004026b3  7409                 JZ 0x004026be
004026b5  880e                 MOV byte ptr [ESI],CL
004026b7  8b0f                 MOV ECX,dword ptr [EDI]
004026b9  46                   INC ESI
004026ba  40                   INC EAX
004026bb  41                   INC ECX
004026bc  890f                 MOV dword ptr [EDI],ECX
004026be  8a08                 MOV CL,byte ptr [EAX]
004026c0  880e                 MOV byte ptr [ESI],CL
004026c2  8b0f                 MOV ECX,dword ptr [EDI]
004026c4  46                   INC ESI
004026c5  41                   INC ECX
004026c6  890f                 MOV dword ptr [EDI],ECX
004026c8  40                   INC EAX
004026c9  e960ffffff           JMP 0x0040262e
004026ce  81e1ff000000         AND ECX,0xff
004026d4  f681b18b400004       TEST byte ptr [ECX + 0x408bb1],0x4
004026db  7406                 JZ 0x004026e3
004026dd  8b0f                 MOV ECX,dword ptr [EDI]
004026df  40                   INC EAX
004026e0  41                   INC ECX
004026e1  890f                 MOV dword ptr [EDI],ECX
004026e3  ff07                 INC dword ptr [EDI]
004026e5  40                   INC EAX
004026e6  e943ffffff           JMP 0x0040262e
004026eb  85f6                 TEST ESI,ESI
004026ed  7404                 JZ 0x004026f3
004026ef  c60600               MOV byte ptr [ESI],0x0
004026f2  46                   INC ESI
004026f3  8b0f                 MOV ECX,dword ptr [EDI]
004026f5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004026f9  41                   INC ECX
004026fa  bb04000000           MOV EBX,0x4
004026ff  890f                 MOV dword ptr [EDI],ECX
00402701  e9f4feffff           JMP 0x004025fa
00402706  85ed                 TEST EBP,EBP
00402708  7407                 JZ 0x00402711
0040270a  c7450000000000       MOV dword ptr [EBP],0x0
00402711  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402715  5f                   POP EDI
00402716  5e                   POP ESI
00402717  5d                   POP EBP
00402718  8b08                 MOV ECX,dword ptr [EAX]
0040271a  5b                   POP EBX
0040271b  41                   INC ECX
0040271c  8908                 MOV dword ptr [EAX],ECX
0040271e  c3                   RET
; undefined 1 bytes at 0040271f

; ==== FUNCTION FUN_00402720 entry=00402720 sig=LPSTR __stdcall FUN_00402720(void)
00402720  a1a88b4000           MOV EAX,[0x00408ba8]
00402725  53                   PUSH EBX
00402726  55                   PUSH EBP
00402727  8b2df0a04000         MOV EBP,dword ptr [0x0040a0f0]
0040272d  56                   PUSH ESI
0040272e  33f6                 XOR ESI,ESI
00402730  33db                 XOR EBX,EBX
00402732  57                   PUSH EDI
00402733  8b3d48a14000         MOV EDI,dword ptr [0x0040a148]
00402739  85c0                 TEST EAX,EAX
0040273b  7525                 JNZ 0x00402762
0040273d  ffd7                 CALL EDI
0040273f  8bf0                 MOV ESI,EAX
00402741  85f6                 TEST ESI,ESI
00402743  7407                 JZ 0x0040274c
00402745  b801000000           MOV EAX,0x1
0040274a  eb11                 JMP 0x0040275d
0040274c  ffd5                 CALL EBP
0040274e  8bd8                 MOV EBX,EAX
00402750  85db                 TEST EBX,EBX
00402752  0f8417010000         JZ 0x0040286f
00402758  b802000000           MOV EAX,0x2
0040275d  a3a88b4000           MOV [0x00408ba8],EAX
00402762  83f801               CMP EAX,0x1
00402765  0f8597000000         JNZ 0x00402802
0040276b  85f6                 TEST ESI,ESI
0040276d  750c                 JNZ 0x0040277b
0040276f  ffd7                 CALL EDI
00402771  8bf0                 MOV ESI,EAX
00402773  85f6                 TEST ESI,ESI
00402775  0f84f4000000         JZ 0x0040286f
0040277b  66833e00             CMP word ptr [ESI],0x0
0040277f  8bc6                 MOV EAX,ESI
00402781  7412                 JZ 0x00402795
00402783  83c002               ADD EAX,0x2
00402786  66833800             CMP word ptr [EAX],0x0
0040278a  75f7                 JNZ 0x00402783
0040278c  83c002               ADD EAX,0x2
0040278f  66833800             CMP word ptr [EAX],0x0
00402793  75ee                 JNZ 0x00402783
00402795  2bc6                 SUB EAX,ESI
00402797  6a00                 PUSH 0x0
00402799  d1f8                 SAR EAX,0x1
0040279b  40                   INC EAX
0040279c  6a00                 PUSH 0x0
0040279e  8be8                 MOV EBP,EAX
004027a0  6a00                 PUSH 0x0
004027a2  6a00                 PUSH 0x0
004027a4  55                   PUSH EBP
004027a5  56                   PUSH ESI
004027a6  6a00                 PUSH 0x0
004027a8  6a00                 PUSH 0x0
004027aa  ff1508a14000         CALL dword ptr [0x0040a108]
004027b0  8bf8                 MOV EDI,EAX
004027b2  85ff                 TEST EDI,EDI
004027b4  743e                 JZ 0x004027f4
004027b6  57                   PUSH EDI
004027b7  e8e40f0000           CALL 0x004037a0
004027bc  8bd8                 MOV EBX,EAX
004027be  83c404               ADD ESP,0x4
004027c1  85db                 TEST EBX,EBX
004027c3  742f                 JZ 0x004027f4
004027c5  6a00                 PUSH 0x0
004027c7  6a00                 PUSH 0x0
004027c9  57                   PUSH EDI
004027ca  53                   PUSH EBX
004027cb  55                   PUSH EBP
004027cc  56                   PUSH ESI
004027cd  6a00                 PUSH 0x0
004027cf  6a00                 PUSH 0x0
004027d1  ff1508a14000         CALL dword ptr [0x0040a108]
004027d7  85c0                 TEST EAX,EAX
004027d9  750b                 JNZ 0x004027e6
004027db  53                   PUSH EBX
004027dc  e86f0f0000           CALL 0x00403750
004027e1  83c404               ADD ESP,0x4
004027e4  33db                 XOR EBX,EBX
004027e6  56                   PUSH ESI
004027e7  ff1540a14000         CALL dword ptr [0x0040a140]
004027ed  8bc3                 MOV EAX,EBX
004027ef  5f                   POP EDI
004027f0  5e                   POP ESI
004027f1  5d                   POP EBP
004027f2  5b                   POP EBX
004027f3  c3                   RET
004027f4  56                   PUSH ESI
004027f5  ff1540a14000         CALL dword ptr [0x0040a140]
004027fb  33c0                 XOR EAX,EAX
004027fd  5f                   POP EDI
004027fe  5e                   POP ESI
004027ff  5d                   POP EBP
00402800  5b                   POP EBX
00402801  c3                   RET
00402802  83f802               CMP EAX,0x2
00402805  7568                 JNZ 0x0040286f
00402807  85db                 TEST EBX,EBX
00402809  7508                 JNZ 0x00402813
0040280b  ffd5                 CALL EBP
0040280d  8bd8                 MOV EBX,EAX
0040280f  85db                 TEST EBX,EBX
00402811  745c                 JZ 0x0040286f
00402813  8a0b                 MOV CL,byte ptr [EBX]
00402815  8bc3                 MOV EAX,EBX
00402817  84c9                 TEST CL,CL
00402819  7410                 JZ 0x0040282b
0040281b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040281e  40                   INC EAX
0040281f  84c9                 TEST CL,CL
00402821  75f8                 JNZ 0x0040281b
00402823  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402826  40                   INC EAX
00402827  84c9                 TEST CL,CL
00402829  75f0                 JNZ 0x0040281b
0040282b  2bc3                 SUB EAX,EBX
0040282d  40                   INC EAX
0040282e  8bf0                 MOV ESI,EAX
00402830  56                   PUSH ESI
00402831  e86a0f0000           CALL 0x004037a0
00402836  8be8                 MOV EBP,EAX
00402838  83c404               ADD ESP,0x4
0040283b  85ed                 TEST EBP,EBP
0040283d  750e                 JNZ 0x0040284d
0040283f  53                   PUSH EBX
00402840  ff153ca14000         CALL dword ptr [0x0040a13c]
00402846  33c0                 XOR EAX,EAX
00402848  5f                   POP EDI
00402849  5e                   POP ESI
0040284a  5d                   POP EBP
0040284b  5b                   POP EBX
0040284c  c3                   RET
0040284d  8bce                 MOV ECX,ESI
0040284f  8bf3                 MOV ESI,EBX
00402851  8bc1                 MOV EAX,ECX
00402853  8bfd                 MOV EDI,EBP
00402855  c1e902               SHR ECX,0x2
00402858  f3a5                 MOVSD.REP ES:EDI,ESI
0040285a  8bc8                 MOV ECX,EAX
0040285c  53                   PUSH EBX
0040285d  83e103               AND ECX,0x3
00402860  f3a4                 MOVSB.REP ES:EDI,ESI
00402862  ff153ca14000         CALL dword ptr [0x0040a13c]
00402868  8bc5                 MOV EAX,EBP
0040286a  5f                   POP EDI
0040286b  5e                   POP ESI
0040286c  5d                   POP EBP
0040286d  5b                   POP EBX
0040286e  c3                   RET
0040286f  5f                   POP EDI
00402870  5e                   POP ESI
00402871  5d                   POP EBP
00402872  33c0                 XOR EAX,EAX
00402874  5b                   POP EBX
00402875  c3                   RET
; undefined 10 bytes at 00402876

; ==== FUNCTION FUN_00402880 entry=00402880 sig=undefined4 __cdecl FUN_00402880(int param_1)
00402880  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402884  83ec14               SUB ESP,0x14
00402887  53                   PUSH EBX
00402888  55                   PUSH EBP
00402889  56                   PUSH ESI
0040288a  57                   PUSH EDI
0040288b  50                   PUSH EAX
0040288c  e8df010000           CALL 0x00402a70
00402891  8be8                 MOV EBP,EAX
00402893  a1b48c4000           MOV EAX,[0x00408cb4]
00402898  83c404               ADD ESP,0x4
0040289b  3be8                 CMP EBP,EAX
0040289d  896c2428             MOV dword ptr [ESP + 0x28],EBP
004028a1  750a                 JNZ 0x004028ad
004028a3  33c0                 XOR EAX,EAX
004028a5  5f                   POP EDI
004028a6  5e                   POP ESI
004028a7  5d                   POP EBP
004028a8  5b                   POP EBX
004028a9  83c414               ADD ESP,0x14
004028ac  c3                   RET
004028ad  33f6                 XOR ESI,ESI
004028af  3bee                 CMP EBP,ESI
004028b1  750f                 JNZ 0x004028c2
004028b3  e868020000           CALL 0x00402b20
004028b8  33c0                 XOR EAX,EAX
004028ba  5f                   POP EDI
004028bb  5e                   POP ESI
004028bc  5d                   POP EBP
004028bd  5b                   POP EBX
004028be  83c414               ADD ESP,0x14
004028c1  c3                   RET
004028c2  33d2                 XOR EDX,EDX
004028c4  b840614000           MOV EAX,0x406140
004028c9  3928                 CMP dword ptr [EAX],EBP
004028cb  0f84f3000000         JZ 0x004029c4
004028d1  83c030               ADD EAX,0x30
004028d4  42                   INC EDX
004028d5  3d30624000           CMP EAX,0x406230
004028da  72ed                 JC 0x004028c9
004028dc  8d4c2410             LEA ECX,[ESP + 0x10]
004028e0  51                   PUSH ECX
004028e1  55                   PUSH EBP
004028e2  ff1504a14000         CALL dword ptr [0x0040a104]
004028e8  83f801               CMP EAX,0x1
004028eb  0f85b1000000         JNZ 0x004029a2
004028f1  b940000000           MOV ECX,0x40
004028f6  33c0                 XOR EAX,EAX
004028f8  bfb08b4000           MOV EDI,0x408bb0
004028fd  f3ab                 STOSD.REP ES:EDI
004028ff  aa                   STOSB ES:EDI
00402900  837c241001           CMP dword ptr [ESP + 0x10],0x1
00402905  7671                 JBE 0x00402978
00402907  8a442416             MOV AL,byte ptr [ESP + 0x16]
0040290b  84c0                 TEST AL,AL
0040290d  7437                 JZ 0x00402946
0040290f  8d542417             LEA EDX,[ESP + 0x17]
00402913  8a0a                 MOV CL,byte ptr [EDX]
00402915  84c9                 TEST CL,CL
00402917  742d                 JZ 0x00402946
00402919  33c0                 XOR EAX,EAX
0040291b  81e1ff000000         AND ECX,0xff
00402921  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00402924  3bc1                 CMP EAX,ECX
00402926  7714                 JA 0x0040293c
00402928  8a98b18b4000         MOV BL,byte ptr [EAX + 0x408bb1]
0040292e  80cb04               OR BL,0x4
00402931  8898b18b4000         MOV byte ptr [EAX + 0x408bb1],BL
00402937  40                   INC EAX
00402938  3bc1                 CMP EAX,ECX
0040293a  76ec                 JBE 0x00402928
0040293c  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040293f  83c202               ADD EDX,0x2
00402942  84c0                 TEST AL,AL
00402944  75cd                 JNZ 0x00402913
00402946  b801000000           MOV EAX,0x1
0040294b  8a98b18b4000         MOV BL,byte ptr [EAX + 0x408bb1]
00402951  80cb08               OR BL,0x8
00402954  8898b18b4000         MOV byte ptr [EAX + 0x408bb1],BL
0040295a  40                   INC EAX
0040295b  3dff000000           CMP EAX,0xff
00402960  72e9                 JC 0x0040294b
00402962  55                   PUSH EBP
00402963  892db48c4000         MOV dword ptr [0x00408cb4],EBP
00402969  e852010000           CALL 0x00402ac0
0040296e  83c404               ADD ESP,0x4
00402971  a3b88c4000           MOV [0x00408cb8],EAX
00402976  eb0c                 JMP 0x00402984
00402978  8935b48c4000         MOV dword ptr [0x00408cb4],ESI
0040297e  8935b88c4000         MOV dword ptr [0x00408cb8],ESI
00402984  33d2                 XOR EDX,EDX
00402986  33c0                 XOR EAX,EAX
00402988  8915c08c4000         MOV dword ptr [0x00408cc0],EDX
0040298e  8915c48c4000         MOV dword ptr [0x00408cc4],EDX
00402994  8915c88c4000         MOV dword ptr [0x00408cc8],EDX
0040299a  5f                   POP EDI
0040299b  5e                   POP ESI
0040299c  5d                   POP EBP
0040299d  5b                   POP EBX
0040299e  83c414               ADD ESP,0x14
004029a1  c3                   RET
004029a2  3935cc8c4000         CMP dword ptr [0x00408ccc],ESI
004029a8  740f                 JZ 0x004029b9
004029aa  e871010000           CALL 0x00402b20
004029af  33c0                 XOR EAX,EAX
004029b1  5f                   POP EDI
004029b2  5e                   POP ESI
004029b3  5d                   POP EBP
004029b4  5b                   POP EBX
004029b5  83c414               ADD ESP,0x14
004029b8  c3                   RET
004029b9  83c8ff               OR EAX,0xffffffff
004029bc  5f                   POP EDI
004029bd  5e                   POP ESI
004029be  5d                   POP EBP
004029bf  5b                   POP EBX
004029c0  83c414               ADD ESP,0x14
004029c3  c3                   RET
004029c4  b940000000           MOV ECX,0x40
004029c9  33c0                 XOR EAX,EAX
004029cb  bfb08b4000           MOV EDI,0x408bb0
004029d0  8d1c52               LEA EBX,[EDX + EDX*0x2]
004029d3  f3ab                 STOSD.REP ES:EDI
004029d5  aa                   STOSB ES:EDI
004029d6  33ff                 XOR EDI,EDI
004029d8  c1e304               SHL EBX,0x4
004029db  8dab50614000         LEA EBP,[EBX + 0x406150]
004029e1  8a4500               MOV AL,byte ptr [EBP]
004029e4  8bf5                 MOV ESI,EBP
004029e6  84c0                 TEST AL,AL
004029e8  7430                 JZ 0x00402a1a
004029ea  8a4e01               MOV CL,byte ptr [ESI + 0x1]
004029ed  84c9                 TEST CL,CL
004029ef  7429                 JZ 0x00402a1a
004029f1  33c0                 XOR EAX,EAX
004029f3  81e1ff000000         AND ECX,0xff
004029f9  8a06                 MOV AL,byte ptr [ESI]
004029fb  3bc1                 CMP EAX,ECX
004029fd  7711                 JA 0x00402a10
004029ff  8a9738614000         MOV DL,byte ptr [EDI + 0x406138]
00402a05  0890b18b4000         OR byte ptr [EAX + 0x408bb1],DL
00402a0b  40                   INC EAX
00402a0c  3bc1                 CMP EAX,ECX
00402a0e  76f5                 JBE 0x00402a05
00402a10  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402a13  83c602               ADD ESI,0x2
00402a16  84c0                 TEST AL,AL
00402a18  75d0                 JNZ 0x004029ea
00402a1a  47                   INC EDI
00402a1b  83c508               ADD EBP,0x8
00402a1e  83ff04               CMP EDI,0x4
00402a21  72be                 JC 0x004029e1
00402a23  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402a27  50                   PUSH EAX
00402a28  a3b48c4000           MOV [0x00408cb4],EAX
00402a2d  e88e000000           CALL 0x00402ac0
00402a32  8b8b44614000         MOV ECX,dword ptr [EBX + 0x406144]
00402a38  8b9348614000         MOV EDX,dword ptr [EBX + 0x406148]
00402a3e  a3b88c4000           MOV [0x00408cb8],EAX
00402a43  8d8344614000         LEA EAX,[EBX + 0x406144]
00402a49  83c404               ADD ESP,0x4
00402a4c  890dc08c4000         MOV dword ptr [0x00408cc0],ECX
00402a52  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00402a55  8915c48c4000         MOV dword ptr [0x00408cc4],EDX
00402a5b  5f                   POP EDI
00402a5c  5e                   POP ESI
00402a5d  a3c88c4000           MOV [0x00408cc8],EAX
00402a62  5d                   POP EBP
00402a63  33c0                 XOR EAX,EAX
00402a65  5b                   POP EBX
00402a66  83c414               ADD ESP,0x14
00402a69  c3                   RET
; undefined 6 bytes at 00402a6a

; ==== FUNCTION FUN_00402a70 entry=00402a70 sig=int __cdecl FUN_00402a70(int param_1)
00402a70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402a74  c705cc8c400000000000 MOV dword ptr [0x00408ccc],0x0
00402a7e  83f8fe               CMP EAX,-0x2
00402a81  7510                 JNZ 0x00402a93
00402a83  c705cc8c400001000000 MOV dword ptr [0x00408ccc],0x1
00402a8d  ff2558a14000         JMP dword ptr [0x0040a158]
00402a93  83f8fd               CMP EAX,-0x3
00402a96  7510                 JNZ 0x00402aa8
00402a98  c705cc8c400001000000 MOV dword ptr [0x00408ccc],0x1
00402aa2  ff2554a14000         JMP dword ptr [0x0040a154]
00402aa8  83f8fc               CMP EAX,-0x4
00402aab  750f                 JNZ 0x00402abc
00402aad  a1f08c4000           MOV EAX,[0x00408cf0]
00402ab2  c705cc8c400001000000 MOV dword ptr [0x00408ccc],0x1
00402abc  c3                   RET
; undefined 3 bytes at 00402abd

; ==== FUNCTION FUN_00402ac0 entry=00402ac0 sig=undefined4 __cdecl FUN_00402ac0(undefined4 param_1)
00402ac0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402ac4  055cfcffff           ADD EAX,0xfffffc5c
00402ac9  83f812               CMP EAX,0x12
00402acc  7727                 JA 0x00402af5
00402ace  33c9                 XOR ECX,ECX
00402ad0  8a880c2b4000         MOV CL,byte ptr [EAX + 0x402b0c]
switchD_00402ad6::switchD:
00402ad6  ff248df82a4000       JMP dword ptr [ECX*0x4 + 0x402af8]
switchD_00402ad6::caseD_3a4:
00402add  b811040000           MOV EAX,0x411
00402ae2  c3                   RET
switchD_00402ad6::caseD_3a8:
00402ae3  b804080000           MOV EAX,0x804
00402ae8  c3                   RET
switchD_00402ad6::caseD_3b5:
00402ae9  b812040000           MOV EAX,0x412
00402aee  c3                   RET
switchD_00402ad6::caseD_3b6:
00402aef  b804040000           MOV EAX,0x404
00402af4  c3                   RET
switchD_00402ad6::caseD_3a5:
00402af5  33c0                 XOR EAX,EAX
00402af7  c3                   RET
switchD_00402ad6::switchdataD_00402af8:
00402af8  addr 00402add
00402afc  addr 00402ae3
00402b00  addr 00402ae9
00402b04  addr 00402aef
00402b08  addr 00402af5
switchD_00402ad6::switchdataD_00402b0c:
00402b0c  db 0h
00402b0d  db 4h
00402b0e  db 4h
00402b0f  db 4h
00402b10  db 1h
00402b11  db 4h
00402b12  db 4h
00402b13  db 4h
00402b14  db 4h
00402b15  db 4h
00402b16  db 4h
00402b17  db 4h
00402b18  db 4h
00402b19  db 4h
00402b1a  db 4h
00402b1b  db 4h
00402b1c  db 4h
00402b1d  db 2h
00402b1e  db 3h
; undefined 1 bytes at 00402b1f

; ==== FUNCTION FUN_00402b20 entry=00402b20 sig=undefined __stdcall FUN_00402b20(void)
00402b20  57                   PUSH EDI
00402b21  b940000000           MOV ECX,0x40
00402b26  33c0                 XOR EAX,EAX
00402b28  bfb08b4000           MOV EDI,0x408bb0
00402b2d  f3ab                 STOSD.REP ES:EDI
00402b2f  aa                   STOSB ES:EDI
00402b30  33c0                 XOR EAX,EAX
00402b32  5f                   POP EDI
00402b33  a3b48c4000           MOV [0x00408cb4],EAX
00402b38  a3b88c4000           MOV [0x00408cb8],EAX
00402b3d  a3c08c4000           MOV [0x00408cc0],EAX
00402b42  a3c48c4000           MOV [0x00408cc4],EAX
00402b47  a3c88c4000           MOV [0x00408cc8],EAX
00402b4c  c3                   RET
; undefined 3 bytes at 00402b4d

; ==== FUNCTION FUN_00402b50 entry=00402b50 sig=undefined __stdcall FUN_00402b50(void)
00402b50  6afd                 PUSH -0x3
00402b52  e829fdffff           CALL 0x00402880
00402b57  83c404               ADD ESP,0x4
00402b5a  c3                   RET
; undefined 5 bytes at 00402b5b

; ==== FUNCTION FUN_00402b60 entry=00402b60 sig=undefined __stdcall FUN_00402b60(void)
00402b60  83ec48               SUB ESP,0x48
00402b63  53                   PUSH EBX
00402b64  55                   PUSH EBP
00402b65  56                   PUSH ESI
00402b66  57                   PUSH EDI
00402b67  6800010000           PUSH 0x100
00402b6c  e82f0c0000           CALL 0x004037a0
00402b71  8bf0                 MOV ESI,EAX
00402b73  83c404               ADD ESP,0x4
00402b76  85f6                 TEST ESI,ESI
00402b78  750a                 JNZ 0x00402b84
00402b7a  6a1b                 PUSH 0x1b
00402b7c  e8afe8ffff           CALL 0x00401430
00402b81  83c404               ADD ESP,0x4
00402b84  8d8600010000         LEA EAX,[ESI + 0x100]
00402b8a  8935409d4000         MOV dword ptr [0x00409d40],ESI
00402b90  3bf0                 CMP ESI,EAX
00402b92  c705409e400020000000 MOV dword ptr [0x00409e40],0x20
00402b9c  b30a                 MOV BL,0xa
00402b9e  7320                 JNC 0x00402bc0
00402ba0  c6460400             MOV byte ptr [ESI + 0x4],0x0
00402ba4  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00402baa  885e05               MOV byte ptr [ESI + 0x5],BL
00402bad  8b0d409d4000         MOV ECX,dword ptr [0x00409d40]
00402bb3  83c608               ADD ESI,0x8
00402bb6  81c100010000         ADD ECX,0x100
00402bbc  3bf1                 CMP ESI,ECX
00402bbe  72e0                 JC 0x00402ba0
00402bc0  8d542414             LEA EDX,[ESP + 0x14]
00402bc4  52                   PUSH EDX
00402bc5  ff1520a14000         CALL dword ptr [0x0040a120]
00402bcb  66837c244600         CMP word ptr [ESP + 0x46],0x0
00402bd1  0f84f2000000         JZ 0x00402cc9
00402bd7  8b442448             MOV EAX,dword ptr [ESP + 0x48]
00402bdb  85c0                 TEST EAX,EAX
00402bdd  0f84e6000000         JZ 0x00402cc9
00402be3  8b08                 MOV ECX,dword ptr [EAX]
00402be5  8d7804               LEA EDI,[EAX + 0x4]
00402be8  81f900080000         CMP ECX,0x800
00402bee  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402bf2  8d2c0f               LEA EBP,[EDI + ECX*0x1]
00402bf5  7c08                 JL 0x00402bff
00402bf7  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
00402bff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402c03  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
00402c09  3bc8                 CMP ECX,EAX
00402c0b  7d69                 JGE 0x00402c76
00402c0d  be449d4000           MOV ESI,0x409d44
00402c12  6800010000           PUSH 0x100
00402c17  e8840b0000           CALL 0x004037a0
00402c1c  83c404               ADD ESP,0x4
00402c1f  85c0                 TEST EAX,EAX
00402c21  7449                 JZ 0x00402c6c
00402c23  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
00402c29  8906                 MOV dword ptr [ESI],EAX
00402c2b  83c120               ADD ECX,0x20
00402c2e  890d409e4000         MOV dword ptr [0x00409e40],ECX
00402c34  8d8800010000         LEA ECX,[EAX + 0x100]
00402c3a  3bc1                 CMP EAX,ECX
00402c3c  731c                 JNC 0x00402c5a
00402c3e  c6400400             MOV byte ptr [EAX + 0x4],0x0
00402c42  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00402c48  885805               MOV byte ptr [EAX + 0x5],BL
00402c4b  8b16                 MOV EDX,dword ptr [ESI]
00402c4d  83c008               ADD EAX,0x8
00402c50  81c200010000         ADD EDX,0x100
00402c56  3bc2                 CMP EAX,EDX
00402c58  72e4                 JC 0x00402c3e
00402c5a  a1409e4000           MOV EAX,[0x00409e40]
00402c5f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402c63  83c604               ADD ESI,0x4
00402c66  3bc1                 CMP EAX,ECX
00402c68  7ca8                 JL 0x00402c12
00402c6a  eb0a                 JMP 0x00402c76
00402c6c  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
00402c72  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402c76  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402c7a  33f6                 XOR ESI,ESI
00402c7c  85c0                 TEST EAX,EAX
00402c7e  7e49                 JLE 0x00402cc9
00402c80  8b4d00               MOV ECX,dword ptr [EBP]
00402c83  83f9ff               CMP ECX,-0x1
00402c86  7434                 JZ 0x00402cbc
00402c88  8a07                 MOV AL,byte ptr [EDI]
00402c8a  a801                 TEST AL,0x1
00402c8c  742e                 JZ 0x00402cbc
00402c8e  a808                 TEST AL,0x8
00402c90  750b                 JNZ 0x00402c9d
00402c92  51                   PUSH ECX
00402c93  ff1564a14000         CALL dword ptr [0x0040a164]
00402c99  85c0                 TEST EAX,EAX
00402c9b  741f                 JZ 0x00402cbc
00402c9d  8bd6                 MOV EDX,ESI
00402c9f  8bc6                 MOV EAX,ESI
00402ca1  c1fa05               SAR EDX,0x5
00402ca4  83e01f               AND EAX,0x1f
00402ca7  8b0c95409d4000       MOV ECX,dword ptr [EDX*0x4 + 0x409d40]
00402cae  8b5500               MOV EDX,dword ptr [EBP]
00402cb1  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00402cb4  8d04c1               LEA EAX,[ECX + EAX*0x8]
00402cb7  8a0f                 MOV CL,byte ptr [EDI]
00402cb9  884804               MOV byte ptr [EAX + 0x4],CL
00402cbc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402cc0  46                   INC ESI
00402cc1  47                   INC EDI
00402cc2  83c504               ADD EBP,0x4
00402cc5  3bf0                 CMP ESI,EAX
00402cc7  7cb7                 JL 0x00402c80
00402cc9  8b2d60a14000         MOV EBP,dword ptr [0x0040a160]
00402ccf  33db                 XOR EBX,EBX
00402cd1  8b15409d4000         MOV EDX,dword ptr [0x00409d40]
00402cd7  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
00402cda  8d34da               LEA ESI,[EDX + EBX*0x8]
00402cdd  83f8ff               CMP EAX,-0x1
00402ce0  7554                 JNZ 0x00402d36
00402ce2  85db                 TEST EBX,EBX
00402ce4  c6460481             MOV byte ptr [ESI + 0x4],0x81
00402ce8  7507                 JNZ 0x00402cf1
00402cea  b8f6ffffff           MOV EAX,0xfffffff6
00402cef  eb0a                 JMP 0x00402cfb
00402cf1  8bc3                 MOV EAX,EBX
00402cf3  48                   DEC EAX
00402cf4  f7d8                 NEG EAX
00402cf6  1bc0                 SBB EAX,EAX
00402cf8  83c0f5               ADD EAX,-0xb
00402cfb  50                   PUSH EAX
00402cfc  ffd5                 CALL EBP
00402cfe  8bf8                 MOV EDI,EAX
00402d00  83ffff               CMP EDI,-0x1
00402d03  742a                 JZ 0x00402d2f
00402d05  57                   PUSH EDI
00402d06  ff1564a14000         CALL dword ptr [0x0040a164]
00402d0c  85c0                 TEST EAX,EAX
00402d0e  741f                 JZ 0x00402d2f
00402d10  25ff000000           AND EAX,0xff
00402d15  893e                 MOV dword ptr [ESI],EDI
00402d17  83f802               CMP EAX,0x2
00402d1a  7507                 JNZ 0x00402d23
00402d1c  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402d1f  0c40                 OR AL,0x40
00402d21  eb18                 JMP 0x00402d3b
00402d23  83f803               CMP EAX,0x3
00402d26  7516                 JNZ 0x00402d3e
00402d28  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402d2b  0c08                 OR AL,0x8
00402d2d  eb0c                 JMP 0x00402d3b
00402d2f  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402d32  0c40                 OR AL,0x40
00402d34  eb05                 JMP 0x00402d3b
00402d36  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402d39  0c80                 OR AL,0x80
00402d3b  884604               MOV byte ptr [ESI + 0x4],AL
00402d3e  43                   INC EBX
00402d3f  83fb03               CMP EBX,0x3
00402d42  7c8d                 JL 0x00402cd1
00402d44  a1409e4000           MOV EAX,[0x00409e40]
00402d49  50                   PUSH EAX
00402d4a  ff155ca14000         CALL dword ptr [0x0040a15c]
00402d50  5f                   POP EDI
00402d51  5e                   POP ESI
00402d52  5d                   POP EBP
00402d53  5b                   POP EBX
00402d54  83c448               ADD ESP,0x48
00402d57  c3                   RET
; undefined 8 bytes at 00402d58

; ==== FUNCTION FUN_00402d60 entry=00402d60 sig=undefined4 __stdcall FUN_00402d60(void)
00402d60  6a00                 PUSH 0x0
00402d62  6800100000           PUSH 0x1000
00402d67  6a01                 PUSH 0x1
00402d69  ff156ca14000         CALL dword ptr [0x0040a16c]
00402d6f  85c0                 TEST EAX,EAX
00402d71  a3249d4000           MOV [0x00409d24],EAX
00402d76  7501                 JNZ 0x00402d79
00402d78  c3                   RET
00402d79  e8d20a0000           CALL 0x00403850
00402d7e  85c0                 TEST EAX,EAX
00402d80  750f                 JNZ 0x00402d91
00402d82  a1249d4000           MOV EAX,[0x00409d24]
00402d87  50                   PUSH EAX
00402d88  ff1568a14000         CALL dword ptr [0x0040a168]
00402d8e  33c0                 XOR EAX,EAX
00402d90  c3                   RET
00402d91  b801000000           MOV EAX,0x1
00402d96  c3                   RET
; undefined 9 bytes at 00402d97

; ==== FUNCTION __global_unwind2 entry=00402da0 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00402da0  55                   PUSH EBP
00402da1  8bec                 MOV EBP,ESP
00402da3  53                   PUSH EBX
00402da4  56                   PUSH ESI
00402da5  57                   PUSH EDI
00402da6  55                   PUSH EBP
00402da7  6a00                 PUSH 0x0
00402da9  6a00                 PUSH 0x0
00402dab  68b82d4000           PUSH 0x402db8
00402db0  ff7508               PUSH dword ptr [EBP + 0x8]
00402db3  e838190000           CALL 0x004046f0
00402db8  5d                   POP EBP
00402db9  5f                   POP EDI
00402dba  5e                   POP ESI
00402dbb  5b                   POP EBX
00402dbc  8be5                 MOV ESP,EBP
00402dbe  5d                   POP EBP
00402dbf  c3                   RET

; ==== FUNCTION FUN_00402dc0 entry=00402dc0 sig=undefined4 __cdecl FUN_00402dc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00402dc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402dc4  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00402dcb  b801000000           MOV EAX,0x1
00402dd0  740f                 JZ 0x00402de1
00402dd2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402dd6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402dda  8902                 MOV dword ptr [EDX],EAX
00402ddc  b803000000           MOV EAX,0x3
00402de1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00402de2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00402de2  53                   PUSH EBX
00402de3  56                   PUSH ESI
00402de4  57                   PUSH EDI
00402de5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402de9  50                   PUSH EAX
00402dea  6afe                 PUSH -0x2
00402dec  68c02d4000           PUSH 0x402dc0
00402df1  64ff3500000000       PUSH dword ptr FS:[0x0]
00402df8  64892500000000       MOV dword ptr FS:[0x0],ESP
00402dff  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402e03  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402e06  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00402e09  83feff               CMP ESI,-0x1
00402e0c  742e                 JZ 0x00402e3c
00402e0e  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00402e12  7428                 JZ 0x00402e3c
00402e14  8d3476               LEA ESI,[ESI + ESI*0x2]
00402e17  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00402e1a  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402e1e  89480c               MOV dword ptr [EAX + 0xc],ECX
00402e21  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00402e26  7512                 JNZ 0x00402e3a
00402e28  6801010000           PUSH 0x101
00402e2d  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00402e31  e840000000           CALL 0x00402e76
00402e36  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00402e3a  ebc3                 JMP 0x00402dff
00402e3c  648f0500000000       POP dword ptr FS:[0x0]
00402e43  83c40c               ADD ESP,0xc
00402e46  5f                   POP EDI
00402e47  5e                   POP ESI
00402e48  5b                   POP EBX
00402e49  c3                   RET

; ==== FUNCTION FUN_00402e4a entry=00402e4a sig=undefined4 __stdcall FUN_00402e4a(void)
00402e4a  33c0                 XOR EAX,EAX
00402e4c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00402e53  817904c02d4000       CMP dword ptr [ECX + 0x4],0x402dc0
00402e5a  7510                 JNZ 0x00402e6c
00402e5c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00402e5f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00402e62  395108               CMP dword ptr [ECX + 0x8],EDX
00402e65  7505                 JNZ 0x00402e6c
00402e67  b801000000           MOV EAX,0x1
00402e6c  c3                   RET

; ==== FUNCTION FUN_00402e6d entry=00402e6d sig=undefined FUN_00402e6d(void)
00402e6d  53                   PUSH EBX
00402e6e  51                   PUSH ECX
00402e6f  bb3c624000           MOV EBX,0x40623c
00402e74  eb0a                 JMP 0x00402e80

; ==== FUNCTION FUN_00402e76 entry=00402e76 sig=undefined __stdcall FUN_00402e76(void)
00402e76  53                   PUSH EBX
00402e77  51                   PUSH ECX
00402e78  bb3c624000           MOV EBX,0x40623c
00402e7d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402e80  894b08               MOV dword ptr [EBX + 0x8],ECX
00402e83  894304               MOV dword ptr [EBX + 0x4],EAX
00402e86  896b0c               MOV dword ptr [EBX + 0xc],EBP
00402e89  59                   POP ECX
00402e8a  5b                   POP EBX
00402e8b  c20400               RET 0x4
; undefined 10 bytes at 00402e8e

; ==== FUNCTION FUN_00402e98 entry=00402e98 sig=undefined4 __cdecl FUN_00402e98(int param_1, PVOID param_2, undefined4 param_3)
00402e98  55                   PUSH EBP
00402e99  8bec                 MOV EBP,ESP
00402e9b  83ec08               SUB ESP,0x8
00402e9e  53                   PUSH EBX
00402e9f  56                   PUSH ESI
00402ea0  57                   PUSH EDI
00402ea1  55                   PUSH EBP
00402ea2  fc                   CLD
00402ea3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402ea6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ea9  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402eb0  0f8582000000         JNZ 0x00402f38
00402eb6  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402eb9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402ebc  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402ebf  8d45f8               LEA EAX,[EBP + -0x8]
00402ec2  8943fc               MOV dword ptr [EBX + -0x4],EAX
00402ec5  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00402ec8  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402ecb  83feff               CMP ESI,-0x1
00402ece  7461                 JZ 0x00402f31
00402ed0  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402ed3  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00402ed8  7445                 JZ 0x00402f1f
00402eda  56                   PUSH ESI
00402edb  55                   PUSH EBP
00402edc  8d6b10               LEA EBP,[EBX + 0x10]
00402edf  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00402ee3  5d                   POP EBP
00402ee4  5e                   POP ESI
00402ee5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402ee8  0bc0                 OR EAX,EAX
00402eea  7433                 JZ 0x00402f1f
00402eec  783c                 JS 0x00402f2a
00402eee  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402ef1  53                   PUSH EBX
00402ef2  e8a9feffff           CALL 0x00402da0
00402ef7  83c404               ADD ESP,0x4
00402efa  8d6b10               LEA EBP,[EBX + 0x10]
00402efd  56                   PUSH ESI
00402efe  53                   PUSH EBX
00402eff  e8defeffff           CALL 0x00402de2
00402f04  83c408               ADD ESP,0x8
00402f07  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402f0a  6a01                 PUSH 0x1
00402f0c  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00402f10  e861ffffff           CALL 0x00402e76
00402f15  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00402f18  89430c               MOV dword ptr [EBX + 0xc],EAX
00402f1b  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00402f1f  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402f22  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402f25  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00402f28  eba1                 JMP 0x00402ecb
00402f2a  b800000000           MOV EAX,0x0
00402f2f  eb1c                 JMP 0x00402f4d
00402f31  b801000000           MOV EAX,0x1
00402f36  eb15                 JMP 0x00402f4d
00402f38  55                   PUSH EBP
00402f39  8d6b10               LEA EBP,[EBX + 0x10]
00402f3c  6aff                 PUSH -0x1
00402f3e  53                   PUSH EBX
00402f3f  e89efeffff           CALL 0x00402de2
00402f44  83c408               ADD ESP,0x8
00402f47  5d                   POP EBP
00402f48  b801000000           MOV EAX,0x1
00402f4d  5d                   POP EBP
00402f4e  5f                   POP EDI
00402f4f  5e                   POP ESI
00402f50  5b                   POP EBX
00402f51  8be5                 MOV ESP,EBP
00402f53  5d                   POP EBP
00402f54  c3                   RET

; ==== FUNCTION FUN_00402f55 entry=00402f55 sig=undefined __stdcall FUN_00402f55(int param_1)
00402f55  55                   PUSH EBP
00402f56  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402f5a  8b29                 MOV EBP,dword ptr [ECX]
00402f5c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00402f5f  50                   PUSH EAX
00402f60  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00402f63  50                   PUSH EAX
00402f64  e879feffff           CALL 0x00402de2
00402f69  83c408               ADD ESP,0x8
00402f6c  5d                   POP EBP
00402f6d  c20400               RET 0x4

; ==== FUNCTION FUN_00402f70 entry=00402f70 sig=undefined __stdcall FUN_00402f70(void)
00402f70  a14c8a4000           MOV EAX,[0x00408a4c]
00402f75  83f801               CMP EAX,0x1
00402f78  740d                 JZ 0x00402f87
00402f7a  85c0                 TEST EAX,EAX
00402f7c  752e                 JNZ 0x00402fac
00402f7e  833da460400001       CMP dword ptr [0x004060a4],0x1
00402f85  7525                 JNZ 0x00402fac
00402f87  68fc000000           PUSH 0xfc
00402f8c  e81f000000           CALL 0x00402fb0
00402f91  a1d08c4000           MOV EAX,[0x00408cd0]
00402f96  83c404               ADD ESP,0x4
00402f99  85c0                 TEST EAX,EAX
00402f9b  7402                 JZ 0x00402f9f
00402f9d  ffd0                 CALL EAX
00402f9f  68ff000000           PUSH 0xff
00402fa4  e807000000           CALL 0x00402fb0
00402fa9  83c404               ADD ESP,0x4
00402fac  c3                   RET
; undefined 3 bytes at 00402fad

; ==== FUNCTION FUN_00402fb0 entry=00402fb0 sig=undefined __cdecl FUN_00402fb0(undefined * param_1)
00402fb0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402fb4  81eca8010000         SUB ESP,0x1a8
00402fba  b850624000           MOV EAX,0x406250
00402fbf  53                   PUSH EBX
00402fc0  55                   PUSH EBP
00402fc1  56                   PUSH ESI
00402fc2  57                   PUSH EDI
00402fc3  33ed                 XOR EBP,EBP
00402fc5  3b08                 CMP ECX,dword ptr [EAX]
00402fc7  740b                 JZ 0x00402fd4
00402fc9  83c008               ADD EAX,0x8
00402fcc  45                   INC EBP
00402fcd  3de0624000           CMP EAX,0x4062e0
00402fd2  72f1                 JC 0x00402fc5
00402fd4  3b0ced50624000       CMP ECX,dword ptr [EBP*0x8 + 0x406250]
00402fdb  0f859a010000         JNZ 0x0040317b
00402fe1  a14c8a4000           MOV EAX,[0x00408a4c]
00402fe6  83f801               CMP EAX,0x1
00402fe9  0f844e010000         JZ 0x0040313d
00402fef  85c0                 TEST EAX,EAX
00402ff1  750d                 JNZ 0x00403000
00402ff3  833da460400001       CMP dword ptr [0x004060a4],0x1
00402ffa  0f843d010000         JZ 0x0040313d
00403000  81f9fc000000         CMP ECX,0xfc
00403006  0f846f010000         JZ 0x0040317b
0040300c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00403013  6804010000           PUSH 0x104
00403018  50                   PUSH EAX
00403019  6a00                 PUSH 0x0
0040301b  ff1500a14000         CALL dword ptr [0x0040a100]
00403021  85c0                 TEST EAX,EAX
00403023  7516                 JNZ 0x0040303b
00403025  b905000000           MOV ECX,0x5
0040302a  be5c534000           MOV ESI,0x40535c
0040302f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403036  f3a5                 MOVSD.REP ES:EDI,ESI
00403038  66a5                 MOVSW ES:EDI,ESI
0040303a  a4                   MOVSB ES:EDI,ESI
0040303b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403042  83c9ff               OR ECX,0xffffffff
00403045  33c0                 XOR EAX,EAX
00403047  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
0040304e  f2ae                 SCASB.REPNE ES:EDI
00403050  f7d1                 NOT ECX
00403052  83f93c               CMP ECX,0x3c
00403055  762d                 JBE 0x00403084
00403057  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040305e  83c9ff               OR ECX,0xffffffff
00403061  f2ae                 SCASB.REPNE ES:EDI
00403063  f7d1                 NOT ECX
00403065  49                   DEC ECX
00403066  6a03                 PUSH 0x3
00403068  8bd9                 MOV EBX,ECX
0040306a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00403071  83e93b               SUB ECX,0x3b
00403074  6858534000           PUSH 0x405358
00403079  03d9                 ADD EBX,ECX
0040307b  53                   PUSH EBX
0040307c  e87f0f0000           CALL 0x00404000
00403081  83c40c               ADD ESP,0xc
00403084  b906000000           MOV ECX,0x6
00403089  be3c534000           MOV ESI,0x40533c
0040308e  8d7c2414             LEA EDI,[ESP + 0x14]
00403092  33c0                 XOR EAX,EAX
00403094  f3a5                 MOVSD.REP ES:EDI,ESI
00403096  66a5                 MOVSW ES:EDI,ESI
00403098  83c9ff               OR ECX,0xffffffff
0040309b  8bfb                 MOV EDI,EBX
0040309d  f2ae                 SCASB.REPNE ES:EDI
0040309f  f7d1                 NOT ECX
004030a1  2bf9                 SUB EDI,ECX
004030a3  8d542414             LEA EDX,[ESP + 0x14]
004030a7  8bd9                 MOV EBX,ECX
004030a9  8bf7                 MOV ESI,EDI
004030ab  83c9ff               OR ECX,0xffffffff
004030ae  8bfa                 MOV EDI,EDX
004030b0  f2ae                 SCASB.REPNE ES:EDI
004030b2  8bcb                 MOV ECX,EBX
004030b4  4f                   DEC EDI
004030b5  c1e902               SHR ECX,0x2
004030b8  f3a5                 MOVSD.REP ES:EDI,ESI
004030ba  8bcb                 MOV ECX,EBX
004030bc  8d542414             LEA EDX,[ESP + 0x14]
004030c0  83e103               AND ECX,0x3
004030c3  6810200100           PUSH 0x12010
004030c8  f3a4                 MOVSB.REP ES:EDI,ESI
004030ca  bf38534000           MOV EDI,0x405338
004030cf  83c9ff               OR ECX,0xffffffff
004030d2  f2ae                 SCASB.REPNE ES:EDI
004030d4  f7d1                 NOT ECX
004030d6  2bf9                 SUB EDI,ECX
004030d8  6810534000           PUSH 0x405310
004030dd  8bf7                 MOV ESI,EDI
004030df  8bd9                 MOV EBX,ECX
004030e1  8bfa                 MOV EDI,EDX
004030e3  83c9ff               OR ECX,0xffffffff
004030e6  f2ae                 SCASB.REPNE ES:EDI
004030e8  8bcb                 MOV ECX,EBX
004030ea  4f                   DEC EDI
004030eb  c1e902               SHR ECX,0x2
004030ee  f3a5                 MOVSD.REP ES:EDI,ESI
004030f0  8bcb                 MOV ECX,EBX
004030f2  8d54241c             LEA EDX,[ESP + 0x1c]
004030f6  83e103               AND ECX,0x3
004030f9  f3a4                 MOVSB.REP ES:EDI,ESI
004030fb  8b3ced54624000       MOV EDI,dword ptr [EBP*0x8 + 0x406254]
00403102  83c9ff               OR ECX,0xffffffff
00403105  f2ae                 SCASB.REPNE ES:EDI
00403107  f7d1                 NOT ECX
00403109  2bf9                 SUB EDI,ECX
0040310b  8bf7                 MOV ESI,EDI
0040310d  8bd9                 MOV EBX,ECX
0040310f  8bfa                 MOV EDI,EDX
00403111  83c9ff               OR ECX,0xffffffff
00403114  f2ae                 SCASB.REPNE ES:EDI
00403116  8bcb                 MOV ECX,EBX
00403118  4f                   DEC EDI
00403119  c1e902               SHR ECX,0x2
0040311c  f3a5                 MOVSD.REP ES:EDI,ESI
0040311e  8bcb                 MOV ECX,EBX
00403120  8d44241c             LEA EAX,[ESP + 0x1c]
00403124  83e103               AND ECX,0x3
00403127  50                   PUSH EAX
00403128  f3a4                 MOVSB.REP ES:EDI,ESI
0040312a  e8410e0000           CALL 0x00403f70
0040312f  83c40c               ADD ESP,0xc
00403132  5f                   POP EDI
00403133  5e                   POP ESI
00403134  5d                   POP EBP
00403135  5b                   POP EBX
00403136  81c4a8010000         ADD ESP,0x1a8
0040313c  c3                   RET
0040313d  a1409d4000           MOV EAX,[0x00409d40]
00403142  85c0                 TEST EAX,EAX
00403144  7408                 JZ 0x0040314e
00403146  8b7010               MOV ESI,dword ptr [EAX + 0x10]
00403149  83feff               CMP ESI,-0x1
0040314c  750a                 JNZ 0x00403158
0040314e  6af4                 PUSH -0xc
00403150  ff1560a14000         CALL dword ptr [0x0040a160]
00403156  8bf0                 MOV ESI,EAX
00403158  8b14ed54624000       MOV EDX,dword ptr [EBP*0x8 + 0x406254]
0040315f  8d4c2410             LEA ECX,[ESP + 0x10]
00403163  6a00                 PUSH 0x0
00403165  51                   PUSH ECX
00403166  8bfa                 MOV EDI,EDX
00403168  83c9ff               OR ECX,0xffffffff
0040316b  33c0                 XOR EAX,EAX
0040316d  f2ae                 SCASB.REPNE ES:EDI
0040316f  f7d1                 NOT ECX
00403171  49                   DEC ECX
00403172  51                   PUSH ECX
00403173  52                   PUSH EDX
00403174  56                   PUSH ESI
00403175  ff1578a14000         CALL dword ptr [0x0040a178]
0040317b  5f                   POP EDI
0040317c  5e                   POP ESI
0040317d  5d                   POP EBP
0040317e  5b                   POP EBX
0040317f  81c4a8010000         ADD ESP,0x1a8
00403185  c3                   RET
; undefined 10 bytes at 00403186

; ==== FUNCTION FUN_00403190 entry=00403190 sig=DWORD __cdecl FUN_00403190(uint param_1, LONG param_2, DWORD param_3)
00403190  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403194  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
0040319a  53                   PUSH EBX
0040319b  56                   PUSH ESI
0040319c  3bc1                 CMP EAX,ECX
0040319e  57                   PUSH EDI
0040319f  0f838d000000         JNC 0x00403232
004031a5  8bc8                 MOV ECX,EAX
004031a7  8bf0                 MOV ESI,EAX
004031a9  c1f905               SAR ECX,0x5
004031ac  83e61f               AND ESI,0x1f
004031af  8b148d409d4000       MOV EDX,dword ptr [ECX*0x4 + 0x409d40]
004031b6  8d1c8d409d4000       LEA EBX,[ECX*0x4 + 0x409d40]
004031bd  c1e603               SHL ESI,0x3
004031c0  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
004031c5  746b                 JZ 0x00403232
004031c7  50                   PUSH EAX
004031c8  e843100000           CALL 0x00404210
004031cd  83c404               ADD ESP,0x4
004031d0  83f8ff               CMP EAX,-0x1
004031d3  7510                 JNZ 0x004031e5
004031d5  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
004031df  0bc0                 OR EAX,EAX
004031e1  5f                   POP EDI
004031e2  5e                   POP ESI
004031e3  5b                   POP EBX
004031e4  c3                   RET
004031e5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004031e9  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004031ed  51                   PUSH ECX
004031ee  6a00                 PUSH 0x0
004031f0  52                   PUSH EDX
004031f1  50                   PUSH EAX
004031f2  ff1580a14000         CALL dword ptr [0x0040a180]
004031f8  8bf8                 MOV EDI,EAX
004031fa  83ffff               CMP EDI,-0x1
004031fd  7508                 JNZ 0x00403207
004031ff  ff157ca14000         CALL dword ptr [0x0040a17c]
00403205  eb02                 JMP 0x00403209
00403207  33c0                 XOR EAX,EAX
00403209  85c0                 TEST EAX,EAX
0040320b  7410                 JZ 0x0040321d
0040320d  50                   PUSH EAX
0040320e  e8ed0e0000           CALL 0x00404100
00403213  83c404               ADD ESP,0x4
00403216  83c8ff               OR EAX,0xffffffff
00403219  5f                   POP EDI
0040321a  5e                   POP ESI
0040321b  5b                   POP EBX
0040321c  c3                   RET
0040321d  8b03                 MOV EAX,dword ptr [EBX]
0040321f  8a4c3004             MOV CL,byte ptr [EAX + ESI*0x1 + 0x4]
00403223  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00403227  80e1fd               AND CL,0xfd
0040322a  8808                 MOV byte ptr [EAX],CL
0040322c  8bc7                 MOV EAX,EDI
0040322e  5f                   POP EDI
0040322f  5e                   POP ESI
00403230  5b                   POP EBX
00403231  c3                   RET
00403232  5f                   POP EDI
00403233  5e                   POP ESI
00403234  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
0040323e  c705548a400000000000 MOV dword ptr [0x00408a54],0x0
00403248  83c8ff               OR EAX,0xffffffff
0040324b  5b                   POP EBX
0040324c  c3                   RET
; undefined 3 bytes at 0040324d

; ==== FUNCTION FUN_00403250 entry=00403250 sig=int __cdecl FUN_00403250(uint param_1, char * param_2, uint param_3)
00403250  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403254  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
0040325a  81ec1c040000         SUB ESP,0x41c
00403260  3bc1                 CMP EAX,ECX
00403262  53                   PUSH EBX
00403263  55                   PUSH EBP
00403264  56                   PUSH ESI
00403265  57                   PUSH EDI
00403266  0f8391010000         JNC 0x004033fd
0040326c  8bc8                 MOV ECX,EAX
0040326e  8bf0                 MOV ESI,EAX
00403270  c1f905               SAR ECX,0x5
00403273  83e61f               AND ESI,0x1f
00403276  8b148d409d4000       MOV EDX,dword ptr [ECX*0x4 + 0x409d40]
0040327d  8d3c8d409d4000       LEA EDI,[ECX*0x4 + 0x409d40]
00403284  c1e603               SHL ESI,0x3
00403287  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040328b  89742414             MOV dword ptr [ESP + 0x14],ESI
0040328f  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
00403293  f6c101               TEST CL,0x1
00403296  0f8461010000         JZ 0x004033fd
0040329c  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
004032a3  33ed                 XOR EBP,EBP
004032a5  3bdd                 CMP EBX,EBP
004032a7  896c2410             MOV dword ptr [ESP + 0x10],EBP
004032ab  896c2420             MOV dword ptr [ESP + 0x20],EBP
004032af  750d                 JNZ 0x004032be
004032b1  33c0                 XOR EAX,EAX
004032b3  5f                   POP EDI
004032b4  5e                   POP ESI
004032b5  5d                   POP EBP
004032b6  5b                   POP EBX
004032b7  81c41c040000         ADD ESP,0x41c
004032bd  c3                   RET
004032be  f6c120               TEST CL,0x20
004032c1  740c                 JZ 0x004032cf
004032c3  6a02                 PUSH 0x2
004032c5  55                   PUSH EBP
004032c6  50                   PUSH EAX
004032c7  e8c4feffff           CALL 0x00403190
004032cc  83c40c               ADD ESP,0xc
004032cf  8b07                 MOV EAX,dword ptr [EDI]
004032d1  03c6                 ADD EAX,ESI
004032d3  f6400480             TEST byte ptr [EAX + 0x4],0x80
004032d7  0f8451010000         JZ 0x0040342e
004032dd  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
004032e4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
004032ec  85db                 TEST EBX,EBX
004032ee  8bfd                 MOV EDI,EBP
004032f0  0f8683000000         JBE 0x00403379
004032f6  8d442428             LEA EAX,[ESP + 0x28]
004032fa  8bcf                 MOV ECX,EDI
004032fc  2bcd                 SUB ECX,EBP
004032fe  3bcb                 CMP ECX,EBX
00403300  7328                 JNC 0x0040332a
00403302  8a0f                 MOV CL,byte ptr [EDI]
00403304  47                   INC EDI
00403305  80f90a               CMP CL,0xa
00403308  750d                 JNZ 0x00403317
0040330a  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040330e  c6000d               MOV byte ptr [EAX],0xd
00403311  46                   INC ESI
00403312  40                   INC EAX
00403313  89742420             MOV dword ptr [ESP + 0x20],ESI
00403317  8808                 MOV byte ptr [EAX],CL
00403319  40                   INC EAX
0040331a  8bd0                 MOV EDX,EAX
0040331c  8d4c2428             LEA ECX,[ESP + 0x28]
00403320  2bd1                 SUB EDX,ECX
00403322  81fa00040000         CMP EDX,0x400
00403328  7cd0                 JL 0x004032fa
0040332a  8bf0                 MOV ESI,EAX
0040332c  8d542428             LEA EDX,[ESP + 0x28]
00403330  8d44241c             LEA EAX,[ESP + 0x1c]
00403334  2bf2                 SUB ESI,EDX
00403336  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040333a  6a00                 PUSH 0x0
0040333c  50                   PUSH EAX
0040333d  8d4c2430             LEA ECX,[ESP + 0x30]
00403341  8b02                 MOV EAX,dword ptr [EDX]
00403343  56                   PUSH ESI
00403344  51                   PUSH ECX
00403345  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00403349  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
0040334c  52                   PUSH EDX
0040334d  ff1578a14000         CALL dword ptr [0x0040a178]
00403353  85c0                 TEST EAX,EAX
00403355  0f84c4000000         JZ 0x0040341f
0040335b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040335f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403363  03d0                 ADD EDX,EAX
00403365  3bc6                 CMP EAX,ESI
00403367  89542410             MOV dword ptr [ESP + 0x10],EDX
0040336b  7c08                 JL 0x00403375
0040336d  8bc7                 MOV EAX,EDI
0040336f  2bc5                 SUB EAX,EBP
00403371  3bc3                 CMP EAX,EBX
00403373  7281                 JC 0x004032f6
00403375  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00403379  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040337d  85c0                 TEST EAX,EAX
0040337f  756d                 JNZ 0x004033ee
00403381  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403385  85c0                 TEST EAX,EAX
00403387  7439                 JZ 0x004033c2
00403389  83f805               CMP EAX,0x5
0040338c  751d                 JNZ 0x004033ab
0040338e  a3548a4000           MOV [0x00408a54],EAX
00403393  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
0040339d  83c8ff               OR EAX,0xffffffff
004033a0  5f                   POP EDI
004033a1  5e                   POP ESI
004033a2  5d                   POP EBP
004033a3  5b                   POP EBX
004033a4  81c41c040000         ADD ESP,0x41c
004033aa  c3                   RET
004033ab  50                   PUSH EAX
004033ac  e84f0d0000           CALL 0x00404100
004033b1  83c404               ADD ESP,0x4
004033b4  83c8ff               OR EAX,0xffffffff
004033b7  5f                   POP EDI
004033b8  5e                   POP ESI
004033b9  5d                   POP EBP
004033ba  5b                   POP EBX
004033bb  81c41c040000         ADD ESP,0x41c
004033c1  c3                   RET
004033c2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004033c6  8b11                 MOV EDX,dword ptr [ECX]
004033c8  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
004033cd  7413                 JZ 0x004033e2
004033cf  807d001a             CMP byte ptr [EBP],0x1a
004033d3  750d                 JNZ 0x004033e2
004033d5  33c0                 XOR EAX,EAX
004033d7  5f                   POP EDI
004033d8  5e                   POP ESI
004033d9  5d                   POP EBP
004033da  5b                   POP EBX
004033db  81c41c040000         ADD ESP,0x41c
004033e1  c3                   RET
004033e2  c705508a40001c000000 MOV dword ptr [0x00408a50],0x1c
004033ec  eb19                 JMP 0x00403407
004033ee  2b442420             SUB EAX,dword ptr [ESP + 0x20]
004033f2  5f                   POP EDI
004033f3  5e                   POP ESI
004033f4  5d                   POP EBP
004033f5  5b                   POP EBX
004033f6  81c41c040000         ADD ESP,0x41c
004033fc  c3                   RET
004033fd  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
00403407  5f                   POP EDI
00403408  5e                   POP ESI
00403409  5d                   POP EBP
0040340a  c705548a400000000000 MOV dword ptr [0x00408a54],0x0
00403414  83c8ff               OR EAX,0xffffffff
00403417  5b                   POP EBX
00403418  81c41c040000         ADD ESP,0x41c
0040341e  c3                   RET
0040341f  ff157ca14000         CALL dword ptr [0x0040a17c]
00403425  89442418             MOV dword ptr [ESP + 0x18],EAX
00403429  e947ffffff           JMP 0x00403375
0040342e  8b10                 MOV EDX,dword ptr [EAX]
00403430  8d4c241c             LEA ECX,[ESP + 0x1c]
00403434  55                   PUSH EBP
00403435  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
0040343c  51                   PUSH ECX
0040343d  53                   PUSH EBX
0040343e  55                   PUSH EBP
0040343f  52                   PUSH EDX
00403440  ff1578a14000         CALL dword ptr [0x0040a178]
00403446  85c0                 TEST EAX,EAX
00403448  7415                 JZ 0x0040345f
0040344a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040344e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00403456  89442410             MOV dword ptr [ESP + 0x10],EAX
0040345a  e91affffff           JMP 0x00403379
0040345f  ff157ca14000         CALL dword ptr [0x0040a17c]
00403465  89442418             MOV dword ptr [ESP + 0x18],EAX
00403469  e90bffffff           JMP 0x00403379
; undefined 2 bytes at 0040346e

; ==== FUNCTION FUN_00403470 entry=00403470 sig=undefined __cdecl FUN_00403470(int * param_1)
00403470  a1d48c4000           MOV EAX,[0x00408cd4]
00403475  6800100000           PUSH 0x1000
0040347a  40                   INC EAX
0040347b  a3d48c4000           MOV [0x00408cd4],EAX
00403480  e81b030000           CALL 0x004037a0
00403485  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403489  83c404               ADD ESP,0x4
0040348c  85c0                 TEST EAX,EAX
0040348e  894108               MOV dword ptr [ECX + 0x8],EAX
00403491  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00403494  7419                 JZ 0x004034af
00403496  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00403499  0c08                 OR AL,0x8
0040349b  89410c               MOV dword ptr [ECX + 0xc],EAX
0040349e  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
004034a5  8911                 MOV dword ptr [ECX],EDX
004034a7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004034ae  c3                   RET
004034af  0c04                 OR AL,0x4
004034b1  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
004034b8  89410c               MOV dword ptr [ECX + 0xc],EAX
004034bb  8d4114               LEA EAX,[ECX + 0x14]
004034be  8bd0                 MOV EDX,EAX
004034c0  894108               MOV dword ptr [ECX + 0x8],EAX
004034c3  8911                 MOV dword ptr [ECX],EDX
004034c5  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004034cc  c3                   RET
; undefined 3 bytes at 004034cd

; ==== FUNCTION FUN_004034d0 entry=004034d0 sig=byte __cdecl FUN_004034d0(uint param_1)
004034d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004034d4  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
004034da  3bc1                 CMP EAX,ECX
004034dc  7203                 JC 0x004034e1
004034de  33c0                 XOR EAX,EAX
004034e0  c3                   RET
004034e1  8bc8                 MOV ECX,EAX
004034e3  83e01f               AND EAX,0x1f
004034e6  c1f905               SAR ECX,0x5
004034e9  8b148d409d4000       MOV EDX,dword ptr [ECX*0x4 + 0x409d40]
004034f0  8a44c204             MOV AL,byte ptr [EDX + EAX*0x8 + 0x4]
004034f4  83e040               AND EAX,0x40
004034f7  c3                   RET
; undefined 8 bytes at 004034f8

; ==== FUNCTION FUN_00403500 entry=00403500 sig=undefined __stdcall FUN_00403500(void)
00403500  a1209d4000           MOV EAX,[0x00409d20]
00403505  56                   PUSH ESI
00403506  85c0                 TEST EAX,EAX
00403508  7507                 JNZ 0x00403511
0040350a  b800020000           MOV EAX,0x200
0040350f  eb0a                 JMP 0x0040351b
00403511  83f814               CMP EAX,0x14
00403514  7d0a                 JGE 0x00403520
00403516  b814000000           MOV EAX,0x14
0040351b  a3209d4000           MOV [0x00409d20],EAX
00403520  6a04                 PUSH 0x4
00403522  50                   PUSH EAX
00403523  e8380d0000           CALL 0x00404260
00403528  83c408               ADD ESP,0x8
0040352b  a30c8d4000           MOV [0x00408d0c],EAX
00403530  85c0                 TEST EAX,EAX
00403532  752e                 JNZ 0x00403562
00403534  6a04                 PUSH 0x4
00403536  6a14                 PUSH 0x14
00403538  c705209d400014000000 MOV dword ptr [0x00409d20],0x14
00403542  e8190d0000           CALL 0x00404260
00403547  83c408               ADD ESP,0x8
0040354a  a30c8d4000           MOV [0x00408d0c],EAX
0040354f  85c0                 TEST EAX,EAX
00403551  750f                 JNZ 0x00403562
00403553  6a1a                 PUSH 0x1a
00403555  e8d6deffff           CALL 0x00401430
0040355a  a10c8d4000           MOV EAX,[0x00408d0c]
0040355f  83c404               ADD ESP,0x4
00403562  33d2                 XOR EDX,EDX
00403564  b9e0624000           MOV ECX,0x4062e0
00403569  eb05                 JMP 0x00403570
0040356b  a10c8d4000           MOV EAX,[0x00408d0c]
00403570  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
00403573  83c120               ADD ECX,0x20
00403576  83c204               ADD EDX,0x4
00403579  81f960654000         CMP ECX,0x406560
0040357f  7cea                 JL 0x0040356b
00403581  33c0                 XOR EAX,EAX
00403583  baf0624000           MOV EDX,0x4062f0
00403588  8bc8                 MOV ECX,EAX
0040358a  8bf0                 MOV ESI,EAX
0040358c  c1f905               SAR ECX,0x5
0040358f  83e61f               AND ESI,0x1f
00403592  8b0c8d409d4000       MOV ECX,dword ptr [ECX*0x4 + 0x409d40]
00403599  8b0cf1               MOV ECX,dword ptr [ECX + ESI*0x8]
0040359c  83f9ff               CMP ECX,-0x1
0040359f  7404                 JZ 0x004035a5
004035a1  85c9                 TEST ECX,ECX
004035a3  7506                 JNZ 0x004035ab
004035a5  c702ffffffff         MOV dword ptr [EDX],0xffffffff
004035ab  83c220               ADD EDX,0x20
004035ae  40                   INC EAX
004035af  81fa50634000         CMP EDX,0x406350
004035b5  7cd1                 JL 0x00403588
004035b7  5e                   POP ESI
004035b8  c3                   RET

; ==== FUNCTION FUN_004035b9 entry=004035b9 sig=undefined FUN_004035b9(void)
004035b9  90                   NOP
004035ba  90                   NOP
004035bb  90                   NOP
004035bc  90                   NOP
004035bd  90                   NOP
004035be  90                   NOP
004035bf  90                   NOP
004035c0  e86b0e0000           CALL 0x00404430
004035c5  a0908a4000           MOV AL,[0x00408a90]
004035ca  84c0                 TEST AL,AL
004035cc  7405                 JZ 0x004035d3
004035ce  e92d0d0000           JMP 0x00404300
004035d3  c3                   RET

; ==== FUNCTION FUN_004035d4 entry=004035d4 sig=undefined FUN_004035d4(void)
004035d4  90                   NOP
004035d5  90                   NOP
004035d6  90                   NOP
004035d7  90                   NOP
004035d8  90                   NOP
004035d9  90                   NOP
004035da  90                   NOP
004035db  90                   NOP
004035dc  90                   NOP
004035dd  90                   NOP
004035de  90                   NOP
004035df  90                   NOP

; ==== FUNCTION FUN_004035e0 entry=004035e0 sig=int __cdecl FUN_004035e0(LPSTR param_1, WCHAR param_2)
004035e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004035e4  85c0                 TEST EAX,EAX
004035e6  7501                 JNZ 0x004035e9
004035e8  c3                   RET
004035e9  8b0de08c4000         MOV ECX,dword ptr [0x00408ce0]
004035ef  85c9                 TEST ECX,ECX
004035f1  7514                 JNZ 0x00403607
004035f3  668b4c2408           MOV CX,word ptr [ESP + 0x8]
004035f8  6681f9ff00           CMP CX,0xff
004035fd  7744                 JA 0x00403643
004035ff  8808                 MOV byte ptr [EAX],CL
00403601  b801000000           MOV EAX,0x1
00403606  c3                   RET
00403607  8b1528894000         MOV EDX,dword ptr [0x00408928]
0040360d  8d4c2404             LEA ECX,[ESP + 0x4]
00403611  51                   PUSH ECX
00403612  8b0df08c4000         MOV ECX,dword ptr [0x00408cf0]
00403618  6a00                 PUSH 0x0
0040361a  52                   PUSH EDX
0040361b  50                   PUSH EAX
0040361c  8d442418             LEA EAX,[ESP + 0x18]
00403620  6a01                 PUSH 0x1
00403622  50                   PUSH EAX
00403623  6820020000           PUSH 0x220
00403628  51                   PUSH ECX
00403629  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
00403631  ff1508a14000         CALL dword ptr [0x0040a108]
00403637  85c0                 TEST EAX,EAX
00403639  7408                 JZ 0x00403643
0040363b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040363f  85c9                 TEST ECX,ECX
00403641  740d                 JZ 0x00403650
00403643  c705508a40002a000000 MOV dword ptr [0x00408a50],0x2a
0040364d  83c8ff               OR EAX,0xffffffff
00403650  c3                   RET
; undefined 15 bytes at 00403651

; ==== FUNCTION __aulldiv entry=00403660 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00403660  53                   PUSH EBX
00403661  56                   PUSH ESI
00403662  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403666  0bc0                 OR EAX,EAX
00403668  7518                 JNZ 0x00403682
0040366a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040366e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403672  33d2                 XOR EDX,EDX
00403674  f7f1                 DIV ECX
00403676  8bd8                 MOV EBX,EAX
00403678  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040367c  f7f1                 DIV ECX
0040367e  8bd3                 MOV EDX,EBX
00403680  eb41                 JMP 0x004036c3
00403682  8bc8                 MOV ECX,EAX
00403684  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403688  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040368c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403690  d1e9                 SHR ECX,0x1
00403692  d1db                 RCR EBX,0x1
00403694  d1ea                 SHR EDX,0x1
00403696  d1d8                 RCR EAX,0x1
00403698  0bc9                 OR ECX,ECX
0040369a  75f4                 JNZ 0x00403690
0040369c  f7f3                 DIV EBX
0040369e  8bf0                 MOV ESI,EAX
004036a0  f7642418             MUL dword ptr [ESP + 0x18]
004036a4  8bc8                 MOV ECX,EAX
004036a6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004036aa  f7e6                 MUL ESI
004036ac  03d1                 ADD EDX,ECX
004036ae  720e                 JC 0x004036be
004036b0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
004036b4  7708                 JA 0x004036be
004036b6  7207                 JC 0x004036bf
004036b8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
004036bc  7601                 JBE 0x004036bf
004036be  4e                   DEC ESI
004036bf  33d2                 XOR EDX,EDX
004036c1  8bc6                 MOV EAX,ESI
004036c3  5e                   POP ESI
004036c4  5b                   POP EBX
004036c5  c21000               RET 0x10
; undefined 8 bytes at 004036c8

; ==== FUNCTION __aullrem entry=004036d0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
004036d0  53                   PUSH EBX
004036d1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004036d5  0bc0                 OR EAX,EAX
004036d7  7518                 JNZ 0x004036f1
004036d9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004036dd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004036e1  33d2                 XOR EDX,EDX
004036e3  f7f1                 DIV ECX
004036e5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004036e9  f7f1                 DIV ECX
004036eb  8bc2                 MOV EAX,EDX
004036ed  33d2                 XOR EDX,EDX
004036ef  eb50                 JMP 0x00403741
004036f1  8bc8                 MOV ECX,EAX
004036f3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004036f7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004036fb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004036ff  d1e9                 SHR ECX,0x1
00403701  d1db                 RCR EBX,0x1
00403703  d1ea                 SHR EDX,0x1
00403705  d1d8                 RCR EAX,0x1
00403707  0bc9                 OR ECX,ECX
00403709  75f4                 JNZ 0x004036ff
0040370b  f7f3                 DIV EBX
0040370d  8bc8                 MOV ECX,EAX
0040370f  f7642414             MUL dword ptr [ESP + 0x14]
00403713  91                   XCHG EAX,ECX
00403714  f7642410             MUL dword ptr [ESP + 0x10]
00403718  03d1                 ADD EDX,ECX
0040371a  720e                 JC 0x0040372a
0040371c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00403720  7708                 JA 0x0040372a
00403722  720e                 JC 0x00403732
00403724  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00403728  7608                 JBE 0x00403732
0040372a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
0040372e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00403732  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00403736  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
0040373a  f7da                 NEG EDX
0040373c  f7d8                 NEG EAX
0040373e  83da00               SBB EDX,0x0
00403741  5b                   POP EBX
00403742  c21000               RET 0x10
; undefined 11 bytes at 00403745

; ==== FUNCTION FUN_00403750 entry=00403750 sig=undefined __cdecl FUN_00403750(undefined * param_1)
00403750  51                   PUSH ECX
00403751  56                   PUSH ESI
00403752  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403756  85f6                 TEST ESI,ESI
00403758  743d                 JZ 0x00403797
0040375a  8d44240c             LEA EAX,[ESP + 0xc]
0040375e  8d4c2404             LEA ECX,[ESP + 0x4]
00403762  50                   PUSH EAX
00403763  51                   PUSH ECX
00403764  56                   PUSH ESI
00403765  e886030000           CALL 0x00403af0
0040376a  83c40c               ADD ESP,0xc
0040376d  85c0                 TEST EAX,EAX
0040376f  7416                 JZ 0x00403787
00403771  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403775  50                   PUSH EAX
00403776  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040377a  52                   PUSH EDX
0040377b  50                   PUSH EAX
0040377c  e8cf030000           CALL 0x00403b50
00403781  83c40c               ADD ESP,0xc
00403784  5e                   POP ESI
00403785  59                   POP ECX
00403786  c3                   RET
00403787  8b0d249d4000         MOV ECX,dword ptr [0x00409d24]
0040378d  56                   PUSH ESI
0040378e  6a00                 PUSH 0x0
00403790  51                   PUSH ECX
00403791  ff1584a14000         CALL dword ptr [0x0040a184]
00403797  5e                   POP ESI
00403798  59                   POP ECX
00403799  c3                   RET
; undefined 6 bytes at 0040379a

; ==== FUNCTION FUN_004037a0 entry=004037a0 sig=undefined __cdecl FUN_004037a0(uint param_1)
004037a0  a1048d4000           MOV EAX,[0x00408d04]
004037a5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004037a9  50                   PUSH EAX
004037aa  51                   PUSH ECX
004037ab  e810000000           CALL 0x004037c0
004037b0  83c408               ADD ESP,0x8
004037b3  c3                   RET
; undefined 12 bytes at 004037b4

; ==== FUNCTION FUN_004037c0 entry=004037c0 sig=int __cdecl FUN_004037c0(uint param_1, int param_2)
004037c0  56                   PUSH ESI
004037c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004037c5  83fee0               CMP ESI,-0x20
004037c8  57                   PUSH EDI
004037c9  7734                 JA 0x004037ff
004037cb  85f6                 TEST ESI,ESI
004037cd  7505                 JNZ 0x004037d4
004037cf  be01000000           MOV ESI,0x1
004037d4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004037d8  83fee0               CMP ESI,-0x20
004037db  770b                 JA 0x004037e8
004037dd  56                   PUSH ESI
004037de  e82d000000           CALL 0x00403810
004037e3  83c404               ADD ESP,0x4
004037e6  eb02                 JMP 0x004037ea
004037e8  33c0                 XOR EAX,EAX
004037ea  85c0                 TEST EAX,EAX
004037ec  7513                 JNZ 0x00403801
004037ee  85ff                 TEST EDI,EDI
004037f0  740f                 JZ 0x00403801
004037f2  56                   PUSH ESI
004037f3  e8d80c0000           CALL 0x004044d0
004037f8  83c404               ADD ESP,0x4
004037fb  85c0                 TEST EAX,EAX
004037fd  75d9                 JNZ 0x004037d8
004037ff  33c0                 XOR EAX,EAX
00403801  5f                   POP EDI
00403802  5e                   POP ESI
00403803  c3                   RET
; undefined 12 bytes at 00403804

; ==== FUNCTION FUN_00403810 entry=00403810 sig=undefined __cdecl FUN_00403810(int param_1)
00403810  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403814  56                   PUSH ESI
00403815  8d700f               LEA ESI,[EAX + 0xf]
00403818  a1b4874000           MOV EAX,[0x004087b4]
0040381d  83e6f0               AND ESI,0xfffffff0
00403820  3bf0                 CMP ESI,EAX
00403822  7712                 JA 0x00403836
00403824  8bce                 MOV ECX,ESI
00403826  c1e904               SHR ECX,0x4
00403829  51                   PUSH ECX
0040382a  e881030000           CALL 0x00403bb0
0040382f  83c404               ADD ESP,0x4
00403832  85c0                 TEST EAX,EAX
00403834  7510                 JNZ 0x00403846
00403836  8b15249d4000         MOV EDX,dword ptr [0x00409d24]
0040383c  56                   PUSH ESI
0040383d  6a00                 PUSH 0x0
0040383f  52                   PUSH EDX
00403840  ff154ca14000         CALL dword ptr [0x0040a14c]
00403846  5e                   POP ESI
00403847  c3                   RET
; undefined 8 bytes at 00403848

; ==== FUNCTION FUN_00403850 entry=00403850 sig=undefined * * __stdcall FUN_00403850(void)
00403850  a1a0674000           MOV EAX,[0x004067a0]
00403855  55                   PUSH EBP
00403856  56                   PUSH ESI
00403857  83f8ff               CMP EAX,-0x1
0040385a  57                   PUSH EDI
0040385b  7507                 JNZ 0x00403864
0040385d  bd90674000           MOV EBP,0x406790
00403862  eb1d                 JMP 0x00403881
00403864  a1249d4000           MOV EAX,[0x00409d24]
00403869  6820200000           PUSH 0x2020
0040386e  6a00                 PUSH 0x0
00403870  50                   PUSH EAX
00403871  ff154ca14000         CALL dword ptr [0x0040a14c]
00403877  8be8                 MOV EBP,EAX
00403879  85ed                 TEST EBP,EBP
0040387b  0f842b010000         JZ 0x004039ac
00403881  8b3d50a14000         MOV EDI,dword ptr [0x0040a150]
00403887  6a04                 PUSH 0x4
00403889  6800200000           PUSH 0x2000
0040388e  6800004000           PUSH 0x400000
00403893  6a00                 PUSH 0x0
00403895  ffd7                 CALL EDI
00403897  8bf0                 MOV ESI,EAX
00403899  85f6                 TEST ESI,ESI
0040389b  0f84f4000000         JZ 0x00403995
004038a1  6a04                 PUSH 0x4
004038a3  6800100000           PUSH 0x1000
004038a8  6800000100           PUSH 0x10000
004038ad  56                   PUSH ESI
004038ae  ffd7                 CALL EDI
004038b0  85c0                 TEST EAX,EAX
004038b2  0f84cf000000         JZ 0x00403987
004038b8  81fd90674000         CMP EBP,0x406790
004038be  7528                 JNZ 0x004038e8
004038c0  a190674000           MOV EAX,[0x00406790]
004038c5  85c0                 TEST EAX,EAX
004038c7  750a                 JNZ 0x004038d3
004038c9  c7059067400090674000 MOV dword ptr [0x00406790],0x406790
004038d3  a194674000           MOV EAX,[0x00406794]
004038d8  85c0                 TEST EAX,EAX
004038da  7527                 JNZ 0x00403903
004038dc  c7059467400090674000 MOV dword ptr [0x00406794],0x406790
004038e6  eb1b                 JMP 0x00403903
004038e8  c7450090674000       MOV dword ptr [EBP],0x406790
004038ef  8b0d94674000         MOV ECX,dword ptr [0x00406794]
004038f5  894d04               MOV dword ptr [EBP + 0x4],ECX
004038f8  892d94674000         MOV dword ptr [0x00406794],EBP
004038fe  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00403901  892a                 MOV dword ptr [EDX],EBP
00403903  8d8600004000         LEA EAX,[ESI + 0x400000]
00403909  8d4d18               LEA ECX,[EBP + 0x18]
0040390c  8d9598000000         LEA EDX,[EBP + 0x98]
00403912  894514               MOV dword ptr [EBP + 0x14],EAX
00403915  897510               MOV dword ptr [EBP + 0x10],ESI
00403918  894d08               MOV dword ptr [EBP + 0x8],ECX
0040391b  89550c               MOV dword ptr [EBP + 0xc],EDX
0040391e  33c0                 XOR EAX,EAX
00403920  bff1000000           MOV EDI,0xf1
00403925  33d2                 XOR EDX,EDX
00403927  83f810               CMP EAX,0x10
0040392a  0f9dc2               SETGE DL
0040392d  4a                   DEC EDX
0040392e  83c108               ADD ECX,0x8
00403931  23d7                 AND EDX,EDI
00403933  4a                   DEC EDX
00403934  40                   INC EAX
00403935  8951f8               MOV dword ptr [ECX + -0x8],EDX
00403938  8979fc               MOV dword ptr [ECX + -0x4],EDI
0040393b  3d00040000           CMP EAX,0x400
00403940  7ce3                 JL 0x00403925
00403942  b900400000           MOV ECX,0x4000
00403947  33c0                 XOR EAX,EAX
00403949  8bfe                 MOV EDI,ESI
0040394b  f3ab                 STOSD.REP ES:EDI
0040394d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403950  0500000100           ADD EAX,0x10000
00403955  3bf0                 CMP ESI,EAX
00403957  7328                 JNC 0x00403981
00403959  b9f0000000           MOV ECX,0xf0
0040395e  b0ff                 MOV AL,0xff
00403960  8d5608               LEA EDX,[ESI + 0x8]
00403963  894e04               MOV dword ptr [ESI + 0x4],ECX
00403966  8916                 MOV dword ptr [ESI],EDX
00403968  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
0040396e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00403971  81c600100000         ADD ESI,0x1000
00403977  81c200000100         ADD EDX,0x10000
0040397d  3bf2                 CMP ESI,EDX
0040397f  72df                 JC 0x00403960
00403981  8bc5                 MOV EAX,EBP
00403983  5f                   POP EDI
00403984  5e                   POP ESI
00403985  5d                   POP EBP
00403986  c3                   RET
00403987  6800800000           PUSH 0x8000
0040398c  6a00                 PUSH 0x0
0040398e  56                   PUSH ESI
0040398f  ff1570a14000         CALL dword ptr [0x0040a170]
00403995  81fd90674000         CMP EBP,0x406790
0040399b  740f                 JZ 0x004039ac
0040399d  a1249d4000           MOV EAX,[0x00409d24]
004039a2  55                   PUSH EBP
004039a3  6a00                 PUSH 0x0
004039a5  50                   PUSH EAX
004039a6  ff1584a14000         CALL dword ptr [0x0040a184]
004039ac  5f                   POP EDI
004039ad  5e                   POP ESI
004039ae  33c0                 XOR EAX,EAX
004039b0  5d                   POP EBP
004039b1  c3                   RET
; undefined 14 bytes at 004039b2

; ==== FUNCTION FUN_004039c0 entry=004039c0 sig=undefined __cdecl FUN_004039c0(undefined * * param_1)
004039c0  56                   PUSH ESI
004039c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004039c5  6800800000           PUSH 0x8000
004039ca  6a00                 PUSH 0x0
004039cc  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004039cf  50                   PUSH EAX
004039d0  ff1570a14000         CALL dword ptr [0x0040a170]
004039d6  3935b0874000         CMP dword ptr [0x004087b0],ESI
004039dc  7509                 JNZ 0x004039e7
004039de  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004039e1  890db0874000         MOV dword ptr [0x004087b0],ECX
004039e7  81fe90674000         CMP ESI,0x406790
004039ed  7420                 JZ 0x00403a0f
004039ef  8b5604               MOV EDX,dword ptr [ESI + 0x4]
004039f2  8b06                 MOV EAX,dword ptr [ESI]
004039f4  56                   PUSH ESI
004039f5  6a00                 PUSH 0x0
004039f7  8902                 MOV dword ptr [EDX],EAX
004039f9  8b0e                 MOV ECX,dword ptr [ESI]
004039fb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
004039fe  895104               MOV dword ptr [ECX + 0x4],EDX
00403a01  a1249d4000           MOV EAX,[0x00409d24]
00403a06  50                   PUSH EAX
00403a07  ff1584a14000         CALL dword ptr [0x0040a184]
00403a0d  5e                   POP ESI
00403a0e  c3                   RET
00403a0f  c705a0674000ffffffff MOV dword ptr [0x004067a0],0xffffffff
00403a19  5e                   POP ESI
00403a1a  c3                   RET
; undefined 5 bytes at 00403a1b

; ==== FUNCTION FUN_00403a20 entry=00403a20 sig=undefined __cdecl FUN_00403a20(int param_1)
00403a20  53                   PUSH EBX
00403a21  55                   PUSH EBP
00403a22  56                   PUSH ESI
00403a23  57                   PUSH EDI
00403a24  8b3d94674000         MOV EDI,dword ptr [0x00406794]
00403a2a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
00403a2e  0f84a0000000         JZ 0x00403ad4
00403a34  33ed                 XOR EBP,EBP
00403a36  8db710200000         LEA ESI,[EDI + 0x2010]
00403a3c  bb00f03f00           MOV EBX,0x3ff000
00403a41  813ef0000000         CMP dword ptr [ESI],0xf0
00403a47  7547                 JNZ 0x00403a90
00403a49  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00403a4c  6800400000           PUSH 0x4000
00403a51  03c3                 ADD EAX,EBX
00403a53  6800100000           PUSH 0x1000
00403a58  50                   PUSH EAX
00403a59  ff1570a14000         CALL dword ptr [0x0040a170]
00403a5f  85c0                 TEST EAX,EAX
00403a61  742d                 JZ 0x00403a90
00403a63  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00403a69  8b15f48c4000         MOV EDX,dword ptr [0x00408cf4]
00403a6f  4a                   DEC EDX
00403a70  8915f48c4000         MOV dword ptr [0x00408cf4],EDX
00403a76  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403a79  85c0                 TEST EAX,EAX
00403a7b  7404                 JZ 0x00403a81
00403a7d  3bc6                 CMP EAX,ESI
00403a7f  7603                 JBE 0x00403a84
00403a81  89770c               MOV dword ptr [EDI + 0xc],ESI
00403a84  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403a88  45                   INC EBP
00403a89  48                   DEC EAX
00403a8a  89442414             MOV dword ptr [ESP + 0x14],EAX
00403a8e  740d                 JZ 0x00403a9d
00403a90  81eb00100000         SUB EBX,0x1000
00403a96  83ee08               SUB ESI,0x8
00403a99  85db                 TEST EBX,EBX
00403a9b  7da4                 JGE 0x00403a41
00403a9d  8bd7                 MOV EDX,EDI
00403a9f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00403aa2  85ed                 TEST EBP,EBP
00403aa4  742e                 JZ 0x00403ad4
00403aa6  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
00403aaa  7528                 JNZ 0x00403ad4
00403aac  b801000000           MOV EAX,0x1
00403ab1  8d4a20               LEA ECX,[EDX + 0x20]
00403ab4  8339ff               CMP dword ptr [ECX],-0x1
00403ab7  750b                 JNZ 0x00403ac4
00403ab9  40                   INC EAX
00403aba  83c108               ADD ECX,0x8
00403abd  3d00040000           CMP EAX,0x400
00403ac2  7cf0                 JL 0x00403ab4
00403ac4  3d00040000           CMP EAX,0x400
00403ac9  7509                 JNZ 0x00403ad4
00403acb  52                   PUSH EDX
00403acc  e8effeffff           CALL 0x004039c0
00403ad1  83c404               ADD ESP,0x4
00403ad4  3b3d94674000         CMP EDI,dword ptr [0x00406794]
00403ada  740c                 JZ 0x00403ae8
00403adc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403ae0  85c0                 TEST EAX,EAX
00403ae2  0f8f42ffffff         JG 0x00403a2a
00403ae8  5f                   POP EDI
00403ae9  5e                   POP ESI
00403aea  5d                   POP EBP
00403aeb  5b                   POP EBX
00403aec  c3                   RET
; undefined 3 bytes at 00403aed

; ==== FUNCTION FUN_00403af0 entry=00403af0 sig=int __cdecl FUN_00403af0(undefined * param_1, undefined4 * param_2, uint * param_3)
00403af0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403af4  b890674000           MOV EAX,0x406790
00403af9  3b4810               CMP ECX,dword ptr [EAX + 0x10]
00403afc  7605                 JBE 0x00403b03
00403afe  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00403b01  720b                 JC 0x00403b0e
00403b03  8b00                 MOV EAX,dword ptr [EAX]
00403b05  3d90674000           CMP EAX,0x406790
00403b0a  743a                 JZ 0x00403b46
00403b0c  ebeb                 JMP 0x00403af9
00403b0e  f6c10f               TEST CL,0xf
00403b11  7533                 JNZ 0x00403b46
00403b13  8bd1                 MOV EDX,ECX
00403b15  81e2ff0f0000         AND EDX,0xfff
00403b1b  81fa00010000         CMP EDX,0x100
00403b21  7223                 JC 0x00403b46
00403b23  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403b27  8902                 MOV dword ptr [EDX],EAX
00403b29  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403b2d  8bc1                 MOV EAX,ECX
00403b2f  2500f0ffff           AND EAX,0xfffff000
00403b34  2bc8                 SUB ECX,EAX
00403b36  8902                 MOV dword ptr [EDX],EAX
00403b38  81e900010000         SUB ECX,0x100
00403b3e  c1f904               SAR ECX,0x4
00403b41  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
00403b45  c3                   RET
00403b46  33c0                 XOR EAX,EAX
00403b48  c3                   RET
; undefined 7 bytes at 00403b49

; ==== FUNCTION FUN_00403b50 entry=00403b50 sig=undefined __cdecl FUN_00403b50(int param_1, int param_2, byte * param_3)
00403b50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403b54  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403b58  56                   PUSH ESI
00403b59  33d2                 XOR EDX,EDX
00403b5b  2b4810               SUB ECX,dword ptr [EAX + 0x10]
00403b5e  c1f90c               SAR ECX,0xc
00403b61  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
00403b65  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
00403b69  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403b6d  8a11                 MOV DL,byte ptr [ECX]
00403b6f  03f2                 ADD ESI,EDX
00403b71  8930                 MOV dword ptr [EAX],ESI
00403b73  c60100               MOV byte ptr [ECX],0x0
00403b76  8b08                 MOV ECX,dword ptr [EAX]
00403b78  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
00403b7f  81f9f0000000         CMP ECX,0xf0
00403b85  751a                 JNZ 0x00403ba1
00403b87  a1f48c4000           MOV EAX,[0x00408cf4]
00403b8c  40                   INC EAX
00403b8d  83f820               CMP EAX,0x20
00403b90  a3f48c4000           MOV [0x00408cf4],EAX
00403b95  750a                 JNZ 0x00403ba1
00403b97  6a10                 PUSH 0x10
00403b99  e882feffff           CALL 0x00403a20
00403b9e  83c404               ADD ESP,0x4
00403ba1  5e                   POP ESI
00403ba2  c3                   RET
; undefined 13 bytes at 00403ba3

; ==== FUNCTION FUN_00403bb0 entry=00403bb0 sig=int * __cdecl FUN_00403bb0(uint param_1)
00403bb0  51                   PUSH ECX
00403bb1  8b0db0874000         MOV ECX,dword ptr [0x004087b0]
00403bb7  53                   PUSH EBX
00403bb8  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403bbc  55                   PUSH EBP
00403bbd  56                   PUSH ESI
00403bbe  57                   PUSH EDI
00403bbf  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403bc3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00403bc6  83f8ff               CMP EAX,-0x1
00403bc9  0f8485000000         JZ 0x00403c54
00403bcf  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00403bd2  8da918200000         LEA EBP,[ECX + 0x2018]
00403bd8  8bf7                 MOV ESI,EDI
00403bda  2bf1                 SUB ESI,ECX
00403bdc  83ee18               SUB ESI,0x18
00403bdf  c1fe03               SAR ESI,0x3
00403be2  c1e60c               SHL ESI,0xc
00403be5  03f0                 ADD ESI,EAX
00403be7  3bfd                 CMP EDI,EBP
00403be9  732e                 JNC 0x00403c19
00403beb  8b07                 MOV EAX,dword ptr [EDI]
00403bed  3bc3                 CMP EAX,EBX
00403bef  7c1b                 JL 0x00403c0c
00403bf1  395f04               CMP dword ptr [EDI + 0x4],EBX
00403bf4  7616                 JBE 0x00403c0c
00403bf6  53                   PUSH EBX
00403bf7  50                   PUSH EAX
00403bf8  56                   PUSH ESI
00403bf9  e8f2010000           CALL 0x00403df0
00403bfe  83c40c               ADD ESP,0xc
00403c01  85c0                 TEST EAX,EAX
00403c03  7563                 JNZ 0x00403c68
00403c05  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403c09  895f04               MOV dword ptr [EDI + 0x4],EBX
00403c0c  83c708               ADD EDI,0x8
00403c0f  81c600100000         ADD ESI,0x1000
00403c15  3bfd                 CMP EDI,EBP
00403c17  72d2                 JC 0x00403beb
00403c19  8b6908               MOV EBP,dword ptr [ECX + 0x8]
00403c1c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
00403c1f  8d7118               LEA ESI,[ECX + 0x18]
00403c22  3bf5                 CMP ESI,EBP
00403c24  732e                 JNC 0x00403c54
00403c26  8b06                 MOV EAX,dword ptr [ESI]
00403c28  3bc3                 CMP EAX,EBX
00403c2a  7c1b                 JL 0x00403c47
00403c2c  395e04               CMP dword ptr [ESI + 0x4],EBX
00403c2f  7616                 JBE 0x00403c47
00403c31  53                   PUSH EBX
00403c32  50                   PUSH EAX
00403c33  57                   PUSH EDI
00403c34  e8b7010000           CALL 0x00403df0
00403c39  83c40c               ADD ESP,0xc
00403c3c  85c0                 TEST EAX,EAX
00403c3e  7541                 JNZ 0x00403c81
00403c40  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403c44  895e04               MOV dword ptr [ESI + 0x4],EBX
00403c47  83c608               ADD ESI,0x8
00403c4a  81c700100000         ADD EDI,0x1000
00403c50  3bf5                 CMP ESI,EBP
00403c52  72d2                 JC 0x00403c26
00403c54  8b09                 MOV ECX,dword ptr [ECX]
00403c56  a1b0874000           MOV EAX,[0x004087b0]
00403c5b  3bc8                 CMP ECX,EAX
00403c5d  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403c61  7437                 JZ 0x00403c9a
00403c63  e95bffffff           JMP 0x00403bc3
00403c68  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403c6c  890db0874000         MOV dword ptr [0x004087b0],ECX
00403c72  8b17                 MOV EDX,dword ptr [EDI]
00403c74  2bd3                 SUB EDX,EBX
00403c76  8917                 MOV dword ptr [EDI],EDX
00403c78  897908               MOV dword ptr [ECX + 0x8],EDI
00403c7b  5f                   POP EDI
00403c7c  5e                   POP ESI
00403c7d  5d                   POP EBP
00403c7e  5b                   POP EBX
00403c7f  59                   POP ECX
00403c80  c3                   RET
00403c81  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403c85  890db0874000         MOV dword ptr [0x004087b0],ECX
00403c8b  8b16                 MOV EDX,dword ptr [ESI]
00403c8d  2bd3                 SUB EDX,EBX
00403c8f  8916                 MOV dword ptr [ESI],EDX
00403c91  897108               MOV dword ptr [ECX + 0x8],ESI
00403c94  5f                   POP EDI
00403c95  5e                   POP ESI
00403c96  5d                   POP EBP
00403c97  5b                   POP EBX
00403c98  59                   POP ECX
00403c99  c3                   RET
00403c9a  bd90674000           MOV EBP,0x406790
00403c9f  83c9ff               OR ECX,0xffffffff
00403ca2  394d10               CMP dword ptr [EBP + 0x10],ECX
00403ca5  7407                 JZ 0x00403cae
00403ca7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403caa  85c0                 TEST EAX,EAX
00403cac  7511                 JNZ 0x00403cbf
00403cae  8b6d00               MOV EBP,dword ptr [EBP]
00403cb1  81fd90674000         CMP EBP,0x406790
00403cb7  0f84e0000000         JZ 0x00403d9d
00403cbd  ebe3                 JMP 0x00403ca2
00403cbf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403cc2  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403cc5  8bf8                 MOV EDI,EAX
00403cc7  89442418             MOV dword ptr [ESP + 0x18],EAX
00403ccb  2bfd                 SUB EDI,EBP
00403ccd  8b10                 MOV EDX,dword ptr [EAX]
00403ccf  83ef18               SUB EDI,0x18
00403cd2  c1ff03               SAR EDI,0x3
00403cd5  c1e70c               SHL EDI,0xc
00403cd8  03fe                 ADD EDI,ESI
00403cda  33f6                 XOR ESI,ESI
00403cdc  3bd1                 CMP EDX,ECX
00403cde  7510                 JNZ 0x00403cf0
00403ce0  83fe10               CMP ESI,0x10
00403ce3  7d0b                 JGE 0x00403cf0
00403ce5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403ce8  83c008               ADD EAX,0x8
00403ceb  46                   INC ESI
00403cec  3bd1                 CMP EDX,ECX
00403cee  74f0                 JZ 0x00403ce0
00403cf0  8bc6                 MOV EAX,ESI
00403cf2  6a04                 PUSH 0x4
00403cf4  c1e00c               SHL EAX,0xc
00403cf7  6800100000           PUSH 0x1000
00403cfc  50                   PUSH EAX
00403cfd  57                   PUSH EDI
00403cfe  89442420             MOV dword ptr [ESP + 0x20],EAX
00403d02  ff1550a14000         CALL dword ptr [0x0040a150]
00403d08  3bc7                 CMP EAX,EDI
00403d0a  0f85cb000000         JNZ 0x00403ddb
00403d10  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403d14  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403d18  33c9                 XOR ECX,ECX
00403d1a  85f6                 TEST ESI,ESI
00403d1c  8bca                 MOV ECX,EDX
00403d1e  7e32                 JLE 0x00403d52
00403d20  8d4704               LEA EAX,[EDI + 0x4]
00403d23  8d5004               LEA EDX,[EAX + 0x4]
00403d26  c700f0000000         MOV dword ptr [EAX],0xf0
00403d2c  8950fc               MOV dword ptr [EAX + -0x4],EDX
00403d2f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
00403d36  c701f0000000         MOV dword ptr [ECX],0xf0
00403d3c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
00403d43  0500100000           ADD EAX,0x1000
00403d48  83c108               ADD ECX,0x8
00403d4b  4e                   DEC ESI
00403d4c  75d5                 JNZ 0x00403d23
00403d4e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403d52  8d8518200000         LEA EAX,[EBP + 0x2018]
00403d58  892db0874000         MOV dword ptr [0x004087b0],EBP
00403d5e  3bc8                 CMP ECX,EAX
00403d60  730e                 JNC 0x00403d70
00403d62  8339ff               CMP dword ptr [ECX],-0x1
00403d65  7407                 JZ 0x00403d6e
00403d67  83c108               ADD ECX,0x8
00403d6a  3bc8                 CMP ECX,EAX
00403d6c  72f4                 JC 0x00403d62
00403d6e  3bc8                 CMP ECX,EAX
00403d70  1bc0                 SBB EAX,EAX
00403d72  23c1                 AND EAX,ECX
00403d74  89450c               MOV dword ptr [EBP + 0xc],EAX
00403d77  885f08               MOV byte ptr [EDI + 0x8],BL
00403d7a  895508               MOV dword ptr [EBP + 0x8],EDX
00403d7d  8b0a                 MOV ECX,dword ptr [EDX]
00403d7f  2bcb                 SUB ECX,EBX
00403d81  890a                 MOV dword ptr [EDX],ECX
00403d83  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403d86  2bc3                 SUB EAX,EBX
00403d88  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
00403d8c  894704               MOV dword ptr [EDI + 0x4],EAX
00403d8f  890f                 MOV dword ptr [EDI],ECX
00403d91  8d8700010000         LEA EAX,[EDI + 0x100]
00403d97  5f                   POP EDI
00403d98  5e                   POP ESI
00403d99  5d                   POP EBP
00403d9a  5b                   POP EBX
00403d9b  59                   POP ECX
00403d9c  c3                   RET
00403d9d  e8aefaffff           CALL 0x00403850
00403da2  85c0                 TEST EAX,EAX
00403da4  7435                 JZ 0x00403ddb
00403da6  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00403da9  885908               MOV byte ptr [ECX + 0x8],BL
00403dac  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00403db0  a3b0874000           MOV [0x004087b0],EAX
00403db5  8911                 MOV dword ptr [ECX],EDX
00403db7  baf0000000           MOV EDX,0xf0
00403dbc  2bd3                 SUB EDX,EBX
00403dbe  81e3ff000000         AND EBX,0xff
00403dc4  895104               MOV dword ptr [ECX + 0x4],EDX
00403dc7  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00403dca  2bd3                 SUB EDX,EBX
00403dcc  895018               MOV dword ptr [EAX + 0x18],EDX
00403dcf  8d8100010000         LEA EAX,[ECX + 0x100]
00403dd5  5f                   POP EDI
00403dd6  5e                   POP ESI
00403dd7  5d                   POP EBP
00403dd8  5b                   POP EBX
00403dd9  59                   POP ECX
00403dda  c3                   RET
00403ddb  5f                   POP EDI
00403ddc  5e                   POP ESI
00403ddd  5d                   POP EBP
00403dde  33c0                 XOR EAX,EAX
00403de0  5b                   POP EBX
00403de1  59                   POP ECX
00403de2  c3                   RET
; undefined 13 bytes at 00403de3

; ==== FUNCTION FUN_00403df0 entry=00403df0 sig=int __cdecl FUN_00403df0(int * param_1, uint param_2, uint param_3)
00403df0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403df4  53                   PUSH EBX
00403df5  55                   PUSH EBP
00403df6  56                   PUSH ESI
00403df7  57                   PUSH EDI
00403df8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00403dfc  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403dff  8b0f                 MOV ECX,dword ptr [EDI]
00403e01  3bc2                 CMP EAX,EDX
00403e03  894c2414             MOV dword ptr [ESP + 0x14],ECX
00403e07  8bf1                 MOV ESI,ECX
00403e09  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403e0f  723a                 JC 0x00403e4b
00403e11  8d0411               LEA EAX,[ECX + EDX*0x1]
00403e14  8811                 MOV byte ptr [ECX],DL
00403e16  3bc3                 CMP EAX,EBX
00403e18  7310                 JNC 0x00403e2a
00403e1a  8b37                 MOV ESI,dword ptr [EDI]
00403e1c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403e1f  03f2                 ADD ESI,EDX
00403e21  2bc2                 SUB EAX,EDX
00403e23  8937                 MOV dword ptr [EDI],ESI
00403e25  894704               MOV dword ptr [EDI + 0x4],EAX
00403e28  eb0c                 JMP 0x00403e36
00403e2a  8d5708               LEA EDX,[EDI + 0x8]
00403e2d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403e34  8917                 MOV dword ptr [EDI],EDX
00403e36  8d047f               LEA EAX,[EDI + EDI*0x2]
00403e39  8d0480               LEA EAX,[EAX + EAX*0x4]
00403e3c  8bd0                 MOV EDX,EAX
00403e3e  8d4108               LEA EAX,[ECX + 0x8]
00403e41  c1e004               SHL EAX,0x4
00403e44  2bc2                 SUB EAX,EDX
00403e46  5f                   POP EDI
00403e47  5e                   POP ESI
00403e48  5d                   POP EBP
00403e49  5b                   POP EBX
00403e4a  c3                   RET
00403e4b  03c1                 ADD EAX,ECX
00403e4d  803800               CMP byte ptr [EAX],0x0
00403e50  7402                 JZ 0x00403e54
00403e52  8bf0                 MOV ESI,EAX
00403e54  8d0416               LEA EAX,[ESI + EDX*0x1]
00403e57  3bc3                 CMP EAX,EBX
00403e59  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00403e5d  7375                 JNC 0x00403ed4
00403e5f  8a06                 MOV AL,byte ptr [ESI]
00403e61  84c0                 TEST AL,AL
00403e63  753c                 JNZ 0x00403ea1
00403e65  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403e69  8d4601               LEA EAX,[ESI + 0x1]
00403e6c  b901000000           MOV ECX,0x1
00403e71  7507                 JNZ 0x00403e7a
00403e73  40                   INC EAX
00403e74  41                   INC ECX
00403e75  803800               CMP byte ptr [EAX],0x0
00403e78  74f9                 JZ 0x00403e73
00403e7a  3bca                 CMP ECX,EDX
00403e7c  7339                 JNC 0x00403eb7
00403e7e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00403e82  3bf5                 CMP ESI,EBP
00403e84  7509                 JNZ 0x00403e8f
00403e86  894f04               MOV dword ptr [EDI + 0x4],ECX
00403e89  8bf0                 MOV ESI,EAX
00403e8b  8bcd                 MOV ECX,EBP
00403e8d  eb19                 JMP 0x00403ea8
00403e8f  2bd9                 SUB EBX,ECX
00403e91  3bda                 CMP EBX,EDX
00403e93  0f82c2000000         JC 0x00403f5b
00403e99  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403e9d  8bf0                 MOV ESI,EAX
00403e9f  eb07                 JMP 0x00403ea8
00403ea1  25ff000000           AND EAX,0xff
00403ea6  03f0                 ADD ESI,EAX
00403ea8  8d2c16               LEA EBP,[ESI + EDX*0x1]
00403eab  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403eb1  3be8                 CMP EBP,EAX
00403eb3  72aa                 JC 0x00403e5f
00403eb5  eb1d                 JMP 0x00403ed4
00403eb7  8d0416               LEA EAX,[ESI + EDX*0x1]
00403eba  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403ec0  3bc3                 CMP EAX,EBX
00403ec2  7309                 JNC 0x00403ecd
00403ec4  2bca                 SUB ECX,EDX
00403ec6  8907                 MOV dword ptr [EDI],EAX
00403ec8  894f04               MOV dword ptr [EDI + 0x4],ECX
00403ecb  eb79                 JMP 0x00403f46
00403ecd  8d4f08               LEA ECX,[EDI + 0x8]
00403ed0  890f                 MOV dword ptr [EDI],ECX
00403ed2  eb6b                 JMP 0x00403f3f
00403ed4  8d6f08               LEA EBP,[EDI + 0x8]
00403ed7  8bf5                 MOV ESI,EBP
00403ed9  3bf1                 CMP ESI,ECX
00403edb  737e                 JNC 0x00403f5b
00403edd  8d0c16               LEA ECX,[ESI + EDX*0x1]
00403ee0  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403ee6  3bc8                 CMP ECX,EAX
00403ee8  7371                 JNC 0x00403f5b
00403eea  8a06                 MOV AL,byte ptr [ESI]
00403eec  84c0                 TEST AL,AL
00403eee  7523                 JNZ 0x00403f13
00403ef0  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403ef4  8d4601               LEA EAX,[ESI + 0x1]
00403ef7  b901000000           MOV ECX,0x1
00403efc  7507                 JNZ 0x00403f05
00403efe  40                   INC EAX
00403eff  41                   INC ECX
00403f00  803800               CMP byte ptr [EAX],0x0
00403f03  74f9                 JZ 0x00403efe
00403f05  3bca                 CMP ECX,EDX
00403f07  731e                 JNC 0x00403f27
00403f09  2bd9                 SUB EBX,ECX
00403f0b  3bda                 CMP EBX,EDX
00403f0d  724c                 JC 0x00403f5b
00403f0f  8bf0                 MOV ESI,EAX
00403f11  eb07                 JMP 0x00403f1a
00403f13  25ff000000           AND EAX,0xff
00403f18  03f0                 ADD ESI,EAX
00403f1a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
00403f1e  72bd                 JC 0x00403edd
00403f20  33c0                 XOR EAX,EAX
00403f22  5f                   POP EDI
00403f23  5e                   POP ESI
00403f24  5d                   POP EBP
00403f25  5b                   POP EBX
00403f26  c3                   RET
00403f27  8d0416               LEA EAX,[ESI + EDX*0x1]
00403f2a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403f30  3bc3                 CMP EAX,EBX
00403f32  7309                 JNC 0x00403f3d
00403f34  2bca                 SUB ECX,EDX
00403f36  8907                 MOV dword ptr [EDI],EAX
00403f38  894f04               MOV dword ptr [EDI + 0x4],ECX
00403f3b  eb09                 JMP 0x00403f46
00403f3d  892f                 MOV dword ptr [EDI],EBP
00403f3f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403f46  8d047f               LEA EAX,[EDI + EDI*0x2]
00403f49  8816                 MOV byte ptr [ESI],DL
00403f4b  8d1480               LEA EDX,[EAX + EAX*0x4]
00403f4e  8d4608               LEA EAX,[ESI + 0x8]
00403f51  c1e004               SHL EAX,0x4
00403f54  2bc2                 SUB EAX,EDX
00403f56  5f                   POP EDI
00403f57  5e                   POP ESI
00403f58  5d                   POP EBP
00403f59  5b                   POP EBX
00403f5a  c3                   RET
00403f5b  5f                   POP EDI
00403f5c  5e                   POP ESI
00403f5d  5d                   POP EBP
00403f5e  33c0                 XOR EAX,EAX
00403f60  5b                   POP EBX
00403f61  c3                   RET
; undefined 14 bytes at 00403f62

; ==== FUNCTION FUN_00403f70 entry=00403f70 sig=int __cdecl FUN_00403f70(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00403f70  a1f88c4000           MOV EAX,[0x00408cf8]
00403f75  53                   PUSH EBX
00403f76  33db                 XOR EBX,EBX
00403f78  56                   PUSH ESI
00403f79  85c0                 TEST EAX,EAX
00403f7b  57                   PUSH EDI
00403f7c  7542                 JNZ 0x00403fc0
00403f7e  68a4534000           PUSH 0x4053a4
00403f83  ff1514a14000         CALL dword ptr [0x0040a114]
00403f89  8bf0                 MOV ESI,EAX
00403f8b  85f6                 TEST ESI,ESI
00403f8d  746a                 JZ 0x00403ff9
00403f8f  8b3d18a14000         MOV EDI,dword ptr [0x0040a118]
00403f95  6898534000           PUSH 0x405398
00403f9a  56                   PUSH ESI
00403f9b  ffd7                 CALL EDI
00403f9d  85c0                 TEST EAX,EAX
00403f9f  a3f88c4000           MOV [0x00408cf8],EAX
00403fa4  7453                 JZ 0x00403ff9
00403fa6  6888534000           PUSH 0x405388
00403fab  56                   PUSH ESI
00403fac  ffd7                 CALL EDI
00403fae  6874534000           PUSH 0x405374
00403fb3  56                   PUSH ESI
00403fb4  a3fc8c4000           MOV [0x00408cfc],EAX
00403fb9  ffd7                 CALL EDI
00403fbb  a3008d4000           MOV [0x00408d00],EAX
00403fc0  a1fc8c4000           MOV EAX,[0x00408cfc]
00403fc5  85c0                 TEST EAX,EAX
00403fc7  7404                 JZ 0x00403fcd
00403fc9  ffd0                 CALL EAX
00403fcb  8bd8                 MOV EBX,EAX
00403fcd  85db                 TEST EBX,EBX
00403fcf  740e                 JZ 0x00403fdf
00403fd1  a1008d4000           MOV EAX,[0x00408d00]
00403fd6  85c0                 TEST EAX,EAX
00403fd8  7405                 JZ 0x00403fdf
00403fda  53                   PUSH EBX
00403fdb  ffd0                 CALL EAX
00403fdd  8bd8                 MOV EBX,EAX
00403fdf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403fe3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403fe7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403feb  50                   PUSH EAX
00403fec  51                   PUSH ECX
00403fed  52                   PUSH EDX
00403fee  53                   PUSH EBX
00403fef  ff15f88c4000         CALL dword ptr [0x00408cf8]
00403ff5  5f                   POP EDI
00403ff6  5e                   POP ESI
00403ff7  5b                   POP EBX
00403ff8  c3                   RET
00403ff9  5f                   POP EDI
00403ffa  5e                   POP ESI
00403ffb  33c0                 XOR EAX,EAX
00403ffd  5b                   POP EBX
00403ffe  c3                   RET
; undefined 1 bytes at 00403fff

; ==== FUNCTION _strncpy entry=00404000 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00404000  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404004  57                   PUSH EDI
00404005  85c9                 TEST ECX,ECX
00404007  747a                 JZ 0x00404083
00404009  56                   PUSH ESI
0040400a  53                   PUSH EBX
0040400b  8bd9                 MOV EBX,ECX
0040400d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404011  f7c603000000         TEST ESI,0x3
00404017  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040401b  7507                 JNZ 0x00404024
0040401d  c1e902               SHR ECX,0x2
00404020  756f                 JNZ 0x00404091
00404022  eb21                 JMP 0x00404045
00404024  8a06                 MOV AL,byte ptr [ESI]
00404026  46                   INC ESI
00404027  8807                 MOV byte ptr [EDI],AL
00404029  47                   INC EDI
0040402a  49                   DEC ECX
0040402b  7425                 JZ 0x00404052
0040402d  84c0                 TEST AL,AL
0040402f  7429                 JZ 0x0040405a
00404031  f7c603000000         TEST ESI,0x3
00404037  75eb                 JNZ 0x00404024
00404039  8bd9                 MOV EBX,ECX
0040403b  c1e902               SHR ECX,0x2
0040403e  7551                 JNZ 0x00404091
00404040  83e303               AND EBX,0x3
00404043  740d                 JZ 0x00404052
00404045  8a06                 MOV AL,byte ptr [ESI]
00404047  46                   INC ESI
00404048  8807                 MOV byte ptr [EDI],AL
0040404a  47                   INC EDI
0040404b  84c0                 TEST AL,AL
0040404d  742f                 JZ 0x0040407e
0040404f  4b                   DEC EBX
00404050  75f3                 JNZ 0x00404045
00404052  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404056  5b                   POP EBX
00404057  5e                   POP ESI
00404058  5f                   POP EDI
00404059  c3                   RET
0040405a  f7c703000000         TEST EDI,0x3
00404060  7412                 JZ 0x00404074
00404062  8807                 MOV byte ptr [EDI],AL
00404064  47                   INC EDI
00404065  49                   DEC ECX
00404066  0f848a000000         JZ 0x004040f6
0040406c  f7c703000000         TEST EDI,0x3
00404072  75ee                 JNZ 0x00404062
00404074  8bd9                 MOV EBX,ECX
00404076  c1e902               SHR ECX,0x2
00404079  756c                 JNZ 0x004040e7
0040407b  8807                 MOV byte ptr [EDI],AL
0040407d  47                   INC EDI
0040407e  4b                   DEC EBX
0040407f  75fa                 JNZ 0x0040407b
00404081  5b                   POP EBX
00404082  5e                   POP ESI
00404083  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404087  5f                   POP EDI
00404088  c3                   RET
00404089  8917                 MOV dword ptr [EDI],EDX
0040408b  83c704               ADD EDI,0x4
0040408e  49                   DEC ECX
0040408f  74af                 JZ 0x00404040
00404091  bafffefe7e           MOV EDX,0x7efefeff
00404096  8b06                 MOV EAX,dword ptr [ESI]
00404098  03d0                 ADD EDX,EAX
0040409a  83f0ff               XOR EAX,0xffffffff
0040409d  33c2                 XOR EAX,EDX
0040409f  8b16                 MOV EDX,dword ptr [ESI]
004040a1  83c604               ADD ESI,0x4
004040a4  a900010181           TEST EAX,0x81010100
004040a9  74de                 JZ 0x00404089
004040ab  84d2                 TEST DL,DL
004040ad  742c                 JZ 0x004040db
004040af  84f6                 TEST DH,DH
004040b1  741e                 JZ 0x004040d1
004040b3  f7c20000ff00         TEST EDX,0xff0000
004040b9  740c                 JZ 0x004040c7
004040bb  f7c2000000ff         TEST EDX,0xff000000
004040c1  75c6                 JNZ 0x00404089
004040c3  8917                 MOV dword ptr [EDI],EDX
004040c5  eb18                 JMP 0x004040df
004040c7  81e2ffff0000         AND EDX,0xffff
004040cd  8917                 MOV dword ptr [EDI],EDX
004040cf  eb0e                 JMP 0x004040df
004040d1  81e2ff000000         AND EDX,0xff
004040d7  8917                 MOV dword ptr [EDI],EDX
004040d9  eb04                 JMP 0x004040df
004040db  33d2                 XOR EDX,EDX
004040dd  8917                 MOV dword ptr [EDI],EDX
004040df  83c704               ADD EDI,0x4
004040e2  33c0                 XOR EAX,EAX
004040e4  49                   DEC ECX
004040e5  740a                 JZ 0x004040f1
004040e7  33c0                 XOR EAX,EAX
004040e9  8907                 MOV dword ptr [EDI],EAX
004040eb  83c704               ADD EDI,0x4
004040ee  49                   DEC ECX
004040ef  75f8                 JNZ 0x004040e9
004040f1  83e303               AND EBX,0x3
004040f4  7585                 JNZ 0x0040407b
004040f6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004040fa  5b                   POP EBX
004040fb  5e                   POP ESI
004040fc  5f                   POP EDI
004040fd  c3                   RET
; undefined 2 bytes at 004040fe

; ==== FUNCTION FUN_00404100 entry=00404100 sig=undefined __cdecl FUN_00404100(uint param_1)
00404100  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00404104  8915548a4000         MOV dword ptr [0x00408a54],EDX
0040410a  33c9                 XOR ECX,ECX
0040410c  b8c0874000           MOV EAX,0x4087c0
00404111  3b10                 CMP EDX,dword ptr [EAX]
00404113  7445                 JZ 0x0040415a
00404115  83c008               ADD EAX,0x8
00404118  41                   INC ECX
00404119  3d28894000           CMP EAX,0x408928
0040411e  72f1                 JC 0x00404111
00404120  83fa13               CMP EDX,0x13
00404123  7210                 JC 0x00404135
00404125  83fa24               CMP EDX,0x24
00404128  770b                 JA 0x00404135
0040412a  c705508a40000d000000 MOV dword ptr [0x00408a50],0xd
00404134  c3                   RET
00404135  81fabc000000         CMP EDX,0xbc
0040413b  7212                 JC 0x0040414f
0040413d  81faca000000         CMP EDX,0xca
00404143  c705508a400008000000 MOV dword ptr [0x00408a50],0x8
0040414d  760a                 JBE 0x00404159
0040414f  c705508a400016000000 MOV dword ptr [0x00408a50],0x16
00404159  c3                   RET
0040415a  8b04cdc4874000       MOV EAX,dword ptr [ECX*0x8 + 0x4087c4]
00404161  a3508a4000           MOV [0x00408a50],EAX
00404166  c3                   RET
; undefined 9 bytes at 00404167

; ==== FUNCTION FUN_00404170 entry=00404170 sig=undefined4 __cdecl FUN_00404170(uint param_1)
00404170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404174  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
0040417a  53                   PUSH EBX
0040417b  56                   PUSH ESI
0040417c  3bc1                 CMP EAX,ECX
0040417e  57                   PUSH EDI
0040417f  7368                 JNC 0x004041e9
00404181  8bc8                 MOV ECX,EAX
00404183  8bf0                 MOV ESI,EAX
00404185  c1f905               SAR ECX,0x5
00404188  83e61f               AND ESI,0x1f
0040418b  8b148d409d4000       MOV EDX,dword ptr [ECX*0x4 + 0x409d40]
00404192  8d3c8d409d4000       LEA EDI,[ECX*0x4 + 0x409d40]
00404199  c1e603               SHL ESI,0x3
0040419c  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
004041a0  8d0c32               LEA ECX,[EDX + ESI*0x1]
004041a3  ba01000000           MOV EDX,0x1
004041a8  84da                 TEST DL,BL
004041aa  743d                 JZ 0x004041e9
004041ac  8339ff               CMP dword ptr [ECX],-0x1
004041af  7438                 JZ 0x004041e9
004041b1  3915a4604000         CMP dword ptr [0x004060a4],EDX
004041b7  7521                 JNZ 0x004041da
004041b9  83e800               SUB EAX,0x0
004041bc  7412                 JZ 0x004041d0
004041be  48                   DEC EAX
004041bf  7409                 JZ 0x004041ca
004041c1  48                   DEC EAX
004041c2  7516                 JNZ 0x004041da
004041c4  6a00                 PUSH 0x0
004041c6  6af4                 PUSH -0xc
004041c8  eb0a                 JMP 0x004041d4
004041ca  6a00                 PUSH 0x0
004041cc  6af5                 PUSH -0xb
004041ce  eb04                 JMP 0x004041d4
004041d0  6a00                 PUSH 0x0
004041d2  6af6                 PUSH -0xa
004041d4  ff1510a14000         CALL dword ptr [0x0040a110]
004041da  8b07                 MOV EAX,dword ptr [EDI]
004041dc  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
004041e3  33c0                 XOR EAX,EAX
004041e5  5f                   POP EDI
004041e6  5e                   POP ESI
004041e7  5b                   POP EBX
004041e8  c3                   RET
004041e9  5f                   POP EDI
004041ea  5e                   POP ESI
004041eb  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
004041f5  c705548a400000000000 MOV dword ptr [0x00408a54],0x0
004041ff  83c8ff               OR EAX,0xffffffff
00404202  5b                   POP EBX
00404203  c3                   RET
; undefined 12 bytes at 00404204

; ==== FUNCTION FUN_00404210 entry=00404210 sig=undefined4 __cdecl FUN_00404210(uint param_1)
00404210  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404214  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
0040421a  3bc1                 CMP EAX,ECX
0040421c  731e                 JNC 0x0040423c
0040421e  8bc8                 MOV ECX,EAX
00404220  83e01f               AND EAX,0x1f
00404223  c1f905               SAR ECX,0x5
00404226  8b148d409d4000       MOV EDX,dword ptr [ECX*0x4 + 0x409d40]
0040422d  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00404231  f6c101               TEST CL,0x1
00404234  8d04c2               LEA EAX,[EDX + EAX*0x8]
00404237  7403                 JZ 0x0040423c
00404239  8b00                 MOV EAX,dword ptr [EAX]
0040423b  c3                   RET
0040423c  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
00404246  c705548a400000000000 MOV dword ptr [0x00408a54],0x0
00404250  83c8ff               OR EAX,0xffffffff
00404253  c3                   RET
; undefined 12 bytes at 00404254

; ==== FUNCTION FUN_00404260 entry=00404260 sig=int * __cdecl FUN_00404260(int param_1, int param_2)
00404260  53                   PUSH EBX
00404261  55                   PUSH EBP
00404262  56                   PUSH ESI
00404263  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404267  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
0040426c  83fee0               CMP ESI,-0x20
0040426f  57                   PUSH EDI
00404270  7711                 JA 0x00404283
00404272  85f6                 TEST ESI,ESI
00404274  7608                 JBE 0x0040427e
00404276  83c60f               ADD ESI,0xf
00404279  83e6f0               AND ESI,0xfffffff0
0040427c  eb05                 JMP 0x00404283
0040427e  be10000000           MOV ESI,0x10
00404283  8b1d4ca14000         MOV EBX,dword ptr [0x0040a14c]
00404289  33d2                 XOR EDX,EDX
0040428b  83fee0               CMP ESI,-0x20
0040428e  7742                 JA 0x004042d2
00404290  3b35b4874000         CMP ESI,dword ptr [0x004087b4]
00404296  7728                 JA 0x004042c0
00404298  8bc6                 MOV EAX,ESI
0040429a  c1e804               SHR EAX,0x4
0040429d  50                   PUSH EAX
0040429e  e80df9ffff           CALL 0x00403bb0
004042a3  8bd0                 MOV EDX,EAX
004042a5  83c404               ADD ESP,0x4
004042a8  85d2                 TEST EDX,EDX
004042aa  7418                 JZ 0x004042c4
004042ac  8bce                 MOV ECX,ESI
004042ae  33c0                 XOR EAX,EAX
004042b0  8be9                 MOV EBP,ECX
004042b2  8bfa                 MOV EDI,EDX
004042b4  c1e902               SHR ECX,0x2
004042b7  f3ab                 STOSD.REP ES:EDI
004042b9  8bcd                 MOV ECX,EBP
004042bb  83e103               AND ECX,0x3
004042be  f3aa                 STOSB.REP ES:EDI
004042c0  85d2                 TEST EDX,EDX
004042c2  752d                 JNZ 0x004042f1
004042c4  8b0d249d4000         MOV ECX,dword ptr [0x00409d24]
004042ca  56                   PUSH ESI
004042cb  6a08                 PUSH 0x8
004042cd  51                   PUSH ECX
004042ce  ffd3                 CALL EBX
004042d0  8bd0                 MOV EDX,EAX
004042d2  85d2                 TEST EDX,EDX
004042d4  751b                 JNZ 0x004042f1
004042d6  a1048d4000           MOV EAX,[0x00408d04]
004042db  85c0                 TEST EAX,EAX
004042dd  7412                 JZ 0x004042f1
004042df  56                   PUSH ESI
004042e0  e8eb010000           CALL 0x004044d0
004042e5  83c404               ADD ESP,0x4
004042e8  85c0                 TEST EAX,EAX
004042ea  759d                 JNZ 0x00404289
004042ec  5f                   POP EDI
004042ed  5e                   POP ESI
004042ee  5d                   POP EBP
004042ef  5b                   POP EBX
004042f0  c3                   RET
004042f1  5f                   POP EDI
004042f2  5e                   POP ESI
004042f3  5d                   POP EBP
004042f4  8bc2                 MOV EAX,EDX
004042f6  5b                   POP EBX
004042f7  c3                   RET
; undefined 8 bytes at 004042f8

; ==== FUNCTION FUN_00404300 entry=00404300 sig=int __stdcall FUN_00404300(void)
00404300  a1209d4000           MOV EAX,[0x00409d20]
00404305  56                   PUSH ESI
00404306  57                   PUSH EDI
00404307  be03000000           MOV ESI,0x3
0040430c  33ff                 XOR EDI,EDI
0040430e  3bc6                 CMP EAX,ESI
00404310  7e51                 JLE 0x00404363
00404312  53                   PUSH EBX
00404313  b383                 MOV BL,0x83
00404315  a10c8d4000           MOV EAX,[0x00408d0c]
0040431a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040431d  85c0                 TEST EAX,EAX
0040431f  7437                 JZ 0x00404358
00404321  84580c               TEST byte ptr [EAX + 0xc],BL
00404324  740f                 JZ 0x00404335
00404326  50                   PUSH EAX
00404327  e8c4010000           CALL 0x004044f0
0040432c  83c404               ADD ESP,0x4
0040432f  83f8ff               CMP EAX,-0x1
00404332  7401                 JZ 0x00404335
00404334  47                   INC EDI
00404335  83fe14               CMP ESI,0x14
00404338  7c1e                 JL 0x00404358
0040433a  8b0d0c8d4000         MOV ECX,dword ptr [0x00408d0c]
00404340  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
00404343  52                   PUSH EDX
00404344  e807f4ffff           CALL 0x00403750
00404349  a10c8d4000           MOV EAX,[0x00408d0c]
0040434e  83c404               ADD ESP,0x4
00404351  c704b000000000       MOV dword ptr [EAX + ESI*0x4],0x0
00404358  a1209d4000           MOV EAX,[0x00409d20]
0040435d  46                   INC ESI
0040435e  3bf0                 CMP ESI,EAX
00404360  7cb3                 JL 0x00404315
00404362  5b                   POP EBX
00404363  8bc7                 MOV EAX,EDI
00404365  5f                   POP EDI
00404366  5e                   POP ESI
00404367  c3                   RET

; ==== FUNCTION FUN_00404368 entry=00404368 sig=undefined FUN_00404368(void)
00404368  90                   NOP
00404369  90                   NOP
0040436a  90                   NOP
0040436b  90                   NOP
0040436c  90                   NOP
0040436d  90                   NOP
0040436e  90                   NOP
0040436f  90                   NOP

; ==== FUNCTION FUN_00404370 entry=00404370 sig=int __cdecl FUN_00404370(int * param_1)
00404370  56                   PUSH ESI
00404371  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404375  85f6                 TEST ESI,ESI
00404377  750b                 JNZ 0x00404384
00404379  56                   PUSH ESI
0040437a  e8c1000000           CALL 0x00404440
0040437f  83c404               ADD ESP,0x4
00404382  5e                   POP ESI
00404383  c3                   RET
00404384  56                   PUSH ESI
00404385  e836000000           CALL 0x004043c0
0040438a  83c404               ADD ESP,0x4
0040438d  85c0                 TEST EAX,EAX
0040438f  7405                 JZ 0x00404396
00404391  83c8ff               OR EAX,0xffffffff
00404394  5e                   POP ESI
00404395  c3                   RET
00404396  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00404399  f6c440               TEST AH,0x40
0040439c  7412                 JZ 0x004043b0
0040439e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004043a1  50                   PUSH EAX
004043a2  e8c9010000           CALL 0x00404570
004043a7  83c404               ADD ESP,0x4
004043aa  f7d8                 NEG EAX
004043ac  1bc0                 SBB EAX,EAX
004043ae  5e                   POP ESI
004043af  c3                   RET
004043b0  33c0                 XOR EAX,EAX
004043b2  5e                   POP ESI
004043b3  c3                   RET

; ==== FUNCTION FUN_004043b4 entry=004043b4 sig=undefined FUN_004043b4(void)
004043b4  90                   NOP
004043b5  90                   NOP
004043b6  90                   NOP
004043b7  90                   NOP
004043b8  90                   NOP
004043b9  90                   NOP
004043ba  90                   NOP
004043bb  90                   NOP
004043bc  90                   NOP
004043bd  90                   NOP
004043be  90                   NOP
004043bf  90                   NOP

; ==== FUNCTION FUN_004043c0 entry=004043c0 sig=undefined4 __cdecl FUN_004043c0(int * param_1)
004043c0  53                   PUSH EBX
004043c1  56                   PUSH ESI
004043c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004043c6  33db                 XOR EBX,EBX
004043c8  57                   PUSH EDI
004043c9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004043cc  8bc8                 MOV ECX,EAX
004043ce  83e103               AND ECX,0x3
004043d1  80f902               CMP CL,0x2
004043d4  7546                 JNZ 0x0040441c
004043d6  a908010000           TEST EAX,0x108
004043db  743f                 JZ 0x0040441c
004043dd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004043e0  8b3e                 MOV EDI,dword ptr [ESI]
004043e2  2bf8                 SUB EDI,EAX
004043e4  85ff                 TEST EDI,EDI
004043e6  7e34                 JLE 0x0040441c
004043e8  8b5610               MOV EDX,dword ptr [ESI + 0x10]
004043eb  57                   PUSH EDI
004043ec  50                   PUSH EAX
004043ed  52                   PUSH EDX
004043ee  e85deeffff           CALL 0x00403250
004043f3  83c40c               ADD ESP,0xc
004043f6  3bc7                 CMP EAX,EDI
004043f8  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004043fb  7517                 JNZ 0x00404414
004043fd  a880                 TEST AL,0x80
004043ff  741b                 JZ 0x0040441c
00404401  24fd                 AND AL,0xfd
00404403  895e04               MOV dword ptr [ESI + 0x4],EBX
00404406  89460c               MOV dword ptr [ESI + 0xc],EAX
00404409  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040440c  8906                 MOV dword ptr [ESI],EAX
0040440e  8bc3                 MOV EAX,EBX
00404410  5f                   POP EDI
00404411  5e                   POP ESI
00404412  5b                   POP EBX
00404413  c3                   RET
00404414  0c20                 OR AL,0x20
00404416  83cbff               OR EBX,0xffffffff
00404419  89460c               MOV dword ptr [ESI + 0xc],EAX
0040441c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040441f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00404426  8906                 MOV dword ptr [ESI],EAX
00404428  5f                   POP EDI
00404429  8bc3                 MOV EAX,EBX
0040442b  5e                   POP ESI
0040442c  5b                   POP EBX
0040442d  c3                   RET
; undefined 2 bytes at 0040442e

; ==== FUNCTION FUN_00404430 entry=00404430 sig=undefined __stdcall FUN_00404430(void)
00404430  6a01                 PUSH 0x1

; ==== FUNCTION FUN_00404432 entry=00404432 sig=undefined FUN_00404432(void)
00404432  e809000000           CALL 0x00404440
00404437  83c404               ADD ESP,0x4
0040443a  c3                   RET

; ==== FUNCTION FUN_0040443b entry=0040443b sig=undefined FUN_0040443b(void)
0040443b  90                   NOP
0040443c  90                   NOP
0040443d  90                   NOP
0040443e  90                   NOP
0040443f  90                   NOP

; ==== FUNCTION FUN_00404440 entry=00404440 sig=int __stdcall FUN_00404440(int param_1)
00404440  a1209d4000           MOV EAX,[0x00409d20]

; ==== FUNCTION FUN_00404445 entry=00404445 sig=undefined FUN_00404445(void)
00404445  53                   PUSH EBX
00404446  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
0040444a  55                   PUSH EBP
0040444b  56                   PUSH ESI
0040444c  57                   PUSH EDI
0040444d  33ed                 XOR EBP,EBP
0040444f  33ff                 XOR EDI,EDI
00404451  33f6                 XOR ESI,ESI
00404453  85c0                 TEST EAX,EAX
00404455  7e4d                 JLE 0x004044a4
00404457  a10c8d4000           MOV EAX,[0x00408d0c]
0040445c  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040445f  85c0                 TEST EAX,EAX
00404461  7437                 JZ 0x0040449a
00404463  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00404466  f6c183               TEST CL,0x83
00404469  742f                 JZ 0x0040449a
0040446b  83fb01               CMP EBX,0x1
0040446e  7511                 JNZ 0x00404481
00404470  50                   PUSH EAX
00404471  e8fafeffff           CALL 0x00404370
00404476  83c404               ADD ESP,0x4
00404479  83f8ff               CMP EAX,-0x1
0040447c  741c                 JZ 0x0040449a
0040447e  45                   INC EBP
0040447f  eb19                 JMP 0x0040449a
00404481  85db                 TEST EBX,EBX
00404483  7515                 JNZ 0x0040449a
00404485  f6c102               TEST CL,0x2
00404488  7410                 JZ 0x0040449a
0040448a  50                   PUSH EAX
0040448b  e8e0feffff           CALL 0x00404370
00404490  83c404               ADD ESP,0x4
00404493  83f8ff               CMP EAX,-0x1
00404496  7502                 JNZ 0x0040449a
00404498  0bf8                 OR EDI,EAX
0040449a  a1209d4000           MOV EAX,[0x00409d20]
0040449f  46                   INC ESI
004044a0  3bf0                 CMP ESI,EAX
004044a2  7cb3                 JL 0x00404457
004044a4  83fb01               CMP EBX,0x1
004044a7  8bc5                 MOV EAX,EBP
004044a9  7402                 JZ 0x004044ad
004044ab  8bc7                 MOV EAX,EDI
004044ad  5f                   POP EDI
004044ae  5e                   POP ESI
004044af  5d                   POP EBP
004044b0  5b                   POP EBX
004044b1  c3                   RET

; ==== FUNCTION FUN_004044b2 entry=004044b2 sig=undefined FUN_004044b2(void)
004044b2  90                   NOP
004044b3  90                   NOP
004044b4  90                   NOP
004044b5  90                   NOP
004044b6  90                   NOP
004044b7  90                   NOP
004044b8  90                   NOP
004044b9  90                   NOP
004044ba  90                   NOP
004044bb  90                   NOP
004044bc  90                   NOP
004044bd  90                   NOP
004044be  90                   NOP
004044bf  90                   NOP

; ==== FUNCTION FUN_004044c0 entry=004044c0 sig=undefined __stdcall FUN_004044c0(void)
004044c0  6a02                 PUSH 0x2
004044c2  e869cfffff           CALL 0x00401430
004044c7  83c404               ADD ESP,0x4
004044ca  c3                   RET
; undefined 5 bytes at 004044cb

; ==== FUNCTION FUN_004044d0 entry=004044d0 sig=undefined4 __cdecl FUN_004044d0(undefined4 param_1)
004044d0  a1088d4000           MOV EAX,[0x00408d08]
004044d5  85c0                 TEST EAX,EAX
004044d7  7414                 JZ 0x004044ed
004044d9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004044dd  51                   PUSH ECX
004044de  ffd0                 CALL EAX
004044e0  83c404               ADD ESP,0x4
004044e3  85c0                 TEST EAX,EAX
004044e5  7406                 JZ 0x004044ed
004044e7  b801000000           MOV EAX,0x1
004044ec  c3                   RET
004044ed  33c0                 XOR EAX,EAX
004044ef  c3                   RET

; ==== FUNCTION FUN_004044f0 entry=004044f0 sig=undefined4 __cdecl FUN_004044f0(int * param_1)
004044f0  56                   PUSH ESI
004044f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004044f5  57                   PUSH EDI
004044f6  83cfff               OR EDI,0xffffffff
004044f9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004044fc  a840                 TEST AL,0x40
004044fe  740d                 JZ 0x0040450d
00404500  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00404507  83c8ff               OR EAX,0xffffffff
0040450a  5f                   POP EDI
0040450b  5e                   POP ESI
0040450c  c3                   RET
0040450d  a883                 TEST AL,0x83
0040450f  744a                 JZ 0x0040455b
00404511  56                   PUSH ESI
00404512  e8a9feffff           CALL 0x004043c0
00404517  83c404               ADD ESP,0x4
0040451a  8bf8                 MOV EDI,EAX
0040451c  56                   PUSH ESI
0040451d  e88e010000           CALL 0x004046b0
00404522  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00404525  83c404               ADD ESP,0x4
00404528  50                   PUSH EAX
00404529  e8a2000000           CALL 0x004045d0
0040452e  83c404               ADD ESP,0x4
00404531  85c0                 TEST EAX,EAX
00404533  7d0f                 JGE 0x00404544
00404535  83cfff               OR EDI,0xffffffff
00404538  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
0040453f  8bc7                 MOV EAX,EDI
00404541  5f                   POP EDI
00404542  5e                   POP ESI
00404543  c3                   RET
00404544  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404547  85c0                 TEST EAX,EAX
00404549  7410                 JZ 0x0040455b
0040454b  50                   PUSH EAX
0040454c  e8fff1ffff           CALL 0x00403750
00404551  83c404               ADD ESP,0x4
00404554  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
0040455b  8bc7                 MOV EAX,EDI
0040455d  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00404564  5f                   POP EDI
00404565  5e                   POP ESI
00404566  c3                   RET
; undefined 9 bytes at 00404567

; ==== FUNCTION FUN_00404570 entry=00404570 sig=undefined4 __cdecl FUN_00404570(uint param_1)
00404570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404574  8b0d409e4000         MOV ECX,dword ptr [0x00409e40]
0040457a  3bc1                 CMP EAX,ECX
0040457c  733f                 JNC 0x004045bd
0040457e  8bc8                 MOV ECX,EAX
00404580  8bd0                 MOV EDX,EAX
00404582  c1f905               SAR ECX,0x5
00404585  83e21f               AND EDX,0x1f
00404588  8b0c8d409d4000       MOV ECX,dword ptr [ECX*0x4 + 0x409d40]
0040458f  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00404594  7427                 JZ 0x004045bd
00404596  50                   PUSH EAX
00404597  e874fcffff           CALL 0x00404210
0040459c  83c404               ADD ESP,0x4
0040459f  50                   PUSH EAX
004045a0  ff150ca14000         CALL dword ptr [0x0040a10c]
004045a6  85c0                 TEST EAX,EAX
004045a8  7508                 JNZ 0x004045b2
004045aa  ff157ca14000         CALL dword ptr [0x0040a17c]
004045b0  eb02                 JMP 0x004045b4
004045b2  33c0                 XOR EAX,EAX
004045b4  85c0                 TEST EAX,EAX
004045b6  7412                 JZ 0x004045ca
004045b8  a3548a4000           MOV [0x00408a54],EAX
004045bd  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
004045c7  83c8ff               OR EAX,0xffffffff
004045ca  c3                   RET

; ==== FUNCTION FUN_004045cb entry=004045cb sig=undefined FUN_004045cb(void)
004045cb  90                   NOP
004045cc  90                   NOP
004045cd  90                   NOP
004045ce  90                   NOP
004045cf  90                   NOP

; ==== FUNCTION FUN_004045d0 entry=004045d0 sig=undefined4 __cdecl FUN_004045d0(uint param_1)
004045d0  a1409e4000           MOV EAX,[0x00409e40]
004045d5  53                   PUSH EBX
004045d6  55                   PUSH EBP
004045d7  56                   PUSH ESI
004045d8  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004045dc  57                   PUSH EDI
004045dd  3bf0                 CMP ESI,EAX
004045df  0f83a1000000         JNC 0x00404686
004045e5  8bc6                 MOV EAX,ESI
004045e7  8bfe                 MOV EDI,ESI
004045e9  c1f805               SAR EAX,0x5
004045ec  83e71f               AND EDI,0x1f
004045ef  8b0c85409d4000       MOV ECX,dword ptr [EAX*0x4 + 0x409d40]
004045f6  8d2c85409d4000       LEA EBP,[EAX*0x4 + 0x409d40]
004045fd  c1e703               SHL EDI,0x3
00404600  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
00404605  747f                 JZ 0x00404686
00404607  56                   PUSH ESI
00404608  e803fcffff           CALL 0x00404210
0040460d  83c404               ADD ESP,0x4
00404610  83f8ff               CMP EAX,-0x1
00404613  7442                 JZ 0x00404657
00404615  83fe01               CMP ESI,0x1
00404618  7405                 JZ 0x0040461f
0040461a  83fe02               CMP ESI,0x2
0040461d  751a                 JNZ 0x00404639
0040461f  6a02                 PUSH 0x2
00404621  e8eafbffff           CALL 0x00404210
00404626  83c404               ADD ESP,0x4
00404629  8bd8                 MOV EBX,EAX
0040462b  6a01                 PUSH 0x1
0040462d  e8defbffff           CALL 0x00404210
00404632  83c404               ADD ESP,0x4
00404635  3bc3                 CMP EAX,EBX
00404637  741e                 JZ 0x00404657
00404639  56                   PUSH ESI
0040463a  e8d1fbffff           CALL 0x00404210
0040463f  83c404               ADD ESP,0x4
00404642  50                   PUSH EAX
00404643  ff15f8a04000         CALL dword ptr [0x0040a0f8]
00404649  85c0                 TEST EAX,EAX
0040464b  750a                 JNZ 0x00404657
0040464d  ff157ca14000         CALL dword ptr [0x0040a17c]
00404653  8bd8                 MOV EBX,EAX
00404655  eb02                 JMP 0x00404659
00404657  33db                 XOR EBX,EBX
00404659  56                   PUSH ESI
0040465a  e811fbffff           CALL 0x00404170
0040465f  8b5500               MOV EDX,dword ptr [EBP]
00404662  83c404               ADD ESP,0x4
00404665  85db                 TEST EBX,EBX
00404667  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
0040466c  7411                 JZ 0x0040467f
0040466e  53                   PUSH EBX
0040466f  e88cfaffff           CALL 0x00404100
00404674  83c404               ADD ESP,0x4
00404677  83c8ff               OR EAX,0xffffffff
0040467a  5f                   POP EDI
0040467b  5e                   POP ESI
0040467c  5d                   POP EBP
0040467d  5b                   POP EBX
0040467e  c3                   RET
0040467f  33c0                 XOR EAX,EAX
00404681  5f                   POP EDI
00404682  5e                   POP ESI
00404683  5d                   POP EBP
00404684  5b                   POP EBX
00404685  c3                   RET
00404686  5f                   POP EDI
00404687  5e                   POP ESI
00404688  5d                   POP EBP
00404689  c705508a400009000000 MOV dword ptr [0x00408a50],0x9
00404693  c705548a400000000000 MOV dword ptr [0x00408a54],0x0
0040469d  83c8ff               OR EAX,0xffffffff
004046a0  5b                   POP EBX
004046a1  c3                   RET
; undefined 14 bytes at 004046a2

; ==== FUNCTION FUN_004046b0 entry=004046b0 sig=undefined __cdecl FUN_004046b0(undefined4 * param_1)
004046b0  56                   PUSH ESI
004046b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004046b5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004046b8  a883                 TEST AL,0x83
004046ba  7425                 JZ 0x004046e1
004046bc  a808                 TEST AL,0x8
004046be  7421                 JZ 0x004046e1
004046c0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004046c3  50                   PUSH EAX
004046c4  e887f0ffff           CALL 0x00403750
004046c9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004046cc  83c404               ADD ESP,0x4
004046cf  25f7fbffff           AND EAX,0xfffffbf7
004046d4  89460c               MOV dword ptr [ESI + 0xc],EAX
004046d7  33c0                 XOR EAX,EAX
004046d9  8906                 MOV dword ptr [ESI],EAX
004046db  894608               MOV dword ptr [ESI + 0x8],EAX
004046de  894604               MOV dword ptr [ESI + 0x4],EAX
004046e1  5e                   POP ESI
004046e2  c3                   RET
; undefined 13 bytes at 004046e3

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004046f0 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004046f0  ff2574a14000         JMP dword ptr [0x0040a174]
; undefined 270 bytes at 004046f6
00405004  addr 004013da
00405008  addr 004013ef
; undefined 96 bytes at 0040500c
0040506c  undefined2 0028h
0040506e  unicode u"null)"
; undefined 2 bytes at 0040507a
0040507c  undefined1 28h
0040507d  ds "null)"
; undefined 1 bytes at 00405083
00405084  ds "runtime error "
; undefined 4 bytes at 00405094
00405098  ds "TLOSS error\r\n"
004050a8  ds "SING error\r\n"
004050b8  ds "DOMAIN error\r\n"
004050c8  ds "R6028\r\n- unable to initialize heap\r\n"
004050f0  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00405128  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00405160  ds "R6025\r\n- pure virtual function call\r\n"
00405188  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004051c0  ds "R6019\r\n- unable to open console device\r\n"
004051ec  ds "R6018\r\n- unexpected heap error\r\n"
00405210  ds "R6017\r\n- unexpected multithread lock error\r\n"
00405240  ds "R6016\r\n- not enough space for thread data\r\n"
0040526c  ds "\r\nabnormal program termination\r\n"
00405290  ds "R6009\r\n- not enough space for environment\r\n"
004052bc  ds "R6008\r\n- not enough space for arguments\r\n"
004052e8  ds "R6002\r\n- floating point not loaded\r\n"
00405310  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00405335
00405338  undefined4 00000A0Ah
0040533c  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 00405358
0040535c  ds "<program name unknown>"
00405374  ds "GetLastActivePopup"
; undefined 1 bytes at 00405387
00405388  ds "GetActiveWindow"
00405398  ds "MessageBoxA"
004053a4  ds "user32.dll"
; undefined 129 bytes at 004053af
00406030  ds "RedCat Internet pagina's"
; undefined 7 bytes at 00406049
00406050  ds "settings"
; undefined 7 bytes at 00406059
00406060  ds "internet"
; undefined 7 bytes at 00406069
00406070  ds "RedCat.ini"
; undefined 4 bytes at 0040607c
00406080  ds "RedCat.ini not found."
; undefined 10 bytes at 00406096
004060a0  addr 004020a0
004060a4  undefined4 00000002h
004060a8  addr 0040507c
004060ac  addr 0040506c
004060b0  undefined4 C0000005h
; undefined 8 bytes at 004060b4
004060bc  undefined4 C000001Dh
; undefined 8 bytes at 004060c0
004060c8  undefined4 C0000096h
; undefined 16 bytes at 004060cc
004060dc  undefined4 00000000h
; undefined 8 bytes at 004060e0
004060e8  undefined4 00000000h
; undefined 60 bytes at 004060ec
00406128  undefined4 00000003h
0040612c  undefined4 00000007h
00406130  undefined4 0000000Ah
00406134  undefined4 0000008Ch
00406138  undefined1 01h
00406139  undefined1 02h
; undefined 6 bytes at 0040613a
00406140  undefined4 000003A4h
; undefined 44 bytes at 00406144
00406170  undefined4 000003A8h
00406174  undefined4 A3DAA3C1h
00406178  undefined4 00000020h
0040617c  undefined4 00000000h
00406180  undefined1 00h
00406181  undefined1 00h
00406182  undefined1 00h
; undefined 5 bytes at 00406183
00406188  undefined1 00h
00406189  undefined1 00h
0040618a  undefined1 00h
0040618b  undefined1 00h
; undefined 168 bytes at 0040618c
00406234  undefined1 00h
; undefined 11 bytes at 00406235
00406240  undefined4 00000000h
00406244  undefined4 00000000h
00406248  undefined4 00000000h
; undefined 4 bytes at 0040624c
00406250  undefined4 00000002h
; undefined 4 bytes at 00406254
00406258  undefined4 00000008h
; undefined 4 bytes at 0040625c
00406260  undefined4 00000009h
00406264  addr 00405290
; undefined 120 bytes at 00406268
004062e0  addr 00408d20
; undefined 12 bytes at 004062e4
004062f0  undefined4 00000000h
; undefined 28 bytes at 004062f4
00406310  undefined4 00000001h
; undefined 588 bytes at 00406314
00406560  addr 004044c0
00406564  addr 004044c0
00406568  addr 004044c0
0040656c  addr 004044c0
00406570  addr 004044c0
00406574  addr 004044c0
00406578  addr 00406582
0040657c  addr 00406582
; undefined 528 bytes at 00406580
00406790  addr 00406790
00406794  addr 00406790
00406798  addr 004067a8
0040679c  addr 004067a8
004067a0  undefined4 FFFFFFFFh
004067a4  undefined4 FFFFFFFFh
004067a8  undefined4 000000F0h
004067ac  undefined4 000000F1h
004067b0  undefined4 00000000h
004067b4  undefined4 00000000h
004067b8  undefined4 00000000h
; undefined 8156 bytes at 004067bc
00408798  undefined4 00000000h
; undefined 4 bytes at 0040879c
004087a0  undefined4 00000000h
; undefined 12 bytes at 004087a4
004087b0  addr 00406790
004087b4  undefined4 000001E0h
; undefined 8 bytes at 004087b8
004087c0  undefined4 00000001h
; undefined 4 bytes at 004087c4
004087c8  undefined4 00000002h
004087cc  undefined4 00000002h
; undefined 344 bytes at 004087d0
00408928  undefined4 00000001h
; undefined 20 bytes at 0040892c
00408940  undefined4 00000000h
00408944  undefined1 00h
00408945  undefined1 00h
; undefined 254 bytes at 00408946
00408a44  undefined4 00000000h
; undefined 4 bytes at 00408a48
00408a4c  undefined4 00000000h
; undefined 64 bytes at 00408a50
00408a90  undefined1 00h
; undefined 7 bytes at 00408a91
00408a98  undefined4 00000000h
00408a9c  undefined4 00000000h
; undefined 264 bytes at 00408aa0
00408ba8  undefined4 00000000h
; undefined 4 bytes at 00408bac
00408bb0  undefined4 00000000h
00408bb4  undefined1 00h
; undefined 255 bytes at 00408bb5
00408cb4  undefined4 00000000h
; undefined 20 bytes at 00408cb8
00408ccc  undefined4 00000000h
00408cd0  undefined4 00000000h
00408cd4  undefined4 00000000h
; undefined 8 bytes at 00408cd8
00408ce0  undefined4 00000000h
; undefined 12 bytes at 00408ce4
00408cf0  undefined4 00000000h
00408cf4  undefined4 00000000h
00408cf8  undefined4 00000000h
00408cfc  undefined4 00000000h
00408d00  undefined4 00000000h
00408d04  undefined4 00000000h
00408d08  undefined4 00000000h
00408d0c  undefined4 00000000h
; undefined 4112 bytes at 00408d10
00409d20  undefined4 00000000h
00409d24  undefined4 00000000h
; undefined 24 bytes at 00409d28
00409d40  undefined4 00000000h
00409d44  undefined4 00000000h
; undefined 248 bytes at 00409d48
00409e40  undefined4 00000000h
00409e44  undefined4 00000000h
00409e48  undefined4 00000000h
00409e4c  undefined4 00000000h
00409e50  undefined4 00000000h
0040a000  ddw A03Ch
0040a004  ddw 0h
0040a008  ddw 0h
0040a00c  ddw A20Ch
0040a010  ddw A0F0h
0040a014  ddw A0D8h
0040a018  ddw 0h
0040a01c  ddw 0h
0040a020  ddw A270h
0040a024  ddw A18Ch
; undefined 20 bytes at 0040a028
0040a03c  ddw A348h
0040a040  ddw A1BCh
0040a044  ddw A1DAh
0040a048  ddw A1E8h
0040a04c  ddw A1F6h
0040a050  ddw A390h
0040a054  ddw A37Ah
0040a058  ddw A4A0h
0040a05c  ddw A490h
0040a060  ddw A480h
0040a064  ddw A46Eh
0040a068  ddw A27Ch
0040a06c  ddw A290h
0040a070  ddw A2A2h
0040a074  ddw A2B4h
0040a078  ddw A2C2h
0040a07c  ddw A2D0h
0040a080  ddw A2E4h
0040a084  ddw A2F8h
0040a088  ddw A314h
0040a08c  ddw A32Eh
0040a090  ddw A1A4h
0040a094  ddw A360h
0040a098  ddw A452h
0040a09c  ddw A45Eh
0040a0a0  ddw A39Ch
0040a0a4  ddw A3A6h
0040a0a8  ddw A3B2h
0040a0ac  ddw A3C4h
0040a0b0  ddw A3D4h
0040a0b4  ddw A3E2h
0040a0b8  ddw A3F0h
0040a0bc  ddw A3FEh
0040a0c0  ddw A40Ch
0040a0c4  ddw A418h
0040a0c8  ddw A424h
0040a0cc  ddw A434h
0040a0d0  ddw A446h
; undefined 4 bytes at 0040a0d4
0040a0d8  ddw A25Eh
0040a0dc  ddw A252h
0040a0e0  ddw A244h
0040a0e4  ddw A22Eh
0040a0e8  ddw A21Ah
; undefined 4 bytes at 0040a0ec
0040a0f0  addr 0000a348
0040a0f4  addr 0000a1bc
0040a0f8  addr 0000a1da
0040a0fc  addr 0000a1e8
0040a100  addr 0000a1f6
0040a104  addr 0000a390
0040a108  addr 0000a37a
0040a10c  addr 0000a4a0
0040a110  addr 0000a490
0040a114  addr 0000a480
0040a118  addr 0000a46e
0040a11c  addr 0000a27c
0040a120  addr 0000a290
0040a124  addr 0000a2a2
0040a128  addr 0000a2b4
0040a12c  addr 0000a2c2
0040a130  addr 0000a2d0
0040a134  addr 0000a2e4
0040a138  addr 0000a2f8
0040a13c  addr 0000a314
0040a140  addr 0000a32e
0040a144  addr 0000a1a4
0040a148  addr 0000a360
0040a14c  addr 0000a452
0040a150  addr 0000a45e
0040a154  addr 0000a39c
0040a158  addr 0000a3a6
0040a15c  addr 0000a3b2
0040a160  addr 0000a3c4
0040a164  addr 0000a3d4
0040a168  addr 0000a3e2
0040a16c  addr 0000a3f0
0040a170  addr 0000a3fe
0040a174  addr 0000a40c
0040a178  addr 0000a418
0040a17c  addr 0000a424
0040a180  addr 0000a434
0040a184  addr 0000a446
; undefined 4 bytes at 0040a188
0040a18c  addr 0000a25e
0040a190  addr 0000a252
0040a194  addr 0000a244
0040a198  addr 0000a22e
0040a19c  addr 0000a21a
; undefined 4 bytes at 0040a1a0
0040a1a4  dw 10Ch
0040a1a6  ds "GetPrivateProfileIntA"
0040a1bc  dw 27Fh
0040a1be  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 0040a1d9
0040a1da  dw 18h
0040a1dc  ds "CloseHandle"
0040a1e8  dw 31h
0040a1ea  ds "CreateFileA"
0040a1f6  dw FCh
0040a1f8  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040a20b
0040a20c  ds "KERNEL32.dll"
; undefined 1 bytes at 0040a219
0040a21a  dw 32h
0040a21c  ds "CheckRadioButton"
; undefined 1 bytes at 0040a22d
0040a22e  dw 162h
0040a230  ds "IsDlgButtonChecked"
; undefined 1 bytes at 0040a243
0040a244  dw 195h
0040a246  ds "MessageBoxA"
0040a252  dw B4h
0040a254  ds "EndDialog"
0040a25e  dw 8Eh
0040a260  ds "DialogBoxParamA"
0040a270  ds "USER32.dll"
; undefined 1 bytes at 0040a27b
0040a27c  dw FEh
0040a27e  ds "GetModuleHandleA"
; undefined 1 bytes at 0040a28f
0040a290  dw 128h
0040a292  ds "GetStartupInfoA"
0040a2a2  dw AAh
0040a2a4  ds "GetCommandLineA"
0040a2b4  dw 14Ch
0040a2b6  ds "GetVersion"
; undefined 1 bytes at 0040a2c1
0040a2c2  dw 6Bh
0040a2c4  ds "ExitProcess"
0040a2d0  dw 246h
0040a2d2  ds "TerminateProcess"
; undefined 1 bytes at 0040a2e3
0040a2e4  dw D3h
0040a2e6  ds "GetCurrentProcess"
0040a2f8  dw 250h
0040a2fa  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040a313
0040a314  dw 96h
0040a316  ds "FreeEnvironmentStringsA"
0040a32e  dw 97h
0040a330  ds "FreeEnvironmentStringsW"
0040a348  dw E1h
0040a34a  ds "GetEnvironmentStrings"
0040a360  dw E3h
0040a362  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040a379
0040a37a  dw 26Eh
0040a37c  ds "WideCharToMultiByte"
0040a390  dw A3h
0040a392  ds "GetCPInfo"
0040a39c  dw 9Dh
0040a39e  ds "GetACP"
; undefined 1 bytes at 0040a3a5
0040a3a6  dw 109h
0040a3a8  ds "GetOEMCP"
; undefined 1 bytes at 0040a3b1
0040a3b2  dw 21Bh
0040a3b4  ds "SetHandleCount"
; undefined 1 bytes at 0040a3c3
0040a3c4  dw 12Ah
0040a3c6  ds "GetStdHandle"
; undefined 1 bytes at 0040a3d3
0040a3d4  dw EFh
0040a3d6  ds "GetFileType"
0040a3e2  dw 16Ch
0040a3e4  ds "HeapDestroy"
0040a3f0  dw 16Ah
0040a3f2  ds "HeapCreate"
; undefined 1 bytes at 0040a3fd
0040a3fe  dw 25Eh
0040a400  ds "VirtualFree"
0040a40c  dw 1E5h
0040a40e  ds "RtlUnwind"
0040a418  dw 27Bh
0040a41a  ds "WriteFile"
0040a424  dw F4h
0040a426  ds "GetLastError"
; undefined 1 bytes at 0040a433
0040a434  dw 219h
0040a436  ds "SetFilePointer"
; undefined 1 bytes at 0040a445
0040a446  dw 16Eh
0040a448  ds "HeapFree"
; undefined 1 bytes at 0040a451
0040a452  dw 168h
0040a454  ds "HeapAlloc"
0040a45e  dw 25Bh
0040a460  ds "VirtualAlloc"
; undefined 1 bytes at 0040a46d
0040a46e  dw 116h
0040a470  ds "GetProcAddress"
; undefined 1 bytes at 0040a47f
0040a480  dw 190h
0040a482  ds "LoadLibraryA"
; undefined 1 bytes at 0040a48f
0040a490  dw 229h
0040a492  ds "SetStdHandle"
; undefined 1 bytes at 0040a49f
0040a4a0  dw 8Eh
0040a4a2  ds "FlushFileBuffers"
; undefined 333 bytes at 0040a4b3
0040b000  IMAGE_RESOURCE_DIRECTORY 
0040b010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b020  IMAGE_RESOURCE_DIRECTORY 
0040b030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b038  IMAGE_RESOURCE_DIRECTORY 
0040b048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b050  IMAGE_RESOURCE_DIRECTORY 
0040b060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b068  IMAGE_RESOURCE_DIRECTORY 
0040b078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b080  IMAGE_RESOURCE_DATA_ENTRY 
0040b090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_809:
0040b0a0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040b456
Rsrc_Bitmap_67_809:
0040b458  BitmapRes <Bitmap-Image>
; undefined 40 bytes at 004105d8
