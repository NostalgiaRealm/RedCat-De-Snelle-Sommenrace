; Ghidra listing for RedCat.dat (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000d8
004000e0  IMAGE_NT_HEADERS32 
004001d8  IMAGE_SECTION_HEADER 
00400200  IMAGE_SECTION_HEADER 
00400228  IMAGE_SECTION_HEADER 
00400250  IMAGE_SECTION_HEADER 
; undefined 3464 bytes at 00400278

; ==== FUNCTION FUN_00401000 entry=00401000 sig=int __cdecl FUN_00401000(UINT param_1, undefined * param_2, undefined4 param_3)
00401000  83ec70               SUB ESP,0x70
00401003  53                   PUSH EBX
00401004  55                   PUSH EBP
00401005  56                   PUSH ESI
00401006  8d442410             LEA EAX,[ESP + 0x10]
0040100a  57                   PUSH EDI
0040100b  33ff                 XOR EDI,EDI
0040100d  50                   PUSH EAX
0040100e  6a68                 PUSH 0x68
00401010  8d74241c             LEA ESI,[ESP + 0x1c]
00401014  897c2418             MOV dword ptr [ESP + 0x18],EDI
00401018  ff151c704000         CALL dword ptr [0x0040701c]
0040101e  85c0                 TEST EAX,EAX
00401020  7458                 JZ 0x0040107a
00401022  8a442414             MOV AL,byte ptr [ESP + 0x14]
00401026  84c0                 TEST AL,AL
00401028  7450                 JZ 0x0040107a
0040102a  8bbc248c000000       MOV EDI,dword ptr [ESP + 0x8c]
00401031  8b9c2488000000       MOV EBX,dword ptr [ESP + 0x88]
00401038  8bac2484000000       MOV EBP,dword ptr [ESP + 0x84]
0040103f  56                   PUSH ESI
00401040  ff150c704000         CALL dword ptr [0x0040700c]
00401046  3bc5                 CMP EAX,EBP
00401048  7514                 JNZ 0x0040105e
0040104a  57                   PUSH EDI
0040104b  56                   PUSH ESI
0040104c  ffd3                 CALL EBX
0040104e  83c408               ADD ESP,0x8
00401051  85c0                 TEST EAX,EAX
00401053  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401057  7423                 JZ 0x0040107c
00401059  40                   INC EAX
0040105a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040105e  56                   PUSH ESI
0040105f  ff1598704000         CALL dword ptr [0x00407098]
00401065  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00401069  803e00               CMP byte ptr [ESI],0x0
0040106c  75d1                 JNZ 0x0040103f
0040106e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401072  5f                   POP EDI
00401073  5e                   POP ESI
00401074  5d                   POP EBP
00401075  5b                   POP EBX
00401076  83c470               ADD ESP,0x70
00401079  c3                   RET
0040107a  8bc7                 MOV EAX,EDI
0040107c  5f                   POP EDI
0040107d  5e                   POP ESI
0040107e  5d                   POP EBP
0040107f  5b                   POP EBX
00401080  83c470               ADD ESP,0x70
00401083  c3                   RET
; undefined 12 bytes at 00401084

; ==== FUNCTION FUN_00401090 entry=00401090 sig=undefined __cdecl FUN_00401090(char * param_1)
00401090  56                   PUSH ESI
00401091  57                   PUSH EDI
00401092  6818010000           PUSH 0x118
00401097  68308b4000           PUSH 0x408b30
0040109c  e8054f0000           CALL 0x00405fa6
004010a1  bf308b4000           MOV EDI,0x408b30
004010a6  83c9ff               OR ECX,0xffffffff
004010a9  33c0                 XOR EAX,EAX
004010ab  83c408               ADD ESP,0x8
004010ae  f2ae                 SCASB.REPNE ES:EDI
004010b0  f7d1                 NOT ECX
004010b2  49                   DEC ECX
004010b3  80b92f8b40005c       CMP byte ptr [ECX + 0x408b2f],0x5c
004010ba  742d                 JZ 0x004010e9
004010bc  bf54804000           MOV EDI,0x408054
004010c1  83c9ff               OR ECX,0xffffffff
004010c4  33c0                 XOR EAX,EAX
004010c6  f2ae                 SCASB.REPNE ES:EDI
004010c8  f7d1                 NOT ECX
004010ca  2bf9                 SUB EDI,ECX
004010cc  8bf7                 MOV ESI,EDI
004010ce  8bd1                 MOV EDX,ECX
004010d0  bf308b4000           MOV EDI,0x408b30
004010d5  83c9ff               OR ECX,0xffffffff
004010d8  f2ae                 SCASB.REPNE ES:EDI
004010da  8bca                 MOV ECX,EDX
004010dc  4f                   DEC EDI
004010dd  c1e902               SHR ECX,0x2
004010e0  f3a5                 MOVSD.REP ES:EDI,ESI
004010e2  8bca                 MOV ECX,EDX
004010e4  83e103               AND ECX,0x3
004010e7  f3a4                 MOVSB.REP ES:EDI,ESI
004010e9  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
004010ed  83c9ff               OR ECX,0xffffffff
004010f0  33c0                 XOR EAX,EAX
004010f2  f2ae                 SCASB.REPNE ES:EDI
004010f4  f7d1                 NOT ECX
004010f6  2bf9                 SUB EDI,ECX
004010f8  8bf7                 MOV ESI,EDI
004010fa  8bd1                 MOV EDX,ECX
004010fc  bf308b4000           MOV EDI,0x408b30
00401101  83c9ff               OR ECX,0xffffffff
00401104  f2ae                 SCASB.REPNE ES:EDI
00401106  8bca                 MOV ECX,EDX
00401108  4f                   DEC EDI
00401109  c1e902               SHR ECX,0x2
0040110c  f3a5                 MOVSD.REP ES:EDI,ESI
0040110e  8bca                 MOV ECX,EDX
00401110  83e103               AND ECX,0x3
00401113  f3a4                 MOVSB.REP ES:EDI,ESI
00401115  5f                   POP EDI
00401116  c7055c8c400001000000 MOV dword ptr [0x00408c5c],0x1
00401120  5e                   POP ESI
00401121  c3                   RET
; undefined 14 bytes at 00401122

; ==== FUNCTION FUN_00401130 entry=00401130 sig=undefined __cdecl FUN_00401130(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
00401130  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401134  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401138  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040113c  68308b4000           PUSH 0x408b30
00401141  50                   PUSH EAX
00401142  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401146  51                   PUSH ECX
00401147  68608c4000           PUSH 0x408c60
0040114c  52                   PUSH EDX
0040114d  50                   PUSH EAX
0040114e  ff1508704000         CALL dword ptr [0x00407008]
00401154  c3                   RET
; undefined 11 bytes at 00401155

; ==== FUNCTION FUN_00401160 entry=00401160 sig=undefined4 __cdecl FUN_00401160(byte * param_1, undefined1 * param_2)
00401160  81ec04010000         SUB ESP,0x104
00401166  8d442400             LEA EAX,[ESP]
0040116a  56                   PUSH ESI
0040116b  57                   PUSH EDI
0040116c  8bbc2410010000       MOV EDI,dword ptr [ESP + 0x110]
00401173  686c804000           PUSH 0x40806c
00401178  6860804000           PUSH 0x408060
0040117d  6858804000           PUSH 0x408058
00401182  57                   PUSH EDI
00401183  50                   PUSH EAX
00401184  e8a50a0000           CALL 0x00401c2e
00401189  83c414               ADD ESP,0x14
0040118c  8d4c2408             LEA ECX,[ESP + 0x8]
00401190  6a00                 PUSH 0x0
00401192  6a00                 PUSH 0x0
00401194  6a03                 PUSH 0x3
00401196  6a00                 PUSH 0x0
00401198  6a00                 PUSH 0x0
0040119a  6a00                 PUSH 0x0
0040119c  51                   PUSH ECX
0040119d  ff1510704000         CALL dword ptr [0x00407010]
004011a3  8bf0                 MOV ESI,EAX
004011a5  56                   PUSH ESI
004011a6  ff1520704000         CALL dword ptr [0x00407020]
004011ac  83feff               CMP ESI,-0x1
004011af  750e                 JNZ 0x004011bf
004011b1  5f                   POP EDI
004011b2  b801000000           MOV EAX,0x1
004011b7  5e                   POP ESI
004011b8  81c404010000         ADD ESP,0x104
004011be  c3                   RET
004011bf  6a20                 PUSH 0x20
004011c1  57                   PUSH EDI
004011c2  6834804000           PUSH 0x408034
004011c7  e864090000           CALL 0x00401b30
004011cc  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
004011d3  83c40c               ADD ESP,0xc
004011d6  33c0                 XOR EAX,EAX
004011d8  5f                   POP EDI
004011d9  c60201               MOV byte ptr [EDX],0x1
004011dc  5e                   POP ESI
004011dd  81c404010000         ADD ESP,0x104
004011e3  c3                   RET
; undefined 12 bytes at 004011e4

; ==== FUNCTION FUN_004011f0 entry=004011f0 sig=undefined1 __fastcall FUN_004011f0(uint3 param_1)
004011f0  51                   PUSH ECX
004011f1  8d442403             LEA EAX,[ESP + 0x3]
004011f5  c644240300           MOV byte ptr [ESP + 0x3],0x0
004011fa  50                   PUSH EAX
004011fb  6860114000           PUSH 0x401160
00401200  6a05                 PUSH 0x5
00401202  e8f9fdffff           CALL 0x00401000
00401207  8a44240f             MOV AL,byte ptr [ESP + 0xf]
0040120b  83c410               ADD ESP,0x10
0040120e  c3                   RET
; undefined 1 bytes at 0040120f

; ==== FUNCTION FUN_00401210 entry=00401210 sig=undefined4 __cdecl FUN_00401210(LPSTR param_1, LPSTR param_2, LPCSTR param_3, DWORD param_4)
00401210  81ec00020000         SUB ESP,0x200
00401216  56                   PUSH ESI
00401217  57                   PUSH EDI
00401218  68b8804000           PUSH 0x4080b8
0040121d  e86efeffff           CALL 0x00401090
00401222  8d44240c             LEA EAX,[ESP + 0xc]
00401226  6800010000           PUSH 0x100
0040122b  50                   PUSH EAX
0040122c  68b0804000           PUSH 0x4080b0
00401231  68a8804000           PUSH 0x4080a8
00401236  e8f5feffff           CALL 0x00401130
0040123b  8d7c241c             LEA EDI,[ESP + 0x1c]
0040123f  83c9ff               OR ECX,0xffffffff
00401242  33c0                 XOR EAX,EAX
00401244  83c414               ADD ESP,0x14
00401247  f2ae                 SCASB.REPNE ES:EDI
00401249  f7d1                 NOT ECX
0040124b  49                   DEC ECX
0040124c  7509                 JNZ 0x00401257
0040124e  5f                   POP EDI
0040124f  5e                   POP ESI
00401250  81c400020000         ADD ESP,0x200
00401256  c3                   RET
00401257  8d4c2408             LEA ECX,[ESP + 0x8]
0040125b  8d942408010000       LEA EDX,[ESP + 0x108]
00401262  51                   PUSH ECX
00401263  68a0804000           PUSH 0x4080a0
00401268  6800010000           PUSH 0x100
0040126d  52                   PUSH EDX
0040126e  e84c0a0000           CALL 0x00401cbf
00401273  8bb42428020000       MOV ESI,dword ptr [ESP + 0x228]
0040127a  8b842420020000       MOV EAX,dword ptr [ESP + 0x220]
00401281  56                   PUSH ESI
00401282  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401289  50                   PUSH EAX
0040128a  51                   PUSH ECX
0040128b  68a8804000           PUSH 0x4080a8
00401290  e89bfeffff           CALL 0x00401130
00401295  8d7c2428             LEA EDI,[ESP + 0x28]
00401299  83c9ff               OR ECX,0xffffffff
0040129c  33c0                 XOR EAX,EAX
0040129e  83c420               ADD ESP,0x20
004012a1  f2ae                 SCASB.REPNE ES:EDI
004012a3  f7d1                 NOT ECX
004012a5  49                   DEC ECX
004012a6  7509                 JNZ 0x004012b1
004012a8  5f                   POP EDI
004012a9  5e                   POP ESI
004012aa  81c400020000         ADD ESP,0x200
004012b0  c3                   RET
004012b1  8d542408             LEA EDX,[ESP + 0x8]
004012b5  8d842408010000       LEA EAX,[ESP + 0x108]
004012bc  52                   PUSH EDX
004012bd  6898804000           PUSH 0x408098
004012c2  6800010000           PUSH 0x100
004012c7  50                   PUSH EAX
004012c8  e8f2090000           CALL 0x00401cbf
004012cd  8bbc241c020000       MOV EDI,dword ptr [ESP + 0x21c]
004012d4  56                   PUSH ESI
004012d5  8d8c241c010000       LEA ECX,[ESP + 0x11c]
004012dc  57                   PUSH EDI
004012dd  51                   PUSH ECX
004012de  68a8804000           PUSH 0x4080a8
004012e3  e848feffff           CALL 0x00401130
004012e8  83c9ff               OR ECX,0xffffffff
004012eb  33c0                 XOR EAX,EAX
004012ed  83c420               ADD ESP,0x20
004012f0  f2ae                 SCASB.REPNE ES:EDI
004012f2  f7d1                 NOT ECX
004012f4  49                   DEC ECX
004012f5  7509                 JNZ 0x00401300
004012f7  5f                   POP EDI
004012f8  5e                   POP ESI
004012f9  81c400020000         ADD ESP,0x200
004012ff  c3                   RET
00401300  8bbc2414020000       MOV EDI,dword ptr [ESP + 0x214]
00401307  8d542408             LEA EDX,[ESP + 0x8]
0040130b  53                   PUSH EBX
0040130c  52                   PUSH EDX
0040130d  6834804000           PUSH 0x408034
00401312  6884804000           PUSH 0x408084
00401317  56                   PUSH ESI
00401318  57                   PUSH EDI
00401319  e8a1090000           CALL 0x00401cbf
0040131e  6830804000           PUSH 0x408030
00401323  57                   PUSH EDI
00401324  e84d070000           CALL 0x00401a76
00401329  8bd8                 MOV EBX,EAX
0040132b  83c41c               ADD ESP,0x1c
0040132e  85db                 TEST EBX,EBX
00401330  7528                 JNZ 0x0040135a
00401332  8d44240c             LEA EAX,[ESP + 0xc]
00401336  50                   PUSH EAX
00401337  6834804000           PUSH 0x408034
0040133c  6870804000           PUSH 0x408070
00401341  56                   PUSH ESI
00401342  57                   PUSH EDI
00401343  e877090000           CALL 0x00401cbf
00401348  83c414               ADD ESP,0x14
0040134b  b801000000           MOV EAX,0x1
00401350  5b                   POP EBX
00401351  5f                   POP EDI
00401352  5e                   POP ESI
00401353  81c400020000         ADD ESP,0x200
00401359  c3                   RET
0040135a  8d4c240c             LEA ECX,[ESP + 0xc]
0040135e  51                   PUSH ECX
0040135f  6834804000           PUSH 0x408034
00401364  6884804000           PUSH 0x408084
00401369  56                   PUSH ESI
0040136a  57                   PUSH EDI
0040136b  e84f090000           CALL 0x00401cbf
00401370  53                   PUSH EBX
00401371  e88a060000           CALL 0x00401a00
00401376  83c418               ADD ESP,0x18
00401379  b801000000           MOV EAX,0x1
0040137e  5b                   POP EBX
0040137f  5f                   POP EDI
00401380  5e                   POP ESI
00401381  81c400020000         ADD ESP,0x200
00401387  c3                   RET
; undefined 8 bytes at 00401388

; ==== FUNCTION FUN_00401390 entry=00401390 sig=int __cdecl FUN_00401390(uint * param_1, undefined4 param_2)
00401390  81ec00060000         SUB ESP,0x600
00401396  53                   PUSH EBX
00401397  56                   PUSH ESI
00401398  8bb4240c060000       MOV ESI,dword ptr [ESP + 0x60c]
0040139f  57                   PUSH EDI
004013a0  b914000000           MOV ECX,0x14
004013a5  33c0                 XOR EAX,EAX
004013a7  8d7c240c             LEA EDI,[ESP + 0xc]
004013ab  f3ab                 STOSD.REP ES:EDI
004013ad  8bbc2414060000       MOV EDI,dword ptr [ESP + 0x614]
004013b4  8d44240c             LEA EAX,[ESP + 0xc]
004013b8  50                   PUSH EAX
004013b9  56                   PUSH ESI
004013ba  6a00                 PUSH 0x0
004013bc  89742418             MOV dword ptr [ESP + 0x18],ESI
004013c0  897c241c             MOV dword ptr [ESP + 0x1c],EDI
004013c4  e8f84c0000           CALL 0x004060c1
004013c9  8bd8                 MOV EBX,EAX
004013cb  83c40c               ADD ESP,0xc
004013ce  83fbff               CMP EBX,-0x1
004013d1  0f85d4000000         JNZ 0x004014ab
004013d7  8b0d648c4000         MOV ECX,dword ptr [0x00408c64]
004013dd  8d41fe               LEA EAX,[ECX + -0x2]
004013e0  83f814               CMP EAX,0x14
004013e3  0f87c2000000         JA 0x004014ab
004013e9  33d2                 XOR EDX,EDX
004013eb  8a90d0144000         MOV DL,byte ptr [EAX + 0x4014d0]
switchD_004013f1::switchD:
004013f1  ff2495b8144000       JMP dword ptr [EDX*0x4 + 0x4014b8]
switchD_004013f1::caseD_7:
004013f8  6a00                 PUSH 0x0
004013fa  68a0814000           PUSH 0x4081a0
004013ff  687c814000           PUSH 0x40817c
00401404  6a00                 PUSH 0x0
00401406  ff15f0704000         CALL dword ptr [0x004070f0]
0040140c  5f                   POP EDI
0040140d  8bc3                 MOV EAX,EBX
0040140f  5e                   POP ESI
00401410  5b                   POP EBX
00401411  81c400060000         ADD ESP,0x600
00401417  c3                   RET
switchD_004013f1::caseD_16:
00401418  6a00                 PUSH 0x0
0040141a  68a0814000           PUSH 0x4081a0
0040141f  6860814000           PUSH 0x408160
00401424  6a00                 PUSH 0x0
00401426  ff15f0704000         CALL dword ptr [0x004070f0]
0040142c  5f                   POP EDI
0040142d  8bc3                 MOV EAX,EBX
0040142f  5e                   POP ESI
00401430  5b                   POP EBX
00401431  81c400060000         ADD ESP,0x600
00401437  c3                   RET
switchD_004013f1::caseD_2:
00401438  57                   PUSH EDI
00401439  56                   PUSH ESI
0040143a  6844814000           PUSH 0x408144
0040143f  8d842418020000       LEA EAX,[ESP + 0x218]
00401446  6800040000           PUSH 0x400
0040144b  50                   PUSH EAX
0040144c  e86e080000           CALL 0x00401cbf
00401451  83c414               ADD ESP,0x14
00401454  8d8c240c020000       LEA ECX,[ESP + 0x20c]
0040145b  6a00                 PUSH 0x0
0040145d  68a0814000           PUSH 0x4081a0
00401462  51                   PUSH ECX
00401463  6a00                 PUSH 0x0
00401465  ff15f0704000         CALL dword ptr [0x004070f0]
0040146b  5f                   POP EDI
0040146c  8bc3                 MOV EAX,EBX
0040146e  5e                   POP ESI
0040146f  5b                   POP EBX
00401470  81c400060000         ADD ESP,0x600
00401476  c3                   RET
switchD_004013f1::caseD_8:
00401477  6a00                 PUSH 0x0
00401479  68a0814000           PUSH 0x4081a0
0040147e  68fc804000           PUSH 0x4080fc
00401483  6a00                 PUSH 0x0
00401485  ff15f0704000         CALL dword ptr [0x004070f0]
0040148b  5f                   POP EDI
0040148c  8bc3                 MOV EAX,EBX
0040148e  5e                   POP ESI
0040148f  5b                   POP EBX
00401490  81c400060000         ADD ESP,0x600
00401496  c3                   RET
switchD_004013f1::caseD_c:
00401497  6a00                 PUSH 0x0
00401499  68a0814000           PUSH 0x4081a0
0040149e  68c4804000           PUSH 0x4080c4
004014a3  6a00                 PUSH 0x0
004014a5  ff15f0704000         CALL dword ptr [0x004070f0]
switchD_004013f1::caseD_3:
004014ab  5f                   POP EDI
004014ac  8bc3                 MOV EAX,EBX
004014ae  5e                   POP ESI
004014af  5b                   POP EBX
004014b0  81c400060000         ADD ESP,0x600
004014b6  c3                   RET
; undefined 1 bytes at 004014b7
switchD_004013f1::switchdataD_004014b8:
004014b8  addr 00401438
004014bc  addr 004013f8
004014c0  addr 00401477
004014c4  addr 00401497
004014c8  addr 00401418
004014cc  addr 004014ab
switchD_004013f1::switchdataD_004014d0:
004014d0  db 0h
004014d1  db 5h
004014d2  db 5h
004014d3  db 5h
004014d4  db 5h
004014d5  db 1h
004014d6  db 2h
004014d7  db 5h
004014d8  db 5h
004014d9  db 5h
004014da  db 3h
004014db  db 5h
004014dc  db 5h
004014dd  db 5h
004014de  db 5h
004014df  db 5h
004014e0  db 5h
004014e1  db 5h
004014e2  db 5h
004014e3  db 5h
004014e4  db 4h
; undefined 11 bytes at 004014e5

; ==== FUNCTION FUN_004014f0 entry=004014f0 sig=int __cdecl FUN_004014f0(uint * param_1, undefined4 param_2, LPCSTR param_3)
004014f0  81ec04010000         SUB ESP,0x104
004014f6  8d442400             LEA EAX,[ESP]
004014fa  56                   PUSH ESI
004014fb  57                   PUSH EDI
004014fc  50                   PUSH EAX
004014fd  6804010000           PUSH 0x104
00401502  ff1518704000         CALL dword ptr [0x00407018]
00401508  8b8c2418010000       MOV ECX,dword ptr [ESP + 0x118]
0040150f  8b3514704000         MOV ESI,dword ptr [0x00407014]
00401515  51                   PUSH ECX
00401516  ffd6                 CALL ESI
00401518  8b942414010000       MOV EDX,dword ptr [ESP + 0x114]
0040151f  8b842410010000       MOV EAX,dword ptr [ESP + 0x110]
00401526  52                   PUSH EDX
00401527  50                   PUSH EAX
00401528  e863feffff           CALL 0x00401390
0040152d  83c408               ADD ESP,0x8
00401530  8d4c2408             LEA ECX,[ESP + 0x8]
00401534  8bf8                 MOV EDI,EAX
00401536  51                   PUSH ECX
00401537  ffd6                 CALL ESI
00401539  8bc7                 MOV EAX,EDI
0040153b  5f                   POP EDI
0040153c  5e                   POP ESI
0040153d  81c404010000         ADD ESP,0x104
00401543  c3                   RET
; undefined 12 bytes at 00401544

; ==== FUNCTION FUN_00401550 entry=00401550 sig=undefined __stdcall FUN_00401550(void)
00401550  6a01                 PUSH 0x1
00401552  6a00                 PUSH 0x0
00401554  6a00                 PUSH 0x0
00401556  68b8814000           PUSH 0x4081b8
0040155b  68b0814000           PUSH 0x4081b0
00401560  6a00                 PUSH 0x0
00401562  ff15e8704000         CALL dword ptr [0x004070e8]
00401568  c3                   RET
; undefined 7 bytes at 00401569

; ==== FUNCTION FUN_00401570 entry=00401570 sig=undefined4 __cdecl FUN_00401570(int param_1)
00401570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401574  81ec8c030000         SUB ESP,0x38c
0040157a  85c0                 TEST EAX,EAX
0040157c  0f8499000000         JZ 0x0040161b
00401582  56                   PUSH ESI
00401583  6880000000           PUSH 0x80
00401588  8d84240c010000       LEA EAX,[ESP + 0x10c]
0040158f  6858824000           PUSH 0x408258
00401594  50                   PUSH EAX
00401595  e896050000           CALL 0x00401b30
0040159a  6834804000           PUSH 0x408034
0040159f  6840824000           PUSH 0x408240
004015a4  8d4c2418             LEA ECX,[ESP + 0x18]
004015a8  6804010000           PUSH 0x104
004015ad  51                   PUSH ECX
004015ae  e80c070000           CALL 0x00401cbf
004015b3  8d542420             LEA EDX,[ESP + 0x20]
004015b7  6830804000           PUSH 0x408030
004015bc  52                   PUSH EDX
004015bd  e8b4040000           CALL 0x00401a76
004015c2  83c424               ADD ESP,0x24
004015c5  8bf0                 MOV ESI,EAX
004015c7  85f6                 TEST ESI,ESI
004015c9  6834804000           PUSH 0x408034
004015ce  7519                 JNZ 0x004015e9
004015d0  6828824000           PUSH 0x408228
004015d5  8d44240c             LEA EAX,[ESP + 0xc]
004015d9  6804010000           PUSH 0x104
004015de  50                   PUSH EAX
004015df  e8db060000           CALL 0x00401cbf
004015e4  83c410               ADD ESP,0x10
004015e7  eb1d                 JMP 0x00401606
004015e9  6840824000           PUSH 0x408240
004015ee  8d4c240c             LEA ECX,[ESP + 0xc]
004015f2  6804010000           PUSH 0x104
004015f7  51                   PUSH ECX
004015f8  e8c2060000           CALL 0x00401cbf
004015fd  56                   PUSH ESI
004015fe  e8fd030000           CALL 0x00401a00
00401603  83c414               ADD ESP,0x14
00401606  8d542404             LEA EDX,[ESP + 0x4]
0040160a  52                   PUSH EDX
0040160b  681c824000           PUSH 0x40821c
00401610  e87bfdffff           CALL 0x00401390
00401615  83c408               ADD ESP,0x8
00401618  5e                   POP ESI
00401619  eb12                 JMP 0x0040162d
0040161b  57                   PUSH EDI
0040161c  b920000000           MOV ECX,0x20
00401621  33c0                 XOR EAX,EAX
00401623  8dbc2408010000       LEA EDI,[ESP + 0x108]
0040162a  f3ab                 STOSD.REP ES:EDI
0040162c  5f                   POP EDI
0040162d  8d842404010000       LEA EAX,[ESP + 0x104]
00401634  50                   PUSH EAX
00401635  6810824000           PUSH 0x408210
0040163a  e851fdffff           CALL 0x00401390
0040163f  83c0d8               ADD EAX,-0x28
00401642  83c408               ADD ESP,0x8
00401645  3dd7000000           CMP EAX,0xd7
0040164a  0f87a6000000         JA 0x004016f6
00401650  33c9                 XOR ECX,ECX
00401652  8a8810174000         MOV CL,byte ptr [EAX + 0x401710]
switchD_00401658::switchD:
00401658  ff248d00174000       JMP dword ptr [ECX*0x4 + 0x401700]
switchD_00401658::caseD_28:
0040165f  8d542400             LEA EDX,[ESP]
00401663  6804010000           PUSH 0x104
00401668  8d842488010000       LEA EAX,[ESP + 0x188]
0040166f  52                   PUSH EDX
00401670  8d8c2490020000       LEA ECX,[ESP + 0x290]
00401677  50                   PUSH EAX
00401678  51                   PUSH ECX
00401679  e892fbffff           CALL 0x00401210
0040167e  83c410               ADD ESP,0x10
00401681  85c0                 TEST EAX,EAX
00401683  7471                 JZ 0x004016f6
00401685  8d542400             LEA EDX,[ESP]
00401689  52                   PUSH EDX
0040168a  681c824000           PUSH 0x40821c
0040168f  e8fcfcffff           CALL 0x00401390
00401694  8d84248c010000       LEA EAX,[ESP + 0x18c]
0040169b  8d8c2490020000       LEA ECX,[ESP + 0x290]
004016a2  50                   PUSH EAX
004016a3  68608c4000           PUSH 0x408c60
004016a8  51                   PUSH ECX
004016a9  e842feffff           CALL 0x004014f0
004016ae  83c414               ADD ESP,0x14
004016b1  b801000000           MOV EAX,0x1
004016b6  81c48c030000         ADD ESP,0x38c
004016bc  c3                   RET
switchD_00401658::caseD_2d:
004016bd  e88efeffff           CALL 0x00401550
004016c2  33c0                 XOR EAX,EAX
004016c4  81c48c030000         ADD ESP,0x38c
004016ca  c3                   RET
switchD_00401658::caseD_ff:
004016cb  6834804000           PUSH 0x408034
004016d0  68f8814000           PUSH 0x4081f8
004016d5  8d542408             LEA EDX,[ESP + 0x8]
004016d9  6804010000           PUSH 0x104
004016de  52                   PUSH EDX
004016df  e8db050000           CALL 0x00401cbf
004016e4  8d442410             LEA EAX,[ESP + 0x10]
004016e8  50                   PUSH EAX
004016e9  681c824000           PUSH 0x40821c
004016ee  e89dfcffff           CALL 0x00401390
004016f3  83c418               ADD ESP,0x18
switchD_00401658::caseD_2a:
004016f6  33c0                 XOR EAX,EAX
004016f8  81c48c030000         ADD ESP,0x38c
004016fe  c3                   RET
; undefined 1 bytes at 004016ff
switchD_00401658::switchdataD_00401700:
00401700  addr 0040165f
00401704  addr 004016bd
00401708  addr 004016cb
0040170c  addr 004016f6
switchD_00401658::switchdataD_00401710:
00401710  db 0h
00401711  db 0h
00401712  db 3h
00401713  db 3h
00401714  db 3h
00401715  db 1h
00401716  db 3h
00401717  db 3h
00401718  db 3h
00401719  db 3h
0040171a  db 3h
0040171b  db 3h
0040171c  db 3h
0040171d  db 3h
0040171e  db 3h
0040171f  db 3h
00401720  db 3h
00401721  db 3h
00401722  db 3h
00401723  db 3h
00401724  db 3h
00401725  db 3h
00401726  db 3h
00401727  db 3h
00401728  db 3h
00401729  db 3h
0040172a  db 3h
0040172b  db 3h
0040172c  db 3h
0040172d  db 3h
0040172e  db 3h
0040172f  db 3h
00401730  db 3h
00401731  db 3h
00401732  db 3h
00401733  db 3h
00401734  db 3h
00401735  db 3h
00401736  db 3h
00401737  db 3h
00401738  db 3h
00401739  db 3h
0040173a  db 3h
0040173b  db 3h
0040173c  db 3h
0040173d  db 3h
0040173e  db 3h
0040173f  db 3h
00401740  db 3h
00401741  db 3h
00401742  db 3h
00401743  db 3h
00401744  db 3h
00401745  db 3h
00401746  db 3h
00401747  db 3h
00401748  db 3h
00401749  db 3h
0040174a  db 3h
0040174b  db 3h
0040174c  db 3h
0040174d  db 3h
0040174e  db 3h
0040174f  db 3h
00401750  db 3h
00401751  db 3h
00401752  db 3h
00401753  db 3h
00401754  db 3h
00401755  db 3h
00401756  db 3h
00401757  db 3h
00401758  db 3h
00401759  db 3h
0040175a  db 3h
0040175b  db 3h
0040175c  db 3h
0040175d  db 3h
0040175e  db 3h
0040175f  db 3h
00401760  db 3h
00401761  db 3h
00401762  db 3h
00401763  db 3h
00401764  db 3h
00401765  db 3h
00401766  db 3h
00401767  db 3h
00401768  db 3h
00401769  db 3h
0040176a  db 3h
0040176b  db 3h
0040176c  db 3h
0040176d  db 3h
0040176e  db 3h
0040176f  db 3h
00401770  db 3h
00401771  db 3h
00401772  db 3h
00401773  db 3h
00401774  db 3h
00401775  db 3h
00401776  db 3h
00401777  db 3h
00401778  db 3h
00401779  db 3h
0040177a  db 3h
0040177b  db 3h
0040177c  db 3h
0040177d  db 3h
0040177e  db 3h
0040177f  db 3h
00401780  db 3h
00401781  db 3h
00401782  db 3h
00401783  db 3h
00401784  db 3h
00401785  db 3h
00401786  db 3h
00401787  db 3h
00401788  db 3h
00401789  db 3h
0040178a  db 3h
0040178b  db 3h
0040178c  db 3h
0040178d  db 3h
0040178e  db 3h
0040178f  db 3h
00401790  db 3h
00401791  db 3h
00401792  db 3h
00401793  db 3h
00401794  db 3h
00401795  db 3h
00401796  db 3h
00401797  db 3h
00401798  db 3h
00401799  db 3h
0040179a  db 3h
0040179b  db 3h
0040179c  db 3h
0040179d  db 3h
0040179e  db 3h
0040179f  db 3h
004017a0  db 3h
004017a1  db 3h
004017a2  db 3h
004017a3  db 3h
004017a4  db 3h
004017a5  db 3h
004017a6  db 3h
004017a7  db 3h
004017a8  db 3h
004017a9  db 3h
004017aa  db 3h
004017ab  db 3h
004017ac  db 3h
004017ad  db 3h
004017ae  db 3h
004017af  db 3h
004017b0  db 3h
004017b1  db 3h
004017b2  db 3h
004017b3  db 3h
004017b4  db 3h
004017b5  db 3h
004017b6  db 3h
004017b7  db 3h
004017b8  db 3h
004017b9  db 3h
004017ba  db 3h
004017bb  db 3h
004017bc  db 3h
004017bd  db 3h
004017be  db 3h
004017bf  db 3h
004017c0  db 3h
004017c1  db 3h
004017c2  db 3h
004017c3  db 3h
004017c4  db 3h
004017c5  db 3h
004017c6  db 3h
004017c7  db 3h
004017c8  db 3h
004017c9  db 3h
004017ca  db 3h
004017cb  db 3h
004017cc  db 3h
004017cd  db 3h
004017ce  db 3h
004017cf  db 3h
004017d0  db 3h
004017d1  db 3h
004017d2  db 3h
004017d3  db 3h
004017d4  db 3h
004017d5  db 3h
004017d6  db 3h
004017d7  db 3h
004017d8  db 3h
004017d9  db 3h
004017da  db 3h
004017db  db 3h
004017dc  db 3h
004017dd  db 3h
004017de  db 3h
004017df  db 3h
004017e0  db 3h
004017e1  db 3h
004017e2  db 3h
004017e3  db 3h
004017e4  db 3h
004017e5  db 3h
004017e6  db 3h
004017e7  db 2h
; undefined 8 bytes at 004017e8

; ==== FUNCTION FUN_004017f0 entry=004017f0 sig=undefined4 __stdcall FUN_004017f0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
004017f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004017f4  83ec4c               SUB ESP,0x4c
004017f7  53                   PUSH EBX
004017f8  33db                 XOR EBX,EBX
004017fa  56                   PUSH ESI
004017fb  3bc3                 CMP EAX,EBX
004017fd  57                   PUSH EDI
004017fe  0f858d000000         JNZ 0x00401891
00401804  8b74245c             MOV ESI,dword ptr [ESP + 0x5c]
00401808  68007f0000           PUSH 0x7f00
0040180d  53                   PUSH EBX
0040180e  c744243030000000     MOV dword ptr [ESP + 0x30],0x30
00401816  c7442458a0814000     MOV dword ptr [ESP + 0x58],0x4081a0
0040181e  89742444             MOV dword ptr [ESP + 0x44],ESI
00401822  c744243860194000     MOV dword ptr [ESP + 0x38],0x401960
0040182a  ff1510714000         CALL dword ptr [0x00407110]
00401830  8b3d14714000         MOV EDI,dword ptr [0x00407114]
00401836  68007f0000           PUSH 0x7f00
0040183b  56                   PUSH ESI
0040183c  8944244c             MOV dword ptr [ESP + 0x4c],EAX
00401840  ffd7                 CALL EDI
00401842  68007f0000           PUSH 0x7f00
00401847  56                   PUSH ESI
00401848  89442448             MOV dword ptr [ESP + 0x48],EAX
0040184c  ffd7                 CALL EDI
0040184e  6a04                 PUSH 0x4
00401850  895c2450             MOV dword ptr [ESP + 0x50],EBX
00401854  89442458             MOV dword ptr [ESP + 0x58],EAX
00401858  ff1500704000         CALL dword ptr [0x00407000]
0040185e  895c242c             MOV dword ptr [ESP + 0x2c],EBX
00401862  895c2434             MOV dword ptr [ESP + 0x34],EBX
00401866  89442448             MOV dword ptr [ESP + 0x48],EAX
0040186a  8d442428             LEA EAX,[ESP + 0x28]
0040186e  50                   PUSH EAX
0040186f  895c243c             MOV dword ptr [ESP + 0x3c],EBX
00401873  ff1518714000         CALL dword ptr [0x00407118]
00401879  6685c0               TEST AX,AX
0040187c  751e                 JNZ 0x0040189c
0040187e  6a30                 PUSH 0x30
00401880  6884824000           PUSH 0x408284
00401885  6860824000           PUSH 0x408260
0040188a  53                   PUSH EBX
0040188b  ff15f0704000         CALL dword ptr [0x004070f0]
00401891  5f                   POP EDI
00401892  5e                   POP ESI
00401893  33c0                 XOR EAX,EAX
00401895  5b                   POP EBX
00401896  83c44c               ADD ESP,0x4c
00401899  c21000               RET 0x10
0040189c  53                   PUSH EBX
0040189d  56                   PUSH ESI
0040189e  8b351c714000         MOV ESI,dword ptr [0x0040711c]
004018a4  53                   PUSH EBX
004018a5  53                   PUSH EBX
004018a6  6a01                 PUSH 0x1
004018a8  ffd6                 CALL ESI
004018aa  50                   PUSH EAX
004018ab  53                   PUSH EBX
004018ac  ffd6                 CALL ESI
004018ae  50                   PUSH EAX
004018af  53                   PUSH EBX
004018b0  53                   PUSH EBX
004018b1  6800000080           PUSH 0x80000000
004018b6  68608c4000           PUSH 0x408c60
004018bb  68a0814000           PUSH 0x4081a0
004018c0  6800000400           PUSH 0x40000
004018c5  ff1520714000         CALL dword ptr [0x00407120]
004018cb  8bf0                 MOV ESI,EAX
004018cd  3bf3                 CMP ESI,EBX
004018cf  74c0                 JZ 0x00401891
004018d1  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
004018d5  55                   PUSH EBP
004018d6  51                   PUSH ECX
004018d7  56                   PUSH ESI
004018d8  ff1524714000         CALL dword ptr [0x00407124]
004018de  bf01000000           MOV EDI,0x1
004018e3  e808f9ffff           CALL 0x004011f0
004018e8  8b2d28714000         MOV EBP,dword ptr [0x00407128]
004018ee  6a01                 PUSH 0x1
004018f0  53                   PUSH EBX
004018f1  53                   PUSH EBX
004018f2  8d54241c             LEA EDX,[ESP + 0x1c]
004018f6  53                   PUSH EBX
004018f7  52                   PUSH EDX
004018f8  ff152c714000         CALL dword ptr [0x0040712c]
004018fe  85c0                 TEST EAX,EAX
00401900  7430                 JZ 0x00401932
00401902  8d442410             LEA EAX,[ESP + 0x10]
00401906  50                   PUSH EAX
00401907  53                   PUSH EBX
00401908  56                   PUSH ESI
00401909  ff1530714000         CALL dword ptr [0x00407130]
0040190f  85c0                 TEST EAX,EAX
00401911  75db                 JNZ 0x004018ee
00401913  837c241412           CMP dword ptr [ESP + 0x14],0x12
00401918  7430                 JZ 0x0040194a
0040191a  8d4c2410             LEA ECX,[ESP + 0x10]
0040191e  51                   PUSH ECX
0040191f  ff1534714000         CALL dword ptr [0x00407134]
00401925  8d542410             LEA EDX,[ESP + 0x10]
00401929  52                   PUSH EDX
0040192a  ff15f4704000         CALL dword ptr [0x004070f4]
00401930  ebbc                 JMP 0x004018ee
00401932  57                   PUSH EDI
00401933  e838fcffff           CALL 0x00401570
00401938  83c404               ADD ESP,0x4
0040193b  85c0                 TEST EAX,EAX
0040193d  7507                 JNZ 0x00401946
0040193f  53                   PUSH EBX
00401940  53                   PUSH EBX
00401941  6a10                 PUSH 0x10
00401943  56                   PUSH ESI
00401944  ffd5                 CALL EBP
00401946  33ff                 XOR EDI,EDI
00401948  eba4                 JMP 0x004018ee
0040194a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040194e  5d                   POP EBP
0040194f  5f                   POP EDI
00401950  5e                   POP ESI
00401951  5b                   POP EBX
00401952  83c44c               ADD ESP,0x4c
00401955  c21000               RET 0x10
; undefined 8 bytes at 00401958

; ==== FUNCTION FUN_00401960 entry=00401960 sig=LRESULT __stdcall FUN_00401960(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
00401960  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401964  83ec40               SUB ESP,0x40
00401967  83f80f               CMP EAX,0xf
0040196a  7740                 JA 0x004019ac
0040196c  7418                 JZ 0x00401986
0040196e  8bc8                 MOV ECX,EAX
00401970  49                   DEC ECX
00401971  747c                 JZ 0x004019ef
00401973  49                   DEC ECX
00401974  7542                 JNZ 0x004019b8
00401976  6a00                 PUSH 0x0
00401978  ff15f8704000         CALL dword ptr [0x004070f8]
0040197e  33c0                 XOR EAX,EAX
00401980  83c440               ADD ESP,0x40
00401983  c21000               RET 0x10
00401986  56                   PUSH ESI
00401987  8b742448             MOV ESI,dword ptr [ESP + 0x48]
0040198b  8d442404             LEA EAX,[ESP + 0x4]
0040198f  50                   PUSH EAX
00401990  56                   PUSH ESI
00401991  ff15fc704000         CALL dword ptr [0x004070fc]
00401997  8d4c2404             LEA ECX,[ESP + 0x4]
0040199b  51                   PUSH ECX
0040199c  56                   PUSH ESI
0040199d  ff1500714000         CALL dword ptr [0x00407100]
004019a3  5e                   POP ESI
004019a4  33c0                 XOR EAX,EAX
004019a6  83c440               ADD ESP,0x40
004019a9  c21000               RET 0x10
004019ac  83f810               CMP EAX,0x10
004019af  7433                 JZ 0x004019e4
004019b1  3d00020000           CMP EAX,0x200
004019b6  741c                 JZ 0x004019d4
004019b8  8b542450             MOV EDX,dword ptr [ESP + 0x50]
004019bc  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
004019c0  52                   PUSH EDX
004019c1  8b542448             MOV EDX,dword ptr [ESP + 0x48]
004019c5  51                   PUSH ECX
004019c6  50                   PUSH EAX
004019c7  52                   PUSH EDX
004019c8  ff1504714000         CALL dword ptr [0x00407104]
004019ce  83c440               ADD ESP,0x40
004019d1  c21000               RET 0x10
004019d4  6a00                 PUSH 0x0
004019d6  ff1508714000         CALL dword ptr [0x00407108]
004019dc  33c0                 XOR EAX,EAX
004019de  83c440               ADD ESP,0x40
004019e1  c21000               RET 0x10
004019e4  8b442444             MOV EAX,dword ptr [ESP + 0x44]
004019e8  50                   PUSH EAX
004019e9  ff150c714000         CALL dword ptr [0x0040710c]
004019ef  33c0                 XOR EAX,EAX
004019f1  83c440               ADD ESP,0x40
004019f4  c21000               RET 0x10
; undefined 9 bytes at 004019f7

; ==== FUNCTION FUN_00401a00 entry=00401a00 sig=undefined4 __cdecl FUN_00401a00(FILE * param_1)
00401a00  56                   PUSH ESI
00401a01  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401a05  57                   PUSH EDI
00401a06  83cfff               OR EDI,0xffffffff
00401a09  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401a0c  a840                 TEST AL,0x40
00401a0e  7405                 JZ 0x00401a15
00401a10  83c8ff               OR EAX,0xffffffff
00401a13  eb3a                 JMP 0x00401a4f
00401a15  a883                 TEST AL,0x83
00401a17  7434                 JZ 0x00401a4d
00401a19  56                   PUSH ESI
00401a1a  e84b060000           CALL 0x0040206a
00401a1f  56                   PUSH ESI
00401a20  8bf8                 MOV EDI,EAX
00401a22  e8dd050000           CALL 0x00402004
00401a27  ff7610               PUSH dword ptr [ESI + 0x10]
00401a2a  e822050000           CALL 0x00401f51
00401a2f  83c40c               ADD ESP,0xc
00401a32  85c0                 TEST EAX,EAX
00401a34  7d05                 JGE 0x00401a3b
00401a36  83cfff               OR EDI,0xffffffff
00401a39  eb12                 JMP 0x00401a4d
00401a3b  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00401a3e  85c0                 TEST EAX,EAX
00401a40  740b                 JZ 0x00401a4d
00401a42  50                   PUSH EAX
00401a43  e841000000           CALL 0x00401a89
00401a48  83661c00             AND dword ptr [ESI + 0x1c],0x0
00401a4c  59                   POP ECX
00401a4d  8bc7                 MOV EAX,EDI
00401a4f  83660c00             AND dword ptr [ESI + 0xc],0x0
00401a53  5f                   POP EDI
00401a54  5e                   POP ESI
00401a55  c3                   RET

; ==== FUNCTION FUN_00401a56 entry=00401a56 sig=undefined __cdecl FUN_00401a56(LPCSTR param_1, char * param_2, uint param_3)
00401a56  e851080000           CALL 0x004022ac
00401a5b  85c0                 TEST EAX,EAX
00401a5d  7501                 JNZ 0x00401a60
00401a5f  c3                   RET
00401a60  50                   PUSH EAX
00401a61  ff742410             PUSH dword ptr [ESP + 0x10]
00401a65  ff742410             PUSH dword ptr [ESP + 0x10]
00401a69  ff742410             PUSH dword ptr [ESP + 0x10]
00401a6d  e8ca060000           CALL 0x0040213c
00401a72  83c410               ADD ESP,0x10
00401a75  c3                   RET

; ==== FUNCTION FUN_00401a76 entry=00401a76 sig=undefined __cdecl FUN_00401a76(LPCSTR param_1, char * param_2)
00401a76  6a40                 PUSH 0x40
00401a78  ff74240c             PUSH dword ptr [ESP + 0xc]
00401a7c  ff74240c             PUSH dword ptr [ESP + 0xc]
00401a80  e8d1ffffff           CALL 0x00401a56
00401a85  83c40c               ADD ESP,0xc
00401a88  c3                   RET

; ==== FUNCTION FUN_00401a89 entry=00401a89 sig=undefined __cdecl FUN_00401a89(LPVOID param_1)
00401a89  56                   PUSH ESI
00401a8a  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401a8e  85f6                 TEST ESI,ESI
00401a90  7424                 JZ 0x00401ab6
00401a92  56                   PUSH ESI
00401a93  e8a0130000           CALL 0x00402e38
00401a98  59                   POP ECX
00401a99  85c0                 TEST EAX,EAX
00401a9b  56                   PUSH ESI
00401a9c  740a                 JZ 0x00401aa8
00401a9e  50                   PUSH EAX
00401a9f  e8bf130000           CALL 0x00402e63
00401aa4  59                   POP ECX
00401aa5  59                   POP ECX
00401aa6  5e                   POP ESI
00401aa7  c3                   RET
00401aa8  6a00                 PUSH 0x0
00401aaa  ff357ca04000         PUSH dword ptr [0x0040a07c]
00401ab0  ff1580704000         CALL dword ptr [0x00407080]
00401ab6  5e                   POP ESI
00401ab7  c3                   RET

; ==== FUNCTION _malloc entry=00401ab8 sig=void * __cdecl _malloc(size_t _Size)
00401ab8  ff35bc8c4000         PUSH dword ptr [0x00408cbc]
00401abe  ff742408             PUSH dword ptr [ESP + 0x8]
00401ac2  e803000000           CALL 0x00401aca
00401ac7  59                   POP ECX
00401ac8  59                   POP ECX
00401ac9  c3                   RET

; ==== FUNCTION __nh_malloc entry=00401aca sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
00401aca  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
00401acf  7722                 JA 0x00401af3
00401ad1  ff742404             PUSH dword ptr [ESP + 0x4]
00401ad5  e81c000000           CALL 0x00401af6
00401ada  85c0                 TEST EAX,EAX
00401adc  59                   POP ECX
00401add  7516                 JNZ 0x00401af5
00401adf  39442408             CMP dword ptr [ESP + 0x8],EAX
00401ae3  7410                 JZ 0x00401af5
00401ae5  ff742404             PUSH dword ptr [ESP + 0x4]
00401ae9  e8551b0000           CALL 0x00403643
00401aee  85c0                 TEST EAX,EAX
00401af0  59                   POP ECX
00401af1  75de                 JNZ 0x00401ad1
00401af3  33c0                 XOR EAX,EAX
00401af5  c3                   RET

; ==== FUNCTION FUN_00401af6 entry=00401af6 sig=undefined __cdecl FUN_00401af6(uint * param_1)
00401af6  56                   PUSH ESI
00401af7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401afb  3b351c844000         CMP ESI,dword ptr [0x0040841c]
00401b01  770b                 JA 0x00401b0e
00401b03  56                   PUSH ESI
00401b04  e885160000           CALL 0x0040318e
00401b09  85c0                 TEST EAX,EAX
00401b0b  59                   POP ECX
00401b0c  751c                 JNZ 0x00401b2a
00401b0e  85f6                 TEST ESI,ESI
00401b10  7503                 JNZ 0x00401b15
00401b12  6a01                 PUSH 0x1
00401b14  5e                   POP ESI
00401b15  83c60f               ADD ESI,0xf
00401b18  83e6f0               AND ESI,0xfffffff0
00401b1b  56                   PUSH ESI
00401b1c  6a00                 PUSH 0x0
00401b1e  ff357ca04000         PUSH dword ptr [0x0040a07c]
00401b24  ff1584704000         CALL dword ptr [0x00407084]
00401b2a  5e                   POP ESI
00401b2b  c3                   RET
; undefined 4 bytes at 00401b2c

; ==== FUNCTION _strncpy entry=00401b30 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00401b30  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401b34  57                   PUSH EDI
00401b35  85c9                 TEST ECX,ECX
00401b37  747a                 JZ 0x00401bb3
00401b39  56                   PUSH ESI
00401b3a  53                   PUSH EBX
00401b3b  8bd9                 MOV EBX,ECX
00401b3d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401b41  f7c603000000         TEST ESI,0x3
00401b47  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401b4b  7507                 JNZ 0x00401b54
00401b4d  c1e902               SHR ECX,0x2
00401b50  756f                 JNZ 0x00401bc1
00401b52  eb21                 JMP 0x00401b75
00401b54  8a06                 MOV AL,byte ptr [ESI]
00401b56  46                   INC ESI
00401b57  8807                 MOV byte ptr [EDI],AL
00401b59  47                   INC EDI
00401b5a  49                   DEC ECX
00401b5b  7425                 JZ 0x00401b82
00401b5d  84c0                 TEST AL,AL
00401b5f  7429                 JZ 0x00401b8a
00401b61  f7c603000000         TEST ESI,0x3
00401b67  75eb                 JNZ 0x00401b54
00401b69  8bd9                 MOV EBX,ECX
00401b6b  c1e902               SHR ECX,0x2
00401b6e  7551                 JNZ 0x00401bc1
00401b70  83e303               AND EBX,0x3
00401b73  740d                 JZ 0x00401b82
00401b75  8a06                 MOV AL,byte ptr [ESI]
00401b77  46                   INC ESI
00401b78  8807                 MOV byte ptr [EDI],AL
00401b7a  47                   INC EDI
00401b7b  84c0                 TEST AL,AL
00401b7d  742f                 JZ 0x00401bae
00401b7f  4b                   DEC EBX
00401b80  75f3                 JNZ 0x00401b75
00401b82  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b86  5b                   POP EBX
00401b87  5e                   POP ESI
00401b88  5f                   POP EDI
00401b89  c3                   RET
00401b8a  f7c703000000         TEST EDI,0x3
00401b90  7412                 JZ 0x00401ba4
00401b92  8807                 MOV byte ptr [EDI],AL
00401b94  47                   INC EDI
00401b95  49                   DEC ECX
00401b96  0f848a000000         JZ 0x00401c26
00401b9c  f7c703000000         TEST EDI,0x3
00401ba2  75ee                 JNZ 0x00401b92
00401ba4  8bd9                 MOV EBX,ECX
00401ba6  c1e902               SHR ECX,0x2
00401ba9  756c                 JNZ 0x00401c17
00401bab  8807                 MOV byte ptr [EDI],AL
00401bad  47                   INC EDI
00401bae  4b                   DEC EBX
00401baf  75fa                 JNZ 0x00401bab
00401bb1  5b                   POP EBX
00401bb2  5e                   POP ESI
00401bb3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401bb7  5f                   POP EDI
00401bb8  c3                   RET
00401bb9  8917                 MOV dword ptr [EDI],EDX
00401bbb  83c704               ADD EDI,0x4
00401bbe  49                   DEC ECX
00401bbf  74af                 JZ 0x00401b70
00401bc1  bafffefe7e           MOV EDX,0x7efefeff
00401bc6  8b06                 MOV EAX,dword ptr [ESI]
00401bc8  03d0                 ADD EDX,EAX
00401bca  83f0ff               XOR EAX,0xffffffff
00401bcd  33c2                 XOR EAX,EDX
00401bcf  8b16                 MOV EDX,dword ptr [ESI]
00401bd1  83c604               ADD ESI,0x4
00401bd4  a900010181           TEST EAX,0x81010100
00401bd9  74de                 JZ 0x00401bb9
00401bdb  84d2                 TEST DL,DL
00401bdd  742c                 JZ 0x00401c0b
00401bdf  84f6                 TEST DH,DH
00401be1  741e                 JZ 0x00401c01
00401be3  f7c20000ff00         TEST EDX,0xff0000
00401be9  740c                 JZ 0x00401bf7
00401beb  f7c2000000ff         TEST EDX,0xff000000
00401bf1  75c6                 JNZ 0x00401bb9
00401bf3  8917                 MOV dword ptr [EDI],EDX
00401bf5  eb18                 JMP 0x00401c0f
00401bf7  81e2ffff0000         AND EDX,0xffff
00401bfd  8917                 MOV dword ptr [EDI],EDX
00401bff  eb0e                 JMP 0x00401c0f
00401c01  81e2ff000000         AND EDX,0xff
00401c07  8917                 MOV dword ptr [EDI],EDX
00401c09  eb04                 JMP 0x00401c0f
00401c0b  33d2                 XOR EDX,EDX
00401c0d  8917                 MOV dword ptr [EDI],EDX
00401c0f  83c704               ADD EDI,0x4
00401c12  33c0                 XOR EAX,EAX
00401c14  49                   DEC ECX
00401c15  740a                 JZ 0x00401c21
00401c17  33c0                 XOR EAX,EAX
00401c19  8907                 MOV dword ptr [EDI],EAX
00401c1b  83c704               ADD EDI,0x4
00401c1e  49                   DEC ECX
00401c1f  75f8                 JNZ 0x00401c19
00401c21  83e303               AND EBX,0x3
00401c24  7585                 JNZ 0x00401bab
00401c26  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401c2a  5b                   POP EBX
00401c2b  5e                   POP ESI
00401c2c  5f                   POP EDI
00401c2d  c3                   RET

; ==== FUNCTION FUN_00401c2e entry=00401c2e sig=undefined __cdecl FUN_00401c2e(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
00401c2e  55                   PUSH EBP
00401c2f  8bec                 MOV EBP,ESP
00401c31  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401c34  56                   PUSH ESI
00401c35  85c0                 TEST EAX,EAX
00401c37  7412                 JZ 0x00401c4b
00401c39  8a00                 MOV AL,byte ptr [EAX]
00401c3b  84c0                 TEST AL,AL
00401c3d  740c                 JZ 0x00401c4b
00401c3f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00401c42  8806                 MOV byte ptr [ESI],AL
00401c44  46                   INC ESI
00401c45  c6063a               MOV byte ptr [ESI],0x3a
00401c48  46                   INC ESI
00401c49  eb03                 JMP 0x00401c4e
00401c4b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00401c4e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00401c51  85d2                 TEST EDX,EDX
00401c53  8bca                 MOV ECX,EDX
00401c55  7428                 JZ 0x00401c7f
00401c57  8a02                 MOV AL,byte ptr [EDX]
00401c59  84c0                 TEST AL,AL
00401c5b  7422                 JZ 0x00401c7f
00401c5d  8806                 MOV byte ptr [ESI],AL
00401c5f  8a4101               MOV AL,byte ptr [ECX + 0x1]
00401c62  46                   INC ESI
00401c63  41                   INC ECX
00401c64  84c0                 TEST AL,AL
00401c66  75f5                 JNZ 0x00401c5d
00401c68  51                   PUSH ECX
00401c69  52                   PUSH EDX
00401c6a  e8ef190000           CALL 0x0040365e
00401c6f  8a00                 MOV AL,byte ptr [EAX]
00401c71  59                   POP ECX
00401c72  3c2f                 CMP AL,0x2f
00401c74  59                   POP ECX
00401c75  7408                 JZ 0x00401c7f
00401c77  3c5c                 CMP AL,0x5c
00401c79  7404                 JZ 0x00401c7f
00401c7b  c6065c               MOV byte ptr [ESI],0x5c
00401c7e  46                   INC ESI
00401c7f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401c82  85c0                 TEST EAX,EAX
00401c84  8bc8                 MOV ECX,EAX
00401c86  740f                 JZ 0x00401c97
00401c88  8a00                 MOV AL,byte ptr [EAX]
00401c8a  84c0                 TEST AL,AL
00401c8c  7409                 JZ 0x00401c97
00401c8e  8806                 MOV byte ptr [ESI],AL
00401c90  8a4101               MOV AL,byte ptr [ECX + 0x1]
00401c93  46                   INC ESI
00401c94  41                   INC ECX
00401c95  ebf3                 JMP 0x00401c8a
00401c97  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00401c9a  85c0                 TEST EAX,EAX
00401c9c  741b                 JZ 0x00401cb9
00401c9e  8a08                 MOV CL,byte ptr [EAX]
00401ca0  84c9                 TEST CL,CL
00401ca2  7409                 JZ 0x00401cad
00401ca4  80f92e               CMP CL,0x2e
00401ca7  7404                 JZ 0x00401cad
00401ca9  c6062e               MOV byte ptr [ESI],0x2e
00401cac  46                   INC ESI
00401cad  8a08                 MOV CL,byte ptr [EAX]
00401caf  880e                 MOV byte ptr [ESI],CL
00401cb1  46                   INC ESI
00401cb2  40                   INC EAX
00401cb3  84c9                 TEST CL,CL
00401cb5  7405                 JZ 0x00401cbc
00401cb7  ebf4                 JMP 0x00401cad
00401cb9  802600               AND byte ptr [ESI],0x0
00401cbc  5e                   POP ESI
00401cbd  5d                   POP EBP
00401cbe  c3                   RET

; ==== FUNCTION FUN_00401cbf entry=00401cbf sig=int __cdecl FUN_00401cbf(undefined1 * param_1, int param_2, byte * param_3)
00401cbf  55                   PUSH EBP
00401cc0  8bec                 MOV EBP,ESP
00401cc2  83ec20               SUB ESP,0x20
00401cc5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401cc8  56                   PUSH ESI
00401cc9  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401ccc  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401ccf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401cd2  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
00401cd9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00401cdc  8d4514               LEA EAX,[EBP + 0x14]
00401cdf  50                   PUSH EAX
00401ce0  8d45e0               LEA EAX,[EBP + -0x20]
00401ce3  ff7510               PUSH dword ptr [EBP + 0x10]
00401ce6  50                   PUSH EAX
00401ce7  e8ba190000           CALL 0x004036a6
00401cec  83c40c               ADD ESP,0xc
00401cef  ff4de4               DEC dword ptr [EBP + -0x1c]
00401cf2  8bf0                 MOV ESI,EAX
00401cf4  7808                 JS 0x00401cfe
00401cf6  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401cf9  802000               AND byte ptr [EAX],0x0
00401cfc  eb0d                 JMP 0x00401d0b
00401cfe  8d45e0               LEA EAX,[EBP + -0x20]
00401d01  50                   PUSH EAX
00401d02  6a00                 PUSH 0x0
00401d04  e88c0d0000           CALL 0x00402a95
00401d09  59                   POP ECX
00401d0a  59                   POP ECX
00401d0b  8bc6                 MOV EAX,ESI
00401d0d  5e                   POP ESI
00401d0e  c9                   LEAVE
00401d0f  c3                   RET

; ==== FUNCTION FUN_00401d10 entry=00401d10 sig=undefined __stdcall FUN_00401d10(void)
00401d10  a198a14000           MOV EAX,[0x0040a198]
00401d15  85c0                 TEST EAX,EAX
00401d17  7402                 JZ 0x00401d1b
00401d19  ffd0                 CALL EAX
00401d1b  6814804000           PUSH 0x408014
00401d20  6808804000           PUSH 0x408008
00401d25  e8ce000000           CALL 0x00401df8
00401d2a  6804804000           PUSH 0x408004
00401d2f  6800804000           PUSH 0x408000
00401d34  e8bf000000           CALL 0x00401df8
00401d39  83c410               ADD ESP,0x10
00401d3c  c3                   RET

; ==== FUNCTION FUN_00401d3d entry=00401d3d sig=undefined __cdecl FUN_00401d3d(UINT param_1)
00401d3d  6a00                 PUSH 0x0
00401d3f  6a00                 PUSH 0x0
00401d41  ff74240c             PUSH dword ptr [ESP + 0xc]
00401d45  e815000000           CALL 0x00401d5f
00401d4a  83c40c               ADD ESP,0xc
00401d4d  c3                   RET

; ==== FUNCTION __exit entry=00401d4e sig=noreturn void __cdecl __exit(int _Code)
00401d4e  6a00                 PUSH 0x0
00401d50  6a01                 PUSH 0x1
00401d52  ff74240c             PUSH dword ptr [ESP + 0xc]
00401d56  e804000000           CALL 0x00401d5f
00401d5b  83c40c               ADD ESP,0xc
00401d5e  c3                   RET

; ==== FUNCTION FUN_00401d5f entry=00401d5f sig=undefined __cdecl FUN_00401d5f(UINT param_1, int param_2, int param_3)
00401d5f  57                   PUSH EDI
00401d60  6a01                 PUSH 0x1
00401d62  5f                   POP EDI
00401d63  393dac8c4000         CMP dword ptr [0x00408cac],EDI
00401d69  7511                 JNZ 0x00401d7c
00401d6b  ff742408             PUSH dword ptr [ESP + 0x8]
00401d6f  ff1590704000         CALL dword ptr [0x00407090]
00401d75  50                   PUSH EAX
00401d76  ff158c704000         CALL dword ptr [0x0040708c]
00401d7c  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00401d81  53                   PUSH EBX
00401d82  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401d86  893da88c4000         MOV dword ptr [0x00408ca8],EDI
00401d8c  881da48c4000         MOV byte ptr [0x00408ca4],BL
00401d92  753c                 JNZ 0x00401dd0
00401d94  a194a14000           MOV EAX,[0x0040a194]
00401d99  85c0                 TEST EAX,EAX
00401d9b  7422                 JZ 0x00401dbf
00401d9d  8b0d90a14000         MOV ECX,dword ptr [0x0040a190]
00401da3  56                   PUSH ESI
00401da4  8d71fc               LEA ESI,[ECX + -0x4]
00401da7  3bf0                 CMP ESI,EAX
00401da9  7213                 JC 0x00401dbe
00401dab  8b06                 MOV EAX,dword ptr [ESI]
00401dad  85c0                 TEST EAX,EAX
00401daf  7402                 JZ 0x00401db3
00401db1  ffd0                 CALL EAX
00401db3  83ee04               SUB ESI,0x4
00401db6  3b3594a14000         CMP ESI,dword ptr [0x0040a194]
00401dbc  73ed                 JNC 0x00401dab
00401dbe  5e                   POP ESI
00401dbf  6820804000           PUSH 0x408020
00401dc4  6818804000           PUSH 0x408018
00401dc9  e82a000000           CALL 0x00401df8
00401dce  59                   POP ECX
00401dcf  59                   POP ECX
00401dd0  6828804000           PUSH 0x408028
00401dd5  6824804000           PUSH 0x408024
00401dda  e819000000           CALL 0x00401df8
00401ddf  59                   POP ECX
00401de0  59                   POP ECX
00401de1  85db                 TEST EBX,EBX
00401de3  5b                   POP EBX
00401de4  7510                 JNZ 0x00401df6
00401de6  ff742408             PUSH dword ptr [ESP + 0x8]
00401dea  893dac8c4000         MOV dword ptr [0x00408cac],EDI
00401df0  ff1588704000         CALL dword ptr [0x00407088]
00401df6  5f                   POP EDI
00401df7  c3                   RET

; ==== FUNCTION FUN_00401df8 entry=00401df8 sig=undefined __cdecl FUN_00401df8(undefined4 * param_1, undefined4 * param_2)
00401df8  56                   PUSH ESI
00401df9  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401dfd  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00401e01  730d                 JNC 0x00401e10
00401e03  8b06                 MOV EAX,dword ptr [ESI]
00401e05  85c0                 TEST EAX,EAX
00401e07  7402                 JZ 0x00401e0b
00401e09  ffd0                 CALL EAX
00401e0b  83c604               ADD ESI,0x4
00401e0e  ebed                 JMP 0x00401dfd
00401e10  5e                   POP ESI
00401e11  c3                   RET

; ==== FUNCTION entry entry=00401e12 sig=undefined __stdcall entry(void)
00401e12  55                   PUSH EBP
00401e13  8bec                 MOV EBP,ESP
00401e15  6aff                 PUSH -0x1
00401e17  6840714000           PUSH 0x407140
00401e1c  68bc454000           PUSH 0x4045bc
00401e21  64a100000000         MOV EAX,FS:[0x0]
00401e27  50                   PUSH EAX
00401e28  64892500000000       MOV dword ptr FS:[0x0],ESP
00401e2f  83ec58               SUB ESP,0x58
00401e32  53                   PUSH EBX
00401e33  56                   PUSH ESI
00401e34  57                   PUSH EDI
00401e35  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401e38  ff15a0704000         CALL dword ptr [0x004070a0]
00401e3e  33d2                 XOR EDX,EDX
00401e40  8ad4                 MOV DL,AH
00401e42  89157c8c4000         MOV dword ptr [0x00408c7c],EDX
00401e48  8bc8                 MOV ECX,EAX
00401e4a  81e1ff000000         AND ECX,0xff
00401e50  890d788c4000         MOV dword ptr [0x00408c78],ECX
00401e56  c1e108               SHL ECX,0x8
00401e59  03ca                 ADD ECX,EDX
00401e5b  890d748c4000         MOV dword ptr [0x00408c74],ECX
00401e61  c1e810               SHR EAX,0x10
00401e64  a3708c4000           MOV [0x00408c70],EAX
00401e69  33f6                 XOR ESI,ESI
00401e6b  56                   PUSH ESI
00401e6c  e84d0f0000           CALL 0x00402dbe
00401e71  59                   POP ECX
00401e72  85c0                 TEST EAX,EAX
00401e74  7508                 JNZ 0x00401e7e
00401e76  6a1c                 PUSH 0x1c
00401e78  e8b0000000           CALL 0x00401f2d
00401e7d  59                   POP ECX
00401e7e  8975fc               MOV dword ptr [EBP + -0x4],ESI
00401e81  e89e040000           CALL 0x00402324
00401e86  ff159c704000         CALL dword ptr [0x0040709c]
00401e8c  a384a14000           MOV [0x0040a184],EAX
00401e91  e8fc240000           CALL 0x00404392
00401e96  a3b08c4000           MOV [0x00408cb0],EAX
00401e9b  e8a5220000           CALL 0x00404145
00401ea0  e8e7210000           CALL 0x0040408c
00401ea5  e866feffff           CALL 0x00401d10
00401eaa  8975d0               MOV dword ptr [EBP + -0x30],ESI
00401ead  8d45a4               LEA EAX,[EBP + -0x5c]
00401eb0  50                   PUSH EAX
00401eb1  ff1524704000         CALL dword ptr [0x00407024]
00401eb7  e878210000           CALL 0x00404034
00401ebc  89459c               MOV dword ptr [EBP + -0x64],EAX
00401ebf  f645d001             TEST byte ptr [EBP + -0x30],0x1
00401ec3  7406                 JZ 0x00401ecb
00401ec5  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
00401ec9  eb03                 JMP 0x00401ece
00401ecb  6a0a                 PUSH 0xa
00401ecd  58                   POP EAX
00401ece  50                   PUSH EAX
00401ecf  ff759c               PUSH dword ptr [EBP + -0x64]
00401ed2  56                   PUSH ESI
00401ed3  56                   PUSH ESI
00401ed4  ff1594704000         CALL dword ptr [0x00407094]
00401eda  50                   PUSH EAX
00401edb  e810f9ffff           CALL 0x004017f0
00401ee0  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401ee3  50                   PUSH EAX
00401ee4  e854feffff           CALL 0x00401d3d
00401ee9  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401eec  8b08                 MOV ECX,dword ptr [EAX]
00401eee  8b09                 MOV ECX,dword ptr [ECX]
00401ef0  894d98               MOV dword ptr [EBP + -0x68],ECX
00401ef3  50                   PUSH EAX
00401ef4  51                   PUSH ECX
00401ef5  e8b61f0000           CALL 0x00403eb0
00401efa  59                   POP ECX
00401efb  59                   POP ECX
00401efc  c3                   RET

; ==== FUNCTION FUN_00401efd entry=00401efd sig=undefined __stdcall FUN_00401efd(void)
00401efd  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401f00  ff7598               PUSH dword ptr [EBP + -0x68]
00401f03  e846feffff           CALL 0x00401d4e

; ==== FUNCTION __amsg_exit entry=00401f08 sig=void __cdecl __amsg_exit(int param_1)
00401f08  833db88c400001       CMP dword ptr [0x00408cb8],0x1
00401f0f  7505                 JNZ 0x00401f16
00401f11  e87e270000           CALL 0x00404694
00401f16  ff742404             PUSH dword ptr [ESP + 0x4]
00401f1a  e8ae270000           CALL 0x004046cd
00401f1f  68ff000000           PUSH 0xff
00401f24  ff15a0824000         CALL dword ptr [0x004082a0]
00401f2a  59                   POP ECX
00401f2b  59                   POP ECX
00401f2c  c3                   RET

; ==== FUNCTION FUN_00401f2d entry=00401f2d sig=undefined __cdecl FUN_00401f2d(DWORD param_1)
00401f2d  833db88c400001       CMP dword ptr [0x00408cb8],0x1
00401f34  7505                 JNZ 0x00401f3b
00401f36  e859270000           CALL 0x00404694
00401f3b  ff742404             PUSH dword ptr [ESP + 0x4]
00401f3f  e889270000           CALL 0x004046cd
00401f44  59                   POP ECX
00401f45  68ff000000           PUSH 0xff
00401f4a  ff1588704000         CALL dword ptr [0x00407088]
00401f50  c3                   RET

; ==== FUNCTION FUN_00401f51 entry=00401f51 sig=undefined4 __cdecl FUN_00401f51(uint param_1)
00401f51  53                   PUSH EBX
00401f52  55                   PUSH EBP
00401f53  56                   PUSH ESI
00401f54  57                   PUSH EDI
00401f55  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00401f59  3b3d80a14000         CMP EDI,dword ptr [0x0040a180]
00401f5f  0f8386000000         JNC 0x00401feb
00401f65  8bc7                 MOV EAX,EDI
00401f67  8bf7                 MOV ESI,EDI
00401f69  c1f805               SAR EAX,0x5
00401f6c  83e61f               AND ESI,0x1f
00401f6f  8d1c8580a04000       LEA EBX,[EAX*0x4 + 0x40a080]
00401f76  c1e603               SHL ESI,0x3
00401f79  8b03                 MOV EAX,dword ptr [EBX]
00401f7b  f644300401           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
00401f80  7469                 JZ 0x00401feb
00401f82  57                   PUSH EDI
00401f83  e81e2a0000           CALL 0x004049a6
00401f88  83f8ff               CMP EAX,-0x1
00401f8b  59                   POP ECX
00401f8c  743c                 JZ 0x00401fca
00401f8e  83ff01               CMP EDI,0x1
00401f91  7405                 JZ 0x00401f98
00401f93  83ff02               CMP EDI,0x2
00401f96  7516                 JNZ 0x00401fae
00401f98  6a02                 PUSH 0x2
00401f9a  e8072a0000           CALL 0x004049a6
00401f9f  6a01                 PUSH 0x1
00401fa1  8be8                 MOV EBP,EAX
00401fa3  e8fe290000           CALL 0x004049a6
00401fa8  59                   POP ECX
00401fa9  3bc5                 CMP EAX,EBP
00401fab  59                   POP ECX
00401fac  741c                 JZ 0x00401fca
00401fae  57                   PUSH EDI
00401faf  e8f2290000           CALL 0x004049a6
00401fb4  59                   POP ECX
00401fb5  50                   PUSH EAX
00401fb6  ff1520704000         CALL dword ptr [0x00407020]
00401fbc  85c0                 TEST EAX,EAX
00401fbe  750a                 JNZ 0x00401fca
00401fc0  ff157c704000         CALL dword ptr [0x0040707c]
00401fc6  8be8                 MOV EBP,EAX
00401fc8  eb02                 JMP 0x00401fcc
00401fca  33ed                 XOR EBP,EBP
00401fcc  57                   PUSH EDI
00401fcd  e85a290000           CALL 0x0040492c
00401fd2  8b03                 MOV EAX,dword ptr [EBX]
00401fd4  59                   POP ECX
00401fd5  8064300400           AND byte ptr [EAX + ESI*0x1 + 0x4],0x0
00401fda  85ed                 TEST EBP,EBP
00401fdc  7409                 JZ 0x00401fe7
00401fde  55                   PUSH EBP
00401fdf  e8730d0000           CALL 0x00402d57
00401fe4  59                   POP ECX
00401fe5  eb15                 JMP 0x00401ffc
00401fe7  33c0                 XOR EAX,EAX
00401fe9  eb14                 JMP 0x00401fff
00401feb  8325688c400000       AND dword ptr [0x00408c68],0x0
00401ff2  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00401ffc  83c8ff               OR EAX,0xffffffff
00401fff  5f                   POP EDI
00402000  5e                   POP ESI
00402001  5d                   POP EBP
00402002  5b                   POP EBX
00402003  c3                   RET

; ==== FUNCTION __freebuf entry=00402004 sig=void __cdecl __freebuf(FILE * _File)
00402004  56                   PUSH ESI
00402005  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402009  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040200c  a883                 TEST AL,0x83
0040200e  741d                 JZ 0x0040202d
00402010  a808                 TEST AL,0x8
00402012  7419                 JZ 0x0040202d
00402014  ff7608               PUSH dword ptr [ESI + 0x8]
00402017  e86dfaffff           CALL 0x00401a89
0040201c  6681660cf7fb         AND word ptr [ESI + 0xc],0xfbf7
00402022  33c0                 XOR EAX,EAX
00402024  59                   POP ECX
00402025  8906                 MOV dword ptr [ESI],EAX
00402027  894608               MOV dword ptr [ESI + 0x8],EAX
0040202a  894604               MOV dword ptr [ESI + 0x4],EAX
0040202d  5e                   POP ESI
0040202e  c3                   RET

; ==== FUNCTION FUN_0040202f entry=0040202f sig=int __cdecl FUN_0040202f(int * param_1)
0040202f  56                   PUSH ESI
00402030  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402034  85f6                 TEST ESI,ESI
00402036  7509                 JNZ 0x00402041
00402038  56                   PUSH ESI
00402039  e891000000           CALL 0x004020cf
0040203e  59                   POP ECX
0040203f  5e                   POP ESI
00402040  c3                   RET
00402041  56                   PUSH ESI
00402042  e823000000           CALL 0x0040206a
00402047  85c0                 TEST EAX,EAX
00402049  59                   POP ECX
0040204a  7405                 JZ 0x00402051
0040204c  83c8ff               OR EAX,0xffffffff
0040204f  5e                   POP ESI
00402050  c3                   RET
00402051  f6460d40             TEST byte ptr [ESI + 0xd],0x40
00402055  740f                 JZ 0x00402066
00402057  ff7610               PUSH dword ptr [ESI + 0x10]
0040205a  e884290000           CALL 0x004049e3
0040205f  f7d8                 NEG EAX
00402061  59                   POP ECX
00402062  5e                   POP ESI
00402063  1bc0                 SBB EAX,EAX
00402065  c3                   RET
00402066  33c0                 XOR EAX,EAX
00402068  5e                   POP ESI
00402069  c3                   RET

; ==== FUNCTION FUN_0040206a entry=0040206a sig=undefined4 __cdecl FUN_0040206a(int * param_1)
0040206a  53                   PUSH EBX
0040206b  56                   PUSH ESI
0040206c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00402070  33db                 XOR EBX,EBX
00402072  57                   PUSH EDI
00402073  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402076  8bc8                 MOV ECX,EAX
00402078  83e103               AND ECX,0x3
0040207b  80f902               CMP CL,0x2
0040207e  7537                 JNZ 0x004020b7
00402080  66a90801             TEST AX,0x108
00402084  7431                 JZ 0x004020b7
00402086  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402089  8b3e                 MOV EDI,dword ptr [ESI]
0040208b  2bf8                 SUB EDI,EAX
0040208d  85ff                 TEST EDI,EDI
0040208f  7e26                 JLE 0x004020b7
00402091  57                   PUSH EDI
00402092  50                   PUSH EAX
00402093  ff7610               PUSH dword ptr [ESI + 0x10]
00402096  e80f0b0000           CALL 0x00402baa
0040209b  83c40c               ADD ESP,0xc
0040209e  3bc7                 CMP EAX,EDI
004020a0  750e                 JNZ 0x004020b0
004020a2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004020a5  a880                 TEST AL,0x80
004020a7  740e                 JZ 0x004020b7
004020a9  24fd                 AND AL,0xfd
004020ab  89460c               MOV dword ptr [ESI + 0xc],EAX
004020ae  eb07                 JMP 0x004020b7
004020b0  834e0c20             OR dword ptr [ESI + 0xc],0x20
004020b4  83cbff               OR EBX,0xffffffff
004020b7  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004020ba  83660400             AND dword ptr [ESI + 0x4],0x0
004020be  8906                 MOV dword ptr [ESI],EAX
004020c0  5f                   POP EDI
004020c1  8bc3                 MOV EAX,EBX
004020c3  5e                   POP ESI
004020c4  5b                   POP EBX
004020c5  c3                   RET

; ==== FUNCTION FUN_004020c6 entry=004020c6 sig=undefined __stdcall FUN_004020c6(void)
004020c6  6a01                 PUSH 0x1
004020c8  e802000000           CALL 0x004020cf
004020cd  59                   POP ECX
004020ce  c3                   RET

; ==== FUNCTION flsall entry=004020cf sig=int __cdecl flsall(int param_1)
004020cf  53                   PUSH EBX
004020d0  56                   PUSH ESI
004020d1  57                   PUSH EDI
004020d2  33f6                 XOR ESI,ESI
004020d4  33db                 XOR EBX,EBX
004020d6  33ff                 XOR EDI,EDI
004020d8  393560a04000         CMP dword ptr [0x0040a060],ESI
004020de  7e4d                 JLE 0x0040212d
004020e0  a148904000           MOV EAX,[0x00409048]
004020e5  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004020e8  85c0                 TEST EAX,EAX
004020ea  7438                 JZ 0x00402124
004020ec  8b480c               MOV ECX,dword ptr [EAX + 0xc]
004020ef  f6c183               TEST CL,0x83
004020f2  7430                 JZ 0x00402124
004020f4  837c241001           CMP dword ptr [ESP + 0x10],0x1
004020f9  750f                 JNZ 0x0040210a
004020fb  50                   PUSH EAX
004020fc  e82effffff           CALL 0x0040202f
00402101  83f8ff               CMP EAX,-0x1
00402104  59                   POP ECX
00402105  741d                 JZ 0x00402124
00402107  43                   INC EBX
00402108  eb1a                 JMP 0x00402124
0040210a  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040210f  7513                 JNZ 0x00402124
00402111  f6c102               TEST CL,0x2
00402114  740e                 JZ 0x00402124
00402116  50                   PUSH EAX
00402117  e813ffffff           CALL 0x0040202f
0040211c  83f8ff               CMP EAX,-0x1
0040211f  59                   POP ECX
00402120  7502                 JNZ 0x00402124
00402122  0bf8                 OR EDI,EAX
00402124  46                   INC ESI
00402125  3b3560a04000         CMP ESI,dword ptr [0x0040a060]
0040212b  7cb3                 JL 0x004020e0
0040212d  837c241001           CMP dword ptr [ESP + 0x10],0x1
00402132  8bc3                 MOV EAX,EBX
00402134  7402                 JZ 0x00402138
00402136  8bc7                 MOV EAX,EDI
00402138  5f                   POP EDI
00402139  5e                   POP ESI
0040213a  5b                   POP EBX
0040213b  c3                   RET

; ==== FUNCTION FUN_0040213c entry=0040213c sig=undefined4 * __cdecl FUN_0040213c(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
0040213c  55                   PUSH EBP
0040213d  8bec                 MOV EBP,ESP
0040213f  51                   PUSH ECX
00402140  51                   PUSH ECX
00402141  53                   PUSH EBX
00402142  56                   PUSH ESI
00402143  8b35d88d4000         MOV ESI,dword ptr [0x00408dd8]
00402149  57                   PUSH EDI
0040214a  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040214d  33db                 XOR EBX,EBX
0040214f  895df8               MOV dword ptr [EBP + -0x8],EBX
00402152  895dfc               MOV dword ptr [EBP + -0x4],EBX
00402155  8a07                 MOV AL,byte ptr [EDI]
00402157  3c61                 CMP AL,0x61
00402159  741a                 JZ 0x00402175
0040215b  3c72                 CMP AL,0x72
0040215d  740f                 JZ 0x0040216e
0040215f  3c77                 CMP AL,0x77
00402161  0f8522010000         JNZ 0x00402289
00402167  b901030000           MOV ECX,0x301
0040216c  eb0c                 JMP 0x0040217a
0040216e  33c9                 XOR ECX,ECX
00402170  83ce01               OR ESI,0x1
00402173  eb08                 JMP 0x0040217d
00402175  b909010000           MOV ECX,0x109
0040217a  83ce02               OR ESI,0x2
0040217d  6a01                 PUSH 0x1
0040217f  5a                   POP EDX
00402180  8a4701               MOV AL,byte ptr [EDI + 0x1]
00402183  47                   INC EDI
00402184  3ac3                 CMP AL,BL
00402186  0f84e3000000         JZ 0x0040226f
0040218c  3bd3                 CMP EDX,EBX
0040218e  0f84db000000         JZ 0x0040226f
00402194  0fbec0               MOVSX EAX,AL
00402197  83f854               CMP EAX,0x54
0040219a  7f72                 JG 0x0040220e
0040219c  7460                 JZ 0x004021fe
0040219e  83e82b               SUB EAX,0x2b
004021a1  7445                 JZ 0x004021e8
004021a3  83e819               SUB EAX,0x19
004021a6  7436                 JZ 0x004021de
004021a8  83e80e               SUB EAX,0xe
004021ab  741c                 JZ 0x004021c9
004021ad  48                   DEC EAX
004021ae  0f85ac000000         JNZ 0x00402260
004021b4  395dfc               CMP dword ptr [EBP + -0x4],EBX
004021b7  0f85a3000000         JNZ 0x00402260
004021bd  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004021c4  83c920               OR ECX,0x20
004021c7  ebb7                 JMP 0x00402180
004021c9  395dfc               CMP dword ptr [EBP + -0x4],EBX
004021cc  0f858e000000         JNZ 0x00402260
004021d2  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004021d9  83c910               OR ECX,0x10
004021dc  eba2                 JMP 0x00402180
004021de  f6c140               TEST CL,0x40
004021e1  757d                 JNZ 0x00402260
004021e3  83c940               OR ECX,0x40
004021e6  eb98                 JMP 0x00402180
004021e8  f6c102               TEST CL,0x2
004021eb  7573                 JNZ 0x00402260
004021ed  83e1fe               AND ECX,0xfffffffe
004021f0  83e6fc               AND ESI,0xfffffffc
004021f3  83c902               OR ECX,0x2
004021f6  81ce80000000         OR ESI,0x80
004021fc  eb82                 JMP 0x00402180
004021fe  b800100000           MOV EAX,0x1000
00402203  85c8                 TEST EAX,ECX
00402205  7559                 JNZ 0x00402260
00402207  0bc8                 OR ECX,EAX
00402209  e972ffffff           JMP 0x00402180
0040220e  83e862               SUB EAX,0x62
00402211  7448                 JZ 0x0040225b
00402213  48                   DEC EAX
00402214  742e                 JZ 0x00402244
00402216  83e80b               SUB EAX,0xb
00402219  7412                 JZ 0x0040222d
0040221b  83e806               SUB EAX,0x6
0040221e  7540                 JNZ 0x00402260
00402220  f6c5c0               TEST CH,0xc0
00402223  753b                 JNZ 0x00402260
00402225  80cd40               OR CH,0x40
00402228  e953ffffff           JMP 0x00402180
0040222d  395df8               CMP dword ptr [EBP + -0x8],EBX
00402230  752e                 JNZ 0x00402260
00402232  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00402239  81e6ffbfffff         AND ESI,0xffffbfff
0040223f  e93cffffff           JMP 0x00402180
00402244  395df8               CMP dword ptr [EBP + -0x8],EBX
00402247  7517                 JNZ 0x00402260
00402249  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00402250  81ce00400000         OR ESI,0x4000
00402256  e925ffffff           JMP 0x00402180
0040225b  f6c5c0               TEST CH,0xc0
0040225e  7407                 JZ 0x00402267
00402260  33d2                 XOR EDX,EDX
00402262  e919ffffff           JMP 0x00402180
00402267  80cd80               OR CH,0x80
0040226a  e911ffffff           JMP 0x00402180
0040226f  68a4010000           PUSH 0x1a4
00402274  ff7510               PUSH dword ptr [EBP + 0x10]
00402277  51                   PUSH ECX
00402278  ff7508               PUSH dword ptr [EBP + 0x8]
0040227b  e873280000           CALL 0x00404af3
00402280  8bc8                 MOV ECX,EAX
00402282  83c410               ADD ESP,0x10
00402285  3bcb                 CMP ECX,EBX
00402287  7d04                 JGE 0x0040228d
00402289  33c0                 XOR EAX,EAX
0040228b  eb1a                 JMP 0x004022a7
0040228d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402290  ff05d48d4000         INC dword ptr [0x00408dd4]
00402296  89700c               MOV dword ptr [EAX + 0xc],ESI
00402299  895804               MOV dword ptr [EAX + 0x4],EBX
0040229c  8918                 MOV dword ptr [EAX],EBX
0040229e  895808               MOV dword ptr [EAX + 0x8],EBX
004022a1  89581c               MOV dword ptr [EAX + 0x1c],EBX
004022a4  894810               MOV dword ptr [EAX + 0x10],ECX
004022a7  5f                   POP EDI
004022a8  5e                   POP ESI
004022a9  5b                   POP EBX
004022aa  c9                   LEAVE
004022ab  c3                   RET

; ==== FUNCTION FUN_004022ac entry=004022ac sig=undefined4 * __stdcall FUN_004022ac(void)
004022ac  8b1560a04000         MOV EDX,dword ptr [0x0040a060]
004022b2  53                   PUSH EBX
004022b3  55                   PUSH EBP
004022b4  56                   PUSH ESI
004022b5  33ed                 XOR EBP,EBP
004022b7  33f6                 XOR ESI,ESI
004022b9  33c0                 XOR EAX,EAX
004022bb  3bd5                 CMP EDX,EBP
004022bd  57                   PUSH EDI
004022be  7e5d                 JLE 0x0040231d
004022c0  8b1d48904000         MOV EBX,dword ptr [0x00409048]
004022c6  8bfb                 MOV EDI,EBX
004022c8  8b0f                 MOV ECX,dword ptr [EDI]
004022ca  3bcd                 CMP ECX,EBP
004022cc  7415                 JZ 0x004022e3
004022ce  f6410c83             TEST byte ptr [ECX + 0xc],0x83
004022d2  740a                 JZ 0x004022de
004022d4  40                   INC EAX
004022d5  83c704               ADD EDI,0x4
004022d8  3bc2                 CMP EAX,EDX
004022da  7cec                 JL 0x004022c8
004022dc  eb3f                 JMP 0x0040231d
004022de  8b3483               MOV ESI,dword ptr [EBX + EAX*0x4]
004022e1  eb24                 JMP 0x00402307
004022e3  8bf8                 MOV EDI,EAX
004022e5  6a20                 PUSH 0x20
004022e7  c1e702               SHL EDI,0x2
004022ea  e8c9f7ffff           CALL 0x00401ab8
004022ef  59                   POP ECX
004022f0  8b0d48904000         MOV ECX,dword ptr [0x00409048]
004022f6  89040f               MOV dword ptr [EDI + ECX*0x1],EAX
004022f9  a148904000           MOV EAX,[0x00409048]
004022fe  8b3c07               MOV EDI,dword ptr [EDI + EAX*0x1]
00402301  3bfd                 CMP EDI,EBP
00402303  7418                 JZ 0x0040231d
00402305  8bf7                 MOV ESI,EDI
00402307  3bf5                 CMP ESI,EBP
00402309  7412                 JZ 0x0040231d
0040230b  834e10ff             OR dword ptr [ESI + 0x10],0xffffffff
0040230f  896e04               MOV dword ptr [ESI + 0x4],EBP
00402312  896e0c               MOV dword ptr [ESI + 0xc],EBP
00402315  896e08               MOV dword ptr [ESI + 0x8],EBP
00402318  892e                 MOV dword ptr [ESI],EBP
0040231a  896e1c               MOV dword ptr [ESI + 0x1c],EBP
0040231d  8bc6                 MOV EAX,ESI
0040231f  5f                   POP EDI
00402320  5e                   POP ESI
00402321  5d                   POP EBP
00402322  5b                   POP EBX
00402323  c3                   RET

; ==== FUNCTION FUN_00402324 entry=00402324 sig=undefined __stdcall FUN_00402324(void)
00402324  83ec44               SUB ESP,0x44
00402327  53                   PUSH EBX
00402328  55                   PUSH EBP
00402329  56                   PUSH ESI
0040232a  57                   PUSH EDI
0040232b  6800010000           PUSH 0x100
00402330  e883f7ffff           CALL 0x00401ab8
00402335  8bf0                 MOV ESI,EAX
00402337  59                   POP ECX
00402338  85f6                 TEST ESI,ESI
0040233a  7508                 JNZ 0x00402344
0040233c  6a1b                 PUSH 0x1b
0040233e  e8c5fbffff           CALL 0x00401f08
00402343  59                   POP ECX
00402344  893580a04000         MOV dword ptr [0x0040a080],ESI
0040234a  c70580a1400020000000 MOV dword ptr [0x0040a180],0x20
00402354  8d8600010000         LEA EAX,[ESI + 0x100]
0040235a  3bf0                 CMP ESI,EAX
0040235c  731a                 JNC 0x00402378
0040235e  80660400             AND byte ptr [ESI + 0x4],0x0
00402362  830eff               OR dword ptr [ESI],0xffffffff
00402365  c646050a             MOV byte ptr [ESI + 0x5],0xa
00402369  a180a04000           MOV EAX,[0x0040a080]
0040236e  83c608               ADD ESI,0x8
00402371  0500010000           ADD EAX,0x100
00402376  ebe2                 JMP 0x0040235a
00402378  8d442410             LEA EAX,[ESP + 0x10]
0040237c  50                   PUSH EAX
0040237d  ff1524704000         CALL dword ptr [0x00407024]
00402383  66837c244200         CMP word ptr [ESP + 0x42],0x0
00402389  0f84c5000000         JZ 0x00402454
0040238f  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00402393  85c0                 TEST EAX,EAX
00402395  0f84b9000000         JZ 0x00402454
0040239b  8b30                 MOV ESI,dword ptr [EAX]
0040239d  8d6804               LEA EBP,[EAX + 0x4]
004023a0  b800080000           MOV EAX,0x800
004023a5  3bf0                 CMP ESI,EAX
004023a7  8d1c2e               LEA EBX,[ESI + EBP*0x1]
004023aa  7c02                 JL 0x004023ae
004023ac  8bf0                 MOV ESI,EAX
004023ae  393580a14000         CMP dword ptr [0x0040a180],ESI
004023b4  7d52                 JGE 0x00402408
004023b6  bf84a04000           MOV EDI,0x40a084
004023bb  6800010000           PUSH 0x100
004023c0  e8f3f6ffff           CALL 0x00401ab8
004023c5  85c0                 TEST EAX,EAX
004023c7  59                   POP ECX
004023c8  7438                 JZ 0x00402402
004023ca  830580a1400020       ADD dword ptr [0x0040a180],0x20
004023d1  8907                 MOV dword ptr [EDI],EAX
004023d3  8d8800010000         LEA ECX,[EAX + 0x100]
004023d9  3bc1                 CMP EAX,ECX
004023db  7318                 JNC 0x004023f5
004023dd  80600400             AND byte ptr [EAX + 0x4],0x0
004023e1  8308ff               OR dword ptr [EAX],0xffffffff
004023e4  c640050a             MOV byte ptr [EAX + 0x5],0xa
004023e8  8b0f                 MOV ECX,dword ptr [EDI]
004023ea  83c008               ADD EAX,0x8
004023ed  81c100010000         ADD ECX,0x100
004023f3  ebe4                 JMP 0x004023d9
004023f5  83c704               ADD EDI,0x4
004023f8  393580a14000         CMP dword ptr [0x0040a180],ESI
004023fe  7cbb                 JL 0x004023bb
00402400  eb06                 JMP 0x00402408
00402402  8b3580a14000         MOV ESI,dword ptr [0x0040a180]
00402408  33ff                 XOR EDI,EDI
0040240a  85f6                 TEST ESI,ESI
0040240c  7e46                 JLE 0x00402454
0040240e  8b03                 MOV EAX,dword ptr [EBX]
00402410  83f8ff               CMP EAX,-0x1
00402413  7436                 JZ 0x0040244b
00402415  8a4d00               MOV CL,byte ptr [EBP]
00402418  f6c101               TEST CL,0x1
0040241b  742e                 JZ 0x0040244b
0040241d  f6c108               TEST CL,0x8
00402420  750b                 JNZ 0x0040242d
00402422  50                   PUSH EAX
00402423  ff152c704000         CALL dword ptr [0x0040702c]
00402429  85c0                 TEST EAX,EAX
0040242b  741e                 JZ 0x0040244b
0040242d  8bc7                 MOV EAX,EDI
0040242f  8bcf                 MOV ECX,EDI
00402431  c1f805               SAR EAX,0x5
00402434  83e11f               AND ECX,0x1f
00402437  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
0040243e  8d04c8               LEA EAX,[EAX + ECX*0x8]
00402441  8b0b                 MOV ECX,dword ptr [EBX]
00402443  8908                 MOV dword ptr [EAX],ECX
00402445  8a4d00               MOV CL,byte ptr [EBP]
00402448  884804               MOV byte ptr [EAX + 0x4],CL
0040244b  47                   INC EDI
0040244c  45                   INC EBP
0040244d  83c304               ADD EBX,0x4
00402450  3bfe                 CMP EDI,ESI
00402452  7cba                 JL 0x0040240e
00402454  33db                 XOR EBX,EBX
00402456  a180a04000           MOV EAX,[0x0040a080]
0040245b  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
0040245f  8d34d8               LEA ESI,[EAX + EBX*0x8]
00402462  754d                 JNZ 0x004024b1
00402464  85db                 TEST EBX,EBX
00402466  c6460481             MOV byte ptr [ESI + 0x4],0x81
0040246a  7505                 JNZ 0x00402471
0040246c  6af6                 PUSH -0xa
0040246e  58                   POP EAX
0040246f  eb0a                 JMP 0x0040247b
00402471  8bc3                 MOV EAX,EBX
00402473  48                   DEC EAX
00402474  f7d8                 NEG EAX
00402476  1bc0                 SBB EAX,EAX
00402478  83c0f5               ADD EAX,-0xb
0040247b  50                   PUSH EAX
0040247c  ff15a8704000         CALL dword ptr [0x004070a8]
00402482  8bf8                 MOV EDI,EAX
00402484  83ffff               CMP EDI,-0x1
00402487  7417                 JZ 0x004024a0
00402489  57                   PUSH EDI
0040248a  ff152c704000         CALL dword ptr [0x0040702c]
00402490  85c0                 TEST EAX,EAX
00402492  740c                 JZ 0x004024a0
00402494  25ff000000           AND EAX,0xff
00402499  893e                 MOV dword ptr [ESI],EDI
0040249b  83f802               CMP EAX,0x2
0040249e  7506                 JNZ 0x004024a6
004024a0  804e0440             OR byte ptr [ESI + 0x4],0x40
004024a4  eb0f                 JMP 0x004024b5
004024a6  83f803               CMP EAX,0x3
004024a9  750a                 JNZ 0x004024b5
004024ab  804e0408             OR byte ptr [ESI + 0x4],0x8
004024af  eb04                 JMP 0x004024b5
004024b1  804e0480             OR byte ptr [ESI + 0x4],0x80
004024b5  43                   INC EBX
004024b6  83fb03               CMP EBX,0x3
004024b9  7c9b                 JL 0x00402456
004024bb  ff3580a14000         PUSH dword ptr [0x0040a180]
004024c1  ff15a4704000         CALL dword ptr [0x004070a4]
004024c7  5f                   POP EDI
004024c8  5e                   POP ESI
004024c9  5d                   POP EBP
004024ca  5b                   POP EBX
004024cb  83c444               ADD ESP,0x44
004024ce  c3                   RET

; ==== FUNCTION FUN_004024cf entry=004024cf sig=DWORD __cdecl FUN_004024cf(uint param_1, LONG param_2, DWORD param_3)
004024cf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004024d3  53                   PUSH EBX
004024d4  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
004024da  56                   PUSH ESI
004024db  57                   PUSH EDI
004024dc  7373                 JNC 0x00402551
004024de  8bc8                 MOV ECX,EAX
004024e0  8bf0                 MOV ESI,EAX
004024e2  c1f905               SAR ECX,0x5
004024e5  83e61f               AND ESI,0x1f
004024e8  8d3c8d80a04000       LEA EDI,[ECX*0x4 + 0x40a080]
004024ef  c1e603               SHL ESI,0x3
004024f2  8b0f                 MOV ECX,dword ptr [EDI]
004024f4  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
004024f9  7456                 JZ 0x00402551
004024fb  50                   PUSH EAX
004024fc  e8a5240000           CALL 0x004049a6
00402501  83f8ff               CMP EAX,-0x1
00402504  59                   POP ECX
00402505  750c                 JNZ 0x00402513
00402507  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00402511  eb4f                 JMP 0x00402562
00402513  ff742418             PUSH dword ptr [ESP + 0x18]
00402517  6a00                 PUSH 0x0
00402519  ff74241c             PUSH dword ptr [ESP + 0x1c]
0040251d  50                   PUSH EAX
0040251e  ff1528704000         CALL dword ptr [0x00407028]
00402524  8bd8                 MOV EBX,EAX
00402526  83fbff               CMP EBX,-0x1
00402529  7508                 JNZ 0x00402533
0040252b  ff157c704000         CALL dword ptr [0x0040707c]
00402531  eb02                 JMP 0x00402535
00402533  33c0                 XOR EAX,EAX
00402535  85c0                 TEST EAX,EAX
00402537  7409                 JZ 0x00402542
00402539  50                   PUSH EAX
0040253a  e818080000           CALL 0x00402d57
0040253f  59                   POP ECX
00402540  eb20                 JMP 0x00402562
00402542  8b07                 MOV EAX,dword ptr [EDI]
00402544  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
00402549  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040254d  8bc3                 MOV EAX,EBX
0040254f  eb14                 JMP 0x00402565
00402551  8325688c400000       AND dword ptr [0x00408c68],0x0
00402558  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00402562  83c8ff               OR EAX,0xffffffff
00402565  5f                   POP EDI
00402566  5e                   POP ESI
00402567  5b                   POP EBX
00402568  c3                   RET

; ==== FUNCTION FUN_00402569 entry=00402569 sig=int __cdecl FUN_00402569(uint param_1, char * param_2, char * param_3)
00402569  55                   PUSH EBP
0040256a  8bec                 MOV EBP,ESP
0040256c  83ec0c               SUB ESP,0xc
0040256f  53                   PUSH EBX
00402570  56                   PUSH ESI
00402571  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00402574  57                   PUSH EDI
00402575  3b3580a14000         CMP ESI,dword ptr [0x0040a180]
0040257b  0f83c5010000         JNC 0x00402746
00402581  8bc6                 MOV EAX,ESI
00402583  83e61f               AND ESI,0x1f
00402586  c1f805               SAR EAX,0x5
00402589  c1e603               SHL ESI,0x3
0040258c  8d1c8580a04000       LEA EBX,[EAX*0x4 + 0x40a080]
00402593  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
0040259a  03c6                 ADD EAX,ESI
0040259c  8a5004               MOV DL,byte ptr [EAX + 0x4]
0040259f  f6c201               TEST DL,0x1
004025a2  0f849e010000         JZ 0x00402746
004025a8  8365f800             AND dword ptr [EBP + -0x8],0x0
004025ac  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004025af  837d1000             CMP dword ptr [EBP + 0x10],0x0
004025b3  8bcf                 MOV ECX,EDI
004025b5  7467                 JZ 0x0040261e
004025b7  f6c202               TEST DL,0x2
004025ba  7562                 JNZ 0x0040261e
004025bc  f6c248               TEST DL,0x48
004025bf  741d                 JZ 0x004025de
004025c1  8a4005               MOV AL,byte ptr [EAX + 0x5]
004025c4  3c0a                 CMP AL,0xa
004025c6  7416                 JZ 0x004025de
004025c8  ff4d10               DEC dword ptr [EBP + 0x10]
004025cb  8807                 MOV byte ptr [EDI],AL
004025cd  8b03                 MOV EAX,dword ptr [EBX]
004025cf  8d4f01               LEA ECX,[EDI + 0x1]
004025d2  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004025d9  c64430050a           MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa
004025de  8d45f4               LEA EAX,[EBP + -0xc]
004025e1  6a00                 PUSH 0x0
004025e3  50                   PUSH EAX
004025e4  8b03                 MOV EAX,dword ptr [EBX]
004025e6  ff7510               PUSH dword ptr [EBP + 0x10]
004025e9  51                   PUSH ECX
004025ea  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004025ed  ff15b4704000         CALL dword ptr [0x004070b4]
004025f3  85c0                 TEST EAX,EAX
004025f5  753a                 JNZ 0x00402631
004025f7  ff157c704000         CALL dword ptr [0x0040707c]
004025fd  6a05                 PUSH 0x5
004025ff  59                   POP ECX
00402600  3bc1                 CMP EAX,ECX
00402602  7515                 JNZ 0x00402619
00402604  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
0040260e  890d688c4000         MOV dword ptr [0x00408c68],ECX
00402614  e93e010000           JMP 0x00402757
00402619  83f86d               CMP EAX,0x6d
0040261c  7507                 JNZ 0x00402625
0040261e  33c0                 XOR EAX,EAX
00402620  e935010000           JMP 0x0040275a
00402625  50                   PUSH EAX
00402626  e82c070000           CALL 0x00402d57
0040262b  59                   POP ECX
0040262c  e926010000           JMP 0x00402757
00402631  8b03                 MOV EAX,dword ptr [EBX]
00402633  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00402636  0155f8               ADD dword ptr [EBP + -0x8],EDX
00402639  8d4c3004             LEA ECX,[EAX + ESI*0x1 + 0x4]
0040263d  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
00402641  a880                 TEST AL,0x80
00402643  0f84f8000000         JZ 0x00402741
00402649  85d2                 TEST EDX,EDX
0040264b  7409                 JZ 0x00402656
0040264d  803f0a               CMP byte ptr [EDI],0xa
00402650  7504                 JNZ 0x00402656
00402652  0c04                 OR AL,0x4
00402654  eb02                 JMP 0x00402658
00402656  24fb                 AND AL,0xfb
00402658  8801                 MOV byte ptr [ECX],AL
0040265a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040265d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402660  894510               MOV dword ptr [EBP + 0x10],EAX
00402663  03c8                 ADD ECX,EAX
00402665  3bc1                 CMP EAX,ECX
00402667  894df8               MOV dword ptr [EBP + -0x8],ECX
0040266a  0f83cb000000         JNC 0x0040273b
00402670  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402673  8a00                 MOV AL,byte ptr [EAX]
00402675  3c1a                 CMP AL,0x1a
00402677  0f84ae000000         JZ 0x0040272b
0040267d  3c0d                 CMP AL,0xd
0040267f  740b                 JZ 0x0040268c
00402681  8807                 MOV byte ptr [EDI],AL
00402683  47                   INC EDI
00402684  ff4510               INC dword ptr [EBP + 0x10]
00402687  e991000000           JMP 0x0040271d
0040268c  49                   DEC ECX
0040268d  394d10               CMP dword ptr [EBP + 0x10],ECX
00402690  7318                 JNC 0x004026aa
00402692  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402695  40                   INC EAX
00402696  80380a               CMP byte ptr [EAX],0xa
00402699  7506                 JNZ 0x004026a1
0040269b  83451002             ADD dword ptr [EBP + 0x10],0x2
0040269f  eb5e                 JMP 0x004026ff
004026a1  c6070d               MOV byte ptr [EDI],0xd
004026a4  47                   INC EDI
004026a5  894510               MOV dword ptr [EBP + 0x10],EAX
004026a8  eb73                 JMP 0x0040271d
004026aa  8d45f4               LEA EAX,[EBP + -0xc]
004026ad  6a00                 PUSH 0x0
004026af  50                   PUSH EAX
004026b0  ff4510               INC dword ptr [EBP + 0x10]
004026b3  8d45ff               LEA EAX,[EBP + -0x1]
004026b6  6a01                 PUSH 0x1
004026b8  50                   PUSH EAX
004026b9  8b03                 MOV EAX,dword ptr [EBX]
004026bb  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004026be  ff15b4704000         CALL dword ptr [0x004070b4]
004026c4  85c0                 TEST EAX,EAX
004026c6  750a                 JNZ 0x004026d2
004026c8  ff157c704000         CALL dword ptr [0x0040707c]
004026ce  85c0                 TEST EAX,EAX
004026d0  7547                 JNZ 0x00402719
004026d2  837df400             CMP dword ptr [EBP + -0xc],0x0
004026d6  7441                 JZ 0x00402719
004026d8  8b03                 MOV EAX,dword ptr [EBX]
004026da  f644300448           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48
004026df  7413                 JZ 0x004026f4
004026e1  8a45ff               MOV AL,byte ptr [EBP + -0x1]
004026e4  3c0a                 CMP AL,0xa
004026e6  7417                 JZ 0x004026ff
004026e8  c6070d               MOV byte ptr [EDI],0xd
004026eb  8b0b                 MOV ECX,dword ptr [EBX]
004026ed  47                   INC EDI
004026ee  88443105             MOV byte ptr [ECX + ESI*0x1 + 0x5],AL
004026f2  eb29                 JMP 0x0040271d
004026f4  3b7d0c               CMP EDI,dword ptr [EBP + 0xc]
004026f7  750b                 JNZ 0x00402704
004026f9  807dff0a             CMP byte ptr [EBP + -0x1],0xa
004026fd  7505                 JNZ 0x00402704
004026ff  c6070a               MOV byte ptr [EDI],0xa
00402702  eb18                 JMP 0x0040271c
00402704  6a01                 PUSH 0x1
00402706  6aff                 PUSH -0x1
00402708  ff7508               PUSH dword ptr [EBP + 0x8]
0040270b  e8bffdffff           CALL 0x004024cf
00402710  83c40c               ADD ESP,0xc
00402713  807dff0a             CMP byte ptr [EBP + -0x1],0xa
00402717  7404                 JZ 0x0040271d
00402719  c6070d               MOV byte ptr [EDI],0xd
0040271c  47                   INC EDI
0040271d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402720  394d10               CMP dword ptr [EBP + 0x10],ECX
00402723  0f8247ffffff         JC 0x00402670
00402729  eb10                 JMP 0x0040273b
0040272b  8b03                 MOV EAX,dword ptr [EBX]
0040272d  8d743004             LEA ESI,[EAX + ESI*0x1 + 0x4]
00402731  8a06                 MOV AL,byte ptr [ESI]
00402733  a840                 TEST AL,0x40
00402735  7504                 JNZ 0x0040273b
00402737  0c02                 OR AL,0x2
00402739  8806                 MOV byte ptr [ESI],AL
0040273b  2b7d0c               SUB EDI,dword ptr [EBP + 0xc]
0040273e  897df8               MOV dword ptr [EBP + -0x8],EDI
00402741  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402744  eb14                 JMP 0x0040275a
00402746  8325688c400000       AND dword ptr [0x00408c68],0x0
0040274d  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00402757  83c8ff               OR EAX,0xffffffff
0040275a  5f                   POP EDI
0040275b  5e                   POP ESI
0040275c  5b                   POP EBX
0040275d  c9                   LEAVE
0040275e  c3                   RET
; undefined 1 bytes at 0040275f

; ==== FUNCTION FUN_00402760 entry=00402760 sig=undefined4 * __cdecl FUN_00402760(undefined4 * param_1, undefined4 * param_2, uint param_3)
00402760  55                   PUSH EBP
00402761  8bec                 MOV EBP,ESP
00402763  57                   PUSH EDI
00402764  56                   PUSH ESI
00402765  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00402768  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040276b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040276e  8bc1                 MOV EAX,ECX
00402770  8bd1                 MOV EDX,ECX
00402772  03c6                 ADD EAX,ESI
00402774  3bfe                 CMP EDI,ESI
00402776  7608                 JBE 0x00402780
00402778  3bf8                 CMP EDI,EAX
0040277a  0f8278010000         JC 0x004028f8
00402780  f7c703000000         TEST EDI,0x3
00402786  7514                 JNZ 0x0040279c
00402788  c1e902               SHR ECX,0x2
0040278b  83e203               AND EDX,0x3
0040278e  83f908               CMP ECX,0x8
00402791  7229                 JC 0x004027bc
00402793  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402795::switchD:
00402795  ff2495a8284000       JMP dword ptr [EDX*0x4 + 0x4028a8]
0040279c  8bc7                 MOV EAX,EDI
0040279e  ba03000000           MOV EDX,0x3
004027a3  83e904               SUB ECX,0x4
004027a6  720c                 JC 0x004027b4
switchD_004027b4::default:
004027a8  83e003               AND EAX,0x3
004027ab  03c8                 ADD ECX,EAX
switchD_004027ad::switchD:
004027ad  ff2485c0274000       JMP dword ptr [EAX*0x4 + 0x4027c0]
switchD_004027b4::switchD:
004027b4  ff248db8284000       JMP dword ptr [ECX*0x4 + 0x4028b8]
; undefined 1 bytes at 004027bb
switchD_004027bc::switchD:
004027bc  ff248d3c284000       JMP dword ptr [ECX*0x4 + 0x40283c]
; undefined 1 bytes at 004027c3
switchD_004027ad::switchdataD_004027c4:
004027c4  addr 004027d0
004027c8  addr 004027fc
004027cc  addr 00402820
switchD_004027ad::caseD_1:
004027d0  23d1                 AND EDX,ECX
004027d2  8a06                 MOV AL,byte ptr [ESI]
004027d4  8807                 MOV byte ptr [EDI],AL
004027d6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004027d9  884701               MOV byte ptr [EDI + 0x1],AL
004027dc  8a4602               MOV AL,byte ptr [ESI + 0x2]
004027df  c1e902               SHR ECX,0x2
004027e2  884702               MOV byte ptr [EDI + 0x2],AL
004027e5  83c603               ADD ESI,0x3
004027e8  83c703               ADD EDI,0x3
004027eb  83f908               CMP ECX,0x8
004027ee  72cc                 JC 0x004027bc
004027f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004027f2::switchD:
004027f2  ff2495a8284000       JMP dword ptr [EDX*0x4 + 0x4028a8]

; ==== FUNCTION FUN_004027f9 entry=004027f9 sig=undefined __fastcall FUN_004027f9(uint param_1, uint param_2)
004027f9  8d4900               LEA ECX,[ECX]
switchD_004027ad::caseD_2:
004027fc  23d1                 AND EDX,ECX
004027fe  8a06                 MOV AL,byte ptr [ESI]
00402800  8807                 MOV byte ptr [EDI],AL
00402802  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402805  c1e902               SHR ECX,0x2
00402808  884701               MOV byte ptr [EDI + 0x1],AL
0040280b  83c602               ADD ESI,0x2
0040280e  83c702               ADD EDI,0x2
00402811  83f908               CMP ECX,0x8
00402814  72a6                 JC 0x004027bc
00402816  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402818::switchD:
00402818  ff2495a8284000       JMP dword ptr [EDX*0x4 + 0x4028a8]
; undefined 1 bytes at 0040281f

; ==== FUNCTION switchD_004027ad::caseD_3 entry=00402820 sig=undefined caseD_3(void)
00402820  23d1                 AND EDX,ECX
00402822  8a06                 MOV AL,byte ptr [ESI]
00402824  8807                 MOV byte ptr [EDI],AL
00402826  46                   INC ESI
00402827  c1e902               SHR ECX,0x2
0040282a  47                   INC EDI
0040282b  83f908               CMP ECX,0x8
0040282e  728c                 JC 0x004027bc
00402830  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402832::switchD:
00402832  ff2495a8284000       JMP dword ptr [EDX*0x4 + 0x4028a8]

; ==== FUNCTION FUN_00402839 entry=00402839 sig=undefined __fastcall FUN_00402839(undefined4 param_1, undefined4 param_2)
00402839  8d4900               LEA ECX,[ECX]
switchD_004027bc::switchdataD_0040283c:
0040283c  addr 0040289f
00402840  addr 0040288c
00402844  addr 00402884
00402848  addr 0040287c
0040284c  addr 00402874
00402850  addr 0040286c
00402854  addr 00402864
00402858  addr 0040285c
switchD_004027bc::caseD_7:
0040285c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00402860  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004027bc::caseD_6:
00402864  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00402868  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004027bc::caseD_5:
0040286c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00402870  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004027bc::caseD_4:
00402874  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00402878  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004027bc::caseD_3:
0040287c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00402880  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004027bc::caseD_2:
00402884  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00402888  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004027bc::caseD_1:
0040288c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00402890  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00402894  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040289b  03f0                 ADD ESI,EAX
0040289d  03f8                 ADD EDI,EAX
switchD_004027bc::caseD_0:
0040289f  ff2495a8284000       JMP dword ptr [EDX*0x4 + 0x4028a8]

; ==== FUNCTION FUN_004028a6 entry=004028a6 sig=undefined __stdcall FUN_004028a6(void)
004028a6  8bff                 MOV EDI,EDI
switchD_00402795::switchdataD_004028a8:
004028a8  addr 004028b8
004028ac  addr 004028c0
004028b0  addr 004028cc
004028b4  addr 004028e0

; ==== FUNCTION switchD_00402795::caseD_0 entry=004028b8 sig=undefined4 __stdcall caseD_0(void)
004028b8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004028bb  5e                   POP ESI
004028bc  5f                   POP EDI
004028bd  c9                   LEAVE
004028be  c3                   RET
; undefined 1 bytes at 004028bf
switchD_00402795::caseD_1:
004028c0  8a06                 MOV AL,byte ptr [ESI]
004028c2  8807                 MOV byte ptr [EDI],AL
004028c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004028c7  5e                   POP ESI
004028c8  5f                   POP EDI
004028c9  c9                   LEAVE
004028ca  c3                   RET
; undefined 1 bytes at 004028cb
switchD_00402795::caseD_2:
004028cc  8a06                 MOV AL,byte ptr [ESI]
004028ce  8807                 MOV byte ptr [EDI],AL
004028d0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004028d3  884701               MOV byte ptr [EDI + 0x1],AL
004028d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004028d9  5e                   POP ESI
004028da  5f                   POP EDI
004028db  c9                   LEAVE
004028dc  c3                   RET

; ==== FUNCTION FUN_004028dd entry=004028dd sig=undefined4 __stdcall FUN_004028dd(void)
004028dd  8d4900               LEA ECX,[ECX]
switchD_00402795::caseD_3:
004028e0  8a06                 MOV AL,byte ptr [ESI]
004028e2  8807                 MOV byte ptr [EDI],AL
004028e4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004028e7  884701               MOV byte ptr [EDI + 0x1],AL
004028ea  8a4602               MOV AL,byte ptr [ESI + 0x2]
004028ed  884702               MOV byte ptr [EDI + 0x2],AL
004028f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004028f3  5e                   POP ESI
004028f4  5f                   POP EDI
004028f5  c9                   LEAVE
004028f6  c3                   RET
; undefined 1 bytes at 004028f7
004028f8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
004028fc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00402900  f7c703000000         TEST EDI,0x3
00402906  7524                 JNZ 0x0040292c
00402908  c1e902               SHR ECX,0x2
0040290b  83e203               AND EDX,0x3
0040290e  83f908               CMP ECX,0x8
00402911  720d                 JC 0x00402920
00402913  fd                   STD
00402914  f3a5                 MOVSD.REP ES:EDI,ESI
00402916  fc                   CLD
switchD_00402917::switchD:
00402917  ff2495402a4000       JMP dword ptr [EDX*0x4 + 0x402a40]

; ==== FUNCTION FUN_0040291e entry=0040291e sig=undefined __fastcall FUN_0040291e(int param_1)
0040291e  8bff                 MOV EDI,EDI
00402920  f7d9                 NEG ECX
switchD_00402922::switchD:
00402922  ff248df0294000       JMP dword ptr [ECX*0x4 + 0x4029f0]

; ==== FUNCTION FUN_00402929 entry=00402929 sig=undefined4 __fastcall FUN_00402929(int param_1)
00402929  8d4900               LEA ECX,[ECX]
0040292c  8bc7                 MOV EAX,EDI
0040292e  ba03000000           MOV EDX,0x3
00402933  83f904               CMP ECX,0x4
00402936  720c                 JC 0x00402944
switchD_00402944::default:
00402938  83e003               AND EAX,0x3
0040293b  2bc8                 SUB ECX,EAX
switchD_0040293d::switchD:
0040293d  ff248548294000       JMP dword ptr [EAX*0x4 + 0x402948]
switchD_00402944::switchD:
00402944  ff248d402a4000       JMP dword ptr [ECX*0x4 + 0x402a40]
; undefined 1 bytes at 0040294b
switchD_0040293d::switchdataD_0040294c:
0040294c  addr 00402958
00402950  addr 00402978
00402954  addr 004029a0
switchD_0040293d::caseD_1:
00402958  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040295b  23d1                 AND EDX,ECX
0040295d  884703               MOV byte ptr [EDI + 0x3],AL
00402960  4e                   DEC ESI
00402961  c1e902               SHR ECX,0x2
00402964  4f                   DEC EDI
00402965  83f908               CMP ECX,0x8
00402968  72b6                 JC 0x00402920
0040296a  fd                   STD
0040296b  f3a5                 MOVSD.REP ES:EDI,ESI
0040296d  fc                   CLD
switchD_0040296e::switchD:
0040296e  ff2495402a4000       JMP dword ptr [EDX*0x4 + 0x402a40]

; ==== FUNCTION FUN_00402975 entry=00402975 sig=undefined __fastcall FUN_00402975(uint param_1, uint param_2)
00402975  8d4900               LEA ECX,[ECX]
switchD_0040293d::caseD_2:
00402978  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040297b  23d1                 AND EDX,ECX
0040297d  884703               MOV byte ptr [EDI + 0x3],AL
00402980  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402983  c1e902               SHR ECX,0x2
00402986  884702               MOV byte ptr [EDI + 0x2],AL
00402989  83ee02               SUB ESI,0x2
0040298c  83ef02               SUB EDI,0x2
0040298f  83f908               CMP ECX,0x8
00402992  728c                 JC 0x00402920
00402994  fd                   STD
00402995  f3a5                 MOVSD.REP ES:EDI,ESI
00402997  fc                   CLD
switchD_00402998::switchD:
00402998  ff2495402a4000       JMP dword ptr [EDX*0x4 + 0x402a40]
; undefined 1 bytes at 0040299f

; ==== FUNCTION switchD_0040293d::caseD_3 entry=004029a0 sig=undefined caseD_3(void)
004029a0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004029a3  23d1                 AND EDX,ECX
004029a5  884703               MOV byte ptr [EDI + 0x3],AL
004029a8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004029ab  884702               MOV byte ptr [EDI + 0x2],AL
004029ae  8a4601               MOV AL,byte ptr [ESI + 0x1]
004029b1  c1e902               SHR ECX,0x2
004029b4  884701               MOV byte ptr [EDI + 0x1],AL
004029b7  83ee03               SUB ESI,0x3
004029ba  83ef03               SUB EDI,0x3
004029bd  83f908               CMP ECX,0x8
004029c0  0f825affffff         JC 0x00402920
004029c6  fd                   STD
004029c7  f3a5                 MOVSD.REP ES:EDI,ESI
004029c9  fc                   CLD
switchD_004029ca::switchD:
004029ca  ff2495402a4000       JMP dword ptr [EDX*0x4 + 0x402a40]

; ==== FUNCTION FUN_004029d1 entry=004029d1 sig=undefined __stdcall FUN_004029d1(void)
004029d1  8d4900               LEA ECX,[ECX]
switchD_00402922::switchdataD_004029d4:
004029d4  addr 004029f4
004029d8  addr 004029fc
004029dc  addr 00402a04
004029e0  addr 00402a0c
004029e4  addr 00402a14
004029e8  addr 00402a1c
004029ec  addr 00402a24
004029f0  addr 00402a37
switchD_00402922::caseD_7:
004029f4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004029f8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00402922::caseD_6:
004029fc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00402a00  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00402922::caseD_5:
00402a04  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00402a08  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00402922::caseD_4:
00402a0c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00402a10  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00402922::caseD_3:
00402a14  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00402a18  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00402922::caseD_2:
00402a1c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00402a20  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00402922::caseD_1:
00402a24  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00402a28  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00402a2c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00402a33  03f0                 ADD ESI,EAX
00402a35  03f8                 ADD EDI,EAX
switchD_00402922::caseD_0:
00402a37  ff2495402a4000       JMP dword ptr [EDX*0x4 + 0x402a40]

; ==== FUNCTION FUN_00402a3e entry=00402a3e sig=undefined4 __stdcall FUN_00402a3e(void)
00402a3e  8bff                 MOV EDI,EDI
switchD_00402917::switchdataD_00402a40:
00402a40  addr 00402a50
00402a44  addr 00402a58
00402a48  addr 00402a68
00402a4c  addr 00402a7c

; ==== FUNCTION switchD_00402917::caseD_0 entry=00402a50 sig=undefined4 __stdcall caseD_0(void)
00402a50  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402a53  5e                   POP ESI
00402a54  5f                   POP EDI
00402a55  c9                   LEAVE
00402a56  c3                   RET
; undefined 1 bytes at 00402a57
switchD_00402917::caseD_1:
00402a58  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402a5b  884703               MOV byte ptr [EDI + 0x3],AL
00402a5e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402a61  5e                   POP ESI
00402a62  5f                   POP EDI
00402a63  c9                   LEAVE
00402a64  c3                   RET

; ==== FUNCTION FUN_00402a65 entry=00402a65 sig=undefined4 __stdcall FUN_00402a65(void)
00402a65  8d4900               LEA ECX,[ECX]
switchD_00402917::caseD_2:
00402a68  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402a6b  884703               MOV byte ptr [EDI + 0x3],AL
00402a6e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402a71  884702               MOV byte ptr [EDI + 0x2],AL
00402a74  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402a77  5e                   POP ESI
00402a78  5f                   POP EDI
00402a79  c9                   LEAVE
00402a7a  c3                   RET
; undefined 1 bytes at 00402a7b
switchD_00402917::caseD_3:
00402a7c  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402a7f  884703               MOV byte ptr [EDI + 0x3],AL
00402a82  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402a85  884702               MOV byte ptr [EDI + 0x2],AL
00402a88  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402a8b  884701               MOV byte ptr [EDI + 0x1],AL
00402a8e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402a91  5e                   POP ESI
00402a92  5f                   POP EDI
00402a93  c9                   LEAVE
00402a94  c3                   RET

; ==== FUNCTION FUN_00402a95 entry=00402a95 sig=uint __cdecl FUN_00402a95(uint param_1, int * param_2)
00402a95  55                   PUSH EBP
00402a96  8bec                 MOV EBP,ESP
00402a98  53                   PUSH EBX
00402a99  56                   PUSH ESI
00402a9a  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00402a9d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402aa0  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00402aa3  a882                 TEST AL,0x82
00402aa5  0f84f3000000         JZ 0x00402b9e
00402aab  a840                 TEST AL,0x40
00402aad  0f85eb000000         JNZ 0x00402b9e
00402ab3  a801                 TEST AL,0x1
00402ab5  7416                 JZ 0x00402acd
00402ab7  83660400             AND dword ptr [ESI + 0x4],0x0
00402abb  a810                 TEST AL,0x10
00402abd  0f84db000000         JZ 0x00402b9e
00402ac3  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00402ac6  24fe                 AND AL,0xfe
00402ac8  890e                 MOV dword ptr [ESI],ECX
00402aca  89460c               MOV dword ptr [ESI + 0xc],EAX
00402acd  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402ad0  83660400             AND dword ptr [ESI + 0x4],0x0
00402ad4  83650c00             AND dword ptr [EBP + 0xc],0x0
00402ad8  24ef                 AND AL,0xef
00402ada  0c02                 OR AL,0x2
00402adc  66a90c01             TEST AX,0x10c
00402ae0  89460c               MOV dword ptr [ESI + 0xc],EAX
00402ae3  7522                 JNZ 0x00402b07
00402ae5  81fe70854000         CMP ESI,0x408570
00402aeb  7408                 JZ 0x00402af5
00402aed  81fe90854000         CMP ESI,0x408590
00402af3  750b                 JNZ 0x00402b00
00402af5  53                   PUSH EBX
00402af6  e8f5220000           CALL 0x00404df0
00402afb  85c0                 TEST EAX,EAX
00402afd  59                   POP ECX
00402afe  7507                 JNZ 0x00402b07
00402b00  56                   PUSH ESI
00402b01  e8a6220000           CALL 0x00404dac
00402b06  59                   POP ECX
00402b07  66f7460c0801         TEST word ptr [ESI + 0xc],0x108
00402b0d  57                   PUSH EDI
00402b0e  7464                 JZ 0x00402b74
00402b10  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402b13  8b3e                 MOV EDI,dword ptr [ESI]
00402b15  2bf8                 SUB EDI,EAX
00402b17  8d4801               LEA ECX,[EAX + 0x1]
00402b1a  890e                 MOV dword ptr [ESI],ECX
00402b1c  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00402b1f  49                   DEC ECX
00402b20  85ff                 TEST EDI,EDI
00402b22  894e04               MOV dword ptr [ESI + 0x4],ECX
00402b25  7e10                 JLE 0x00402b37
00402b27  57                   PUSH EDI
00402b28  50                   PUSH EAX
00402b29  53                   PUSH EBX
00402b2a  e87b000000           CALL 0x00402baa
00402b2f  83c40c               ADD ESP,0xc
00402b32  89450c               MOV dword ptr [EBP + 0xc],EAX
00402b35  eb33                 JMP 0x00402b6a
00402b37  83fbff               CMP EBX,-0x1
00402b3a  7416                 JZ 0x00402b52
00402b3c  8bc3                 MOV EAX,EBX
00402b3e  8bcb                 MOV ECX,EBX
00402b40  c1f805               SAR EAX,0x5
00402b43  83e11f               AND ECX,0x1f
00402b46  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
00402b4d  8d04c8               LEA EAX,[EAX + ECX*0x8]
00402b50  eb05                 JMP 0x00402b57
00402b52  b8a8824000           MOV EAX,0x4082a8
00402b57  f6400420             TEST byte ptr [EAX + 0x4],0x20
00402b5b  740d                 JZ 0x00402b6a
00402b5d  6a02                 PUSH 0x2
00402b5f  6a00                 PUSH 0x0
00402b61  53                   PUSH EBX
00402b62  e868f9ffff           CALL 0x004024cf
00402b67  83c40c               ADD ESP,0xc
00402b6a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402b6d  8a4d08               MOV CL,byte ptr [EBP + 0x8]
00402b70  8808                 MOV byte ptr [EAX],CL
00402b72  eb14                 JMP 0x00402b88
00402b74  6a01                 PUSH 0x1
00402b76  8d4508               LEA EAX,[EBP + 0x8]
00402b79  5f                   POP EDI
00402b7a  57                   PUSH EDI
00402b7b  50                   PUSH EAX
00402b7c  53                   PUSH EBX
00402b7d  e828000000           CALL 0x00402baa
00402b82  83c40c               ADD ESP,0xc
00402b85  89450c               MOV dword ptr [EBP + 0xc],EAX
00402b88  397d0c               CMP dword ptr [EBP + 0xc],EDI
00402b8b  5f                   POP EDI
00402b8c  7406                 JZ 0x00402b94
00402b8e  834e0c20             OR dword ptr [ESI + 0xc],0x20
00402b92  eb0f                 JMP 0x00402ba3
00402b94  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402b97  25ff000000           AND EAX,0xff
00402b9c  eb08                 JMP 0x00402ba6
00402b9e  0c20                 OR AL,0x20
00402ba0  89460c               MOV dword ptr [ESI + 0xc],EAX
00402ba3  83c8ff               OR EAX,0xffffffff
00402ba6  5e                   POP ESI
00402ba7  5b                   POP EBX
00402ba8  5d                   POP EBP
00402ba9  c3                   RET

; ==== FUNCTION FUN_00402baa entry=00402baa sig=int __cdecl FUN_00402baa(DWORD param_1, char * param_2, uint param_3)
00402baa  55                   PUSH EBP
00402bab  8bec                 MOV EBP,ESP
00402bad  81ec14040000         SUB ESP,0x414
00402bb3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402bb6  53                   PUSH EBX
00402bb7  3b0d80a14000         CMP ECX,dword ptr [0x0040a180]
00402bbd  56                   PUSH ESI
00402bbe  57                   PUSH EDI
00402bbf  0f8379010000         JNC 0x00402d3e
00402bc5  8bc1                 MOV EAX,ECX
00402bc7  8bf1                 MOV ESI,ECX
00402bc9  c1f805               SAR EAX,0x5
00402bcc  83e61f               AND ESI,0x1f
00402bcf  8d1c8580a04000       LEA EBX,[EAX*0x4 + 0x40a080]
00402bd6  c1e603               SHL ESI,0x3
00402bd9  8b03                 MOV EAX,dword ptr [EBX]
00402bdb  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
00402bdf  a801                 TEST AL,0x1
00402be1  0f8457010000         JZ 0x00402d3e
00402be7  33ff                 XOR EDI,EDI
00402be9  397d10               CMP dword ptr [EBP + 0x10],EDI
00402bec  897df8               MOV dword ptr [EBP + -0x8],EDI
00402bef  897df0               MOV dword ptr [EBP + -0x10],EDI
00402bf2  7507                 JNZ 0x00402bfb
00402bf4  33c0                 XOR EAX,EAX
00402bf6  e957010000           JMP 0x00402d52
00402bfb  a820                 TEST AL,0x20
00402bfd  740c                 JZ 0x00402c0b
00402bff  6a02                 PUSH 0x2
00402c01  57                   PUSH EDI
00402c02  51                   PUSH ECX
00402c03  e8c7f8ffff           CALL 0x004024cf
00402c08  83c40c               ADD ESP,0xc
00402c0b  8b03                 MOV EAX,dword ptr [EBX]
00402c0d  03c6                 ADD EAX,ESI
00402c0f  f6400480             TEST byte ptr [EAX + 0x4],0x80
00402c13  0f84c1000000         JZ 0x00402cda
00402c19  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402c1c  397d10               CMP dword ptr [EBP + 0x10],EDI
00402c1f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402c22  897d08               MOV dword ptr [EBP + 0x8],EDI
00402c25  0f86e7000000         JBE 0x00402d12
00402c2b  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00402c31  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402c34  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
00402c37  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
00402c3a  7329                 JNC 0x00402c65
00402c3c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402c3f  ff45fc               INC dword ptr [EBP + -0x4]
00402c42  8a09                 MOV CL,byte ptr [ECX]
00402c44  80f90a               CMP CL,0xa
00402c47  7507                 JNZ 0x00402c50
00402c49  ff45f0               INC dword ptr [EBP + -0x10]
00402c4c  c6000d               MOV byte ptr [EAX],0xd
00402c4f  40                   INC EAX
00402c50  8808                 MOV byte ptr [EAX],CL
00402c52  40                   INC EAX
00402c53  8bc8                 MOV ECX,EAX
00402c55  8d95ecfbffff         LEA EDX,[EBP + 0xfffffbec]
00402c5b  2bca                 SUB ECX,EDX
00402c5d  81f900040000         CMP ECX,0x400
00402c63  7ccc                 JL 0x00402c31
00402c65  8bf8                 MOV EDI,EAX
00402c67  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00402c6d  2bf8                 SUB EDI,EAX
00402c6f  8d45f4               LEA EAX,[EBP + -0xc]
00402c72  6a00                 PUSH 0x0
00402c74  50                   PUSH EAX
00402c75  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00402c7b  57                   PUSH EDI
00402c7c  50                   PUSH EAX
00402c7d  8b03                 MOV EAX,dword ptr [EBX]
00402c7f  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00402c82  ff15b8704000         CALL dword ptr [0x004070b8]
00402c88  85c0                 TEST EAX,EAX
00402c8a  7443                 JZ 0x00402ccf
00402c8c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402c8f  0145f8               ADD dword ptr [EBP + -0x8],EAX
00402c92  3bc7                 CMP EAX,EDI
00402c94  7c0b                 JL 0x00402ca1
00402c96  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402c99  2b450c               SUB EAX,dword ptr [EBP + 0xc]
00402c9c  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00402c9f  728a                 JC 0x00402c2b
00402ca1  33ff                 XOR EDI,EDI
00402ca3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402ca6  3bc7                 CMP EAX,EDI
00402ca8  0f858b000000         JNZ 0x00402d39
00402cae  397d08               CMP dword ptr [EBP + 0x8],EDI
00402cb1  745f                 JZ 0x00402d12
00402cb3  6a05                 PUSH 0x5
00402cb5  58                   POP EAX
00402cb6  394508               CMP dword ptr [EBP + 0x8],EAX
00402cb9  754c                 JNZ 0x00402d07
00402cbb  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00402cc5  a3688c4000           MOV [0x00408c68],EAX
00402cca  e980000000           JMP 0x00402d4f
00402ccf  ff157c704000         CALL dword ptr [0x0040707c]
00402cd5  894508               MOV dword ptr [EBP + 0x8],EAX
00402cd8  ebc7                 JMP 0x00402ca1
00402cda  8d4df4               LEA ECX,[EBP + -0xc]
00402cdd  57                   PUSH EDI
00402cde  51                   PUSH ECX
00402cdf  ff7510               PUSH dword ptr [EBP + 0x10]
00402ce2  ff750c               PUSH dword ptr [EBP + 0xc]
00402ce5  ff30                 PUSH dword ptr [EAX]
00402ce7  ff15b8704000         CALL dword ptr [0x004070b8]
00402ced  85c0                 TEST EAX,EAX
00402cef  740b                 JZ 0x00402cfc
00402cf1  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402cf4  897d08               MOV dword ptr [EBP + 0x8],EDI
00402cf7  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402cfa  eba7                 JMP 0x00402ca3
00402cfc  ff157c704000         CALL dword ptr [0x0040707c]
00402d02  894508               MOV dword ptr [EBP + 0x8],EAX
00402d05  eb9c                 JMP 0x00402ca3
00402d07  ff7508               PUSH dword ptr [EBP + 0x8]
00402d0a  e848000000           CALL 0x00402d57
00402d0f  59                   POP ECX
00402d10  eb3d                 JMP 0x00402d4f
00402d12  8b03                 MOV EAX,dword ptr [EBX]
00402d14  f644300440           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
00402d19  740c                 JZ 0x00402d27
00402d1b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402d1e  80381a               CMP byte ptr [EAX],0x1a
00402d21  0f84cdfeffff         JZ 0x00402bf4
00402d27  c705648c40001c000000 MOV dword ptr [0x00408c64],0x1c
00402d31  893d688c4000         MOV dword ptr [0x00408c68],EDI
00402d37  eb16                 JMP 0x00402d4f
00402d39  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
00402d3c  eb14                 JMP 0x00402d52
00402d3e  8325688c400000       AND dword ptr [0x00408c68],0x0
00402d45  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00402d4f  83c8ff               OR EAX,0xffffffff
00402d52  5f                   POP EDI
00402d53  5e                   POP ESI
00402d54  5b                   POP EBX
00402d55  c9                   LEAVE
00402d56  c3                   RET

; ==== FUNCTION FUN_00402d57 entry=00402d57 sig=undefined __cdecl FUN_00402d57(uint param_1)
00402d57  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402d5b  33d2                 XOR EDX,EDX
00402d5d  890d688c4000         MOV dword ptr [0x00408c68],ECX
00402d63  b8b0824000           MOV EAX,0x4082b0
00402d68  3b08                 CMP ECX,dword ptr [EAX]
00402d6a  7420                 JZ 0x00402d8c
00402d6c  83c008               ADD EAX,0x8
00402d6f  42                   INC EDX
00402d70  3d18844000           CMP EAX,0x408418
00402d75  7cf1                 JL 0x00402d68
00402d77  83f913               CMP ECX,0x13
00402d7a  721d                 JC 0x00402d99
00402d7c  83f924               CMP ECX,0x24
00402d7f  7718                 JA 0x00402d99
00402d81  c705648c40000d000000 MOV dword ptr [0x00408c64],0xd
00402d8b  c3                   RET
00402d8c  8b04d5b4824000       MOV EAX,dword ptr [EDX*0x8 + 0x4082b4]
00402d93  a3648c4000           MOV [0x00408c64],EAX
00402d98  c3                   RET
00402d99  81f9bc000000         CMP ECX,0xbc
00402d9f  7212                 JC 0x00402db3
00402da1  81f9ca000000         CMP ECX,0xca
00402da7  c705648c400008000000 MOV dword ptr [0x00408c64],0x8
00402db1  760a                 JBE 0x00402dbd
00402db3  c705648c400016000000 MOV dword ptr [0x00408c64],0x16
00402dbd  c3                   RET

; ==== FUNCTION FUN_00402dbe entry=00402dbe sig=undefined4 __cdecl FUN_00402dbe(int param_1)
00402dbe  33c0                 XOR EAX,EAX
00402dc0  6a00                 PUSH 0x0
00402dc2  39442408             CMP dword ptr [ESP + 0x8],EAX
00402dc6  6800100000           PUSH 0x1000
00402dcb  0f94c0               SETZ AL
00402dce  50                   PUSH EAX
00402dcf  ff15c0704000         CALL dword ptr [0x004070c0]
00402dd5  85c0                 TEST EAX,EAX
00402dd7  a37ca04000           MOV [0x0040a07c],EAX
00402ddc  7415                 JZ 0x00402df3
00402dde  e817000000           CALL 0x00402dfa
00402de3  85c0                 TEST EAX,EAX
00402de5  750f                 JNZ 0x00402df6
00402de7  ff357ca04000         PUSH dword ptr [0x0040a07c]
00402ded  ff15bc704000         CALL dword ptr [0x004070bc]
00402df3  33c0                 XOR EAX,EAX
00402df5  c3                   RET
00402df6  6a01                 PUSH 0x1
00402df8  58                   POP EAX
00402df9  c3                   RET

; ==== FUNCTION FUN_00402dfa entry=00402dfa sig=undefined4 __stdcall FUN_00402dfa(void)
00402dfa  6840010000           PUSH 0x140
00402dff  6a00                 PUSH 0x0
00402e01  ff357ca04000         PUSH dword ptr [0x0040a07c]
00402e07  ff1584704000         CALL dword ptr [0x00407084]
00402e0d  85c0                 TEST EAX,EAX
00402e0f  a378a04000           MOV [0x0040a078],EAX
00402e14  7501                 JNZ 0x00402e17
00402e16  c3                   RET
00402e17  832570a0400000       AND dword ptr [0x0040a070],0x0
00402e1e  832574a0400000       AND dword ptr [0x0040a074],0x0
00402e25  6a01                 PUSH 0x1
00402e27  a36ca04000           MOV [0x0040a06c],EAX
00402e2c  c70564a0400010000000 MOV dword ptr [0x0040a064],0x10
00402e36  58                   POP EAX
00402e37  c3                   RET

; ==== FUNCTION FUN_00402e38 entry=00402e38 sig=uint __cdecl FUN_00402e38(int param_1)
00402e38  a174a04000           MOV EAX,[0x0040a074]
00402e3d  8d0c80               LEA ECX,[EAX + EAX*0x4]
00402e40  a178a04000           MOV EAX,[0x0040a078]
00402e45  8d0c88               LEA ECX,[EAX + ECX*0x4]
00402e48  3bc1                 CMP EAX,ECX
00402e4a  7314                 JNC 0x00402e60
00402e4c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402e50  2b500c               SUB EDX,dword ptr [EAX + 0xc]
00402e53  81fa00001000         CMP EDX,0x100000
00402e59  7207                 JC 0x00402e62
00402e5b  83c014               ADD EAX,0x14
00402e5e  ebe8                 JMP 0x00402e48
00402e60  33c0                 XOR EAX,EAX
00402e62  c3                   RET

; ==== FUNCTION FUN_00402e63 entry=00402e63 sig=undefined __cdecl FUN_00402e63(uint * param_1, uint param_2)
00402e63  55                   PUSH EBP
00402e64  8bec                 MOV EBP,ESP
00402e66  83ec14               SUB ESP,0x14
00402e69  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00402e6c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402e6f  53                   PUSH EBX
00402e70  56                   PUSH ESI
00402e71  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00402e74  8bf2                 MOV ESI,EDX
00402e76  2b710c               SUB ESI,dword ptr [ECX + 0xc]
00402e79  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
00402e7c  83c2fc               ADD EDX,-0x4
00402e7f  57                   PUSH EDI
00402e80  c1ee0f               SHR ESI,0xf
00402e83  8bce                 MOV ECX,ESI
00402e85  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
00402e88  69c904020000         IMUL ECX,ECX,0x204
00402e8e  4b                   DEC EBX
00402e8f  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402e92  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00402e99  895df4               MOV dword ptr [EBP + -0xc],EBX
00402e9c  894df0               MOV dword ptr [EBP + -0x10],ECX
00402e9f  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
00402ea2  f6c101               TEST CL,0x1
00402ea5  894df8               MOV dword ptr [EBP + -0x8],ECX
00402ea8  757f                 JNZ 0x00402f29
00402eaa  c1f904               SAR ECX,0x4
00402ead  6a3f                 PUSH 0x3f
00402eaf  49                   DEC ECX
00402eb0  5f                   POP EDI
00402eb1  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402eb4  3bcf                 CMP ECX,EDI
00402eb6  7603                 JBE 0x00402ebb
00402eb8  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402ebb  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402ebf  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402ec3  7548                 JNZ 0x00402f0d
00402ec5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402ec8  83f920               CMP ECX,0x20
00402ecb  731c                 JNC 0x00402ee9
00402ecd  bf00000080           MOV EDI,0x80000000
00402ed2  d3ef                 SHR EDI,CL
00402ed4  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402ed8  f7d7                 NOT EDI
00402eda  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
00402ede  fe09                 DEC byte ptr [ECX]
00402ee0  752b                 JNZ 0x00402f0d
00402ee2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402ee5  2139                 AND dword ptr [ECX],EDI
00402ee7  eb24                 JMP 0x00402f0d
00402ee9  83c1e0               ADD ECX,-0x20
00402eec  bf00000080           MOV EDI,0x80000000
00402ef1  d3ef                 SHR EDI,CL
00402ef3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402ef6  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402efa  f7d7                 NOT EDI
00402efc  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
00402f03  fe09                 DEC byte ptr [ECX]
00402f05  7506                 JNZ 0x00402f0d
00402f07  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402f0a  217904               AND dword ptr [ECX + 0x4],EDI
00402f0d  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402f11  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
00402f15  897904               MOV dword ptr [ECX + 0x4],EDI
00402f18  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402f1c  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
00402f20  035df8               ADD EBX,dword ptr [EBP + -0x8]
00402f23  897908               MOV dword ptr [ECX + 0x8],EDI
00402f26  895df4               MOV dword ptr [EBP + -0xc],EBX
00402f29  8bfb                 MOV EDI,EBX
00402f2b  c1ff04               SAR EDI,0x4
00402f2e  4f                   DEC EDI
00402f2f  83ff3f               CMP EDI,0x3f
00402f32  7603                 JBE 0x00402f37
00402f34  6a3f                 PUSH 0x3f
00402f36  5f                   POP EDI
00402f37  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402f3a  83e101               AND ECX,0x1
00402f3d  894dec               MOV dword ptr [EBP + -0x14],ECX
00402f40  0f85a0000000         JNZ 0x00402fe6
00402f46  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
00402f49  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402f4c  c1f904               SAR ECX,0x4
00402f4f  6a3f                 PUSH 0x3f
00402f51  8955f8               MOV dword ptr [EBP + -0x8],EDX
00402f54  49                   DEC ECX
00402f55  5a                   POP EDX
00402f56  3bca                 CMP ECX,EDX
00402f58  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402f5b  7605                 JBE 0x00402f62
00402f5d  89550c               MOV dword ptr [EBP + 0xc],EDX
00402f60  8bca                 MOV ECX,EDX
00402f62  035dfc               ADD EBX,dword ptr [EBP + -0x4]
00402f65  8bfb                 MOV EDI,EBX
00402f67  895df4               MOV dword ptr [EBP + -0xc],EBX
00402f6a  c1ff04               SAR EDI,0x4
00402f6d  4f                   DEC EDI
00402f6e  3bfa                 CMP EDI,EDX
00402f70  7602                 JBE 0x00402f74
00402f72  8bfa                 MOV EDI,EDX
00402f74  3bcf                 CMP ECX,EDI
00402f76  746b                 JZ 0x00402fe3
00402f78  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402f7b  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402f7e  3b5108               CMP EDX,dword ptr [ECX + 0x8]
00402f81  7548                 JNZ 0x00402fcb
00402f83  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402f86  83f920               CMP ECX,0x20
00402f89  731c                 JNC 0x00402fa7
00402f8b  ba00000080           MOV EDX,0x80000000
00402f90  d3ea                 SHR EDX,CL
00402f92  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402f96  f7d2                 NOT EDX
00402f98  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00402f9c  fe09                 DEC byte ptr [ECX]
00402f9e  752b                 JNZ 0x00402fcb
00402fa0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402fa3  2111                 AND dword ptr [ECX],EDX
00402fa5  eb24                 JMP 0x00402fcb
00402fa7  83c1e0               ADD ECX,-0x20
00402faa  ba00000080           MOV EDX,0x80000000
00402faf  d3ea                 SHR EDX,CL
00402fb1  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402fb4  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402fb8  f7d2                 NOT EDX
00402fba  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00402fc1  fe09                 DEC byte ptr [ECX]
00402fc3  7506                 JNZ 0x00402fcb
00402fc5  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402fc8  215104               AND dword ptr [ECX + 0x4],EDX
00402fcb  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402fce  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00402fd1  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402fd4  894a04               MOV dword ptr [EDX + 0x4],ECX
00402fd7  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402fda  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402fdd  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00402fe0  894a08               MOV dword ptr [EDX + 0x8],ECX
00402fe3  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00402fe6  837dec00             CMP dword ptr [EBP + -0x14],0x0
00402fea  7509                 JNZ 0x00402ff5
00402fec  397d0c               CMP dword ptr [EBP + 0xc],EDI
00402fef  0f8489000000         JZ 0x0040307e
00402ff5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402ff8  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00402ffb  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402ffe  894a04               MOV dword ptr [EDX + 0x4],ECX
00403001  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403004  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00403007  894a08               MOV dword ptr [EDX + 0x8],ECX
0040300a  895104               MOV dword ptr [ECX + 0x4],EDX
0040300d  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403010  895108               MOV dword ptr [ECX + 0x8],EDX
00403013  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403016  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00403019  7563                 JNZ 0x0040307e
0040301b  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
0040301f  83ff20               CMP EDI,0x20
00403022  884d0f               MOV byte ptr [EBP + 0xf],CL
00403025  fec1                 INC CL
00403027  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
0040302b  7325                 JNC 0x00403052
0040302d  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00403031  750e                 JNZ 0x00403041
00403033  bb00000080           MOV EBX,0x80000000
00403038  8bcf                 MOV ECX,EDI
0040303a  d3eb                 SHR EBX,CL
0040303c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040303f  0919                 OR dword ptr [ECX],EBX
00403041  bb00000080           MOV EBX,0x80000000
00403046  8bcf                 MOV ECX,EDI
00403048  d3eb                 SHR EBX,CL
0040304a  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
0040304e  0918                 OR dword ptr [EAX],EBX
00403050  eb29                 JMP 0x0040307b
00403052  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00403056  7510                 JNZ 0x00403068
00403058  8d4fe0               LEA ECX,[EDI + -0x20]
0040305b  bb00000080           MOV EBX,0x80000000
00403060  d3eb                 SHR EBX,CL
00403062  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403065  095904               OR dword ptr [ECX + 0x4],EBX
00403068  8d4fe0               LEA ECX,[EDI + -0x20]
0040306b  bf00000080           MOV EDI,0x80000000
00403070  d3ef                 SHR EDI,CL
00403072  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
00403079  0938                 OR dword ptr [EAX],EDI
0040307b  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
0040307e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00403081  891a                 MOV dword ptr [EDX],EBX
00403083  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
00403087  ff08                 DEC dword ptr [EAX]
00403089  0f85fa000000         JNZ 0x00403189
0040308f  a170a04000           MOV EAX,[0x0040a070]
00403094  85c0                 TEST EAX,EAX
00403096  0f84df000000         JZ 0x0040317b
0040309c  8b0d68a04000         MOV ECX,dword ptr [0x0040a068]
004030a2  8b3dc4704000         MOV EDI,dword ptr [0x004070c4]
004030a8  c1e10f               SHL ECX,0xf
004030ab  03480c               ADD ECX,dword ptr [EAX + 0xc]
004030ae  bb00800000           MOV EBX,0x8000
004030b3  6800400000           PUSH 0x4000
004030b8  53                   PUSH EBX
004030b9  51                   PUSH ECX
004030ba  ffd7                 CALL EDI
004030bc  8b0d68a04000         MOV ECX,dword ptr [0x0040a068]
004030c2  a170a04000           MOV EAX,[0x0040a070]
004030c7  ba00000080           MOV EDX,0x80000000
004030cc  d3ea                 SHR EDX,CL
004030ce  095008               OR dword ptr [EAX + 0x8],EDX
004030d1  a170a04000           MOV EAX,[0x0040a070]
004030d6  8b0d68a04000         MOV ECX,dword ptr [0x0040a068]
004030dc  8b4010               MOV EAX,dword ptr [EAX + 0x10]
004030df  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
004030e7  a170a04000           MOV EAX,[0x0040a070]
004030ec  8b4010               MOV EAX,dword ptr [EAX + 0x10]
004030ef  fe4843               DEC byte ptr [EAX + 0x43]
004030f2  a170a04000           MOV EAX,[0x0040a070]
004030f7  8b4810               MOV ECX,dword ptr [EAX + 0x10]
004030fa  80794300             CMP byte ptr [ECX + 0x43],0x0
004030fe  7509                 JNZ 0x00403109
00403100  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00403104  a170a04000           MOV EAX,[0x0040a070]
00403109  837808ff             CMP dword ptr [EAX + 0x8],-0x1
0040310d  756c                 JNZ 0x0040317b
0040310f  53                   PUSH EBX
00403110  6a00                 PUSH 0x0
00403112  ff700c               PUSH dword ptr [EAX + 0xc]
00403115  ffd7                 CALL EDI
00403117  a170a04000           MOV EAX,[0x0040a070]
0040311c  ff7010               PUSH dword ptr [EAX + 0x10]
0040311f  6a00                 PUSH 0x0
00403121  ff357ca04000         PUSH dword ptr [0x0040a07c]
00403127  ff1580704000         CALL dword ptr [0x00407080]
0040312d  a174a04000           MOV EAX,[0x0040a074]
00403132  8b1578a04000         MOV EDX,dword ptr [0x0040a078]
00403138  8d0480               LEA EAX,[EAX + EAX*0x4]
0040313b  c1e002               SHL EAX,0x2
0040313e  8bc8                 MOV ECX,EAX
00403140  a170a04000           MOV EAX,[0x0040a070]
00403145  2bc8                 SUB ECX,EAX
00403147  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
0040314b  51                   PUSH ECX
0040314c  8d4814               LEA ECX,[EAX + 0x14]
0040314f  51                   PUSH ECX
00403150  50                   PUSH EAX
00403151  e8ca1c0000           CALL 0x00404e20
00403156  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403159  83c40c               ADD ESP,0xc
0040315c  ff0d74a04000         DEC dword ptr [0x0040a074]
00403162  3b0570a04000         CMP EAX,dword ptr [0x0040a070]
00403168  7603                 JBE 0x0040316d
0040316a  83e814               SUB EAX,0x14
0040316d  8b0d78a04000         MOV ECX,dword ptr [0x0040a078]
00403173  890d6ca04000         MOV dword ptr [0x0040a06c],ECX
00403179  eb03                 JMP 0x0040317e
0040317b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040317e  a370a04000           MOV [0x0040a070],EAX
00403183  893568a04000         MOV dword ptr [0x0040a068],ESI
00403189  5f                   POP EDI
0040318a  5e                   POP ESI
0040318b  5b                   POP EBX
0040318c  c9                   LEAVE
0040318d  c3                   RET

; ==== FUNCTION FUN_0040318e entry=0040318e sig=int * __cdecl FUN_0040318e(uint * param_1)
0040318e  55                   PUSH EBP
0040318f  8bec                 MOV EBP,ESP
00403191  83ec14               SUB ESP,0x14
00403194  a174a04000           MOV EAX,[0x0040a074]
00403199  8b1578a04000         MOV EDX,dword ptr [0x0040a078]
0040319f  53                   PUSH EBX
004031a0  56                   PUSH ESI
004031a1  8d0480               LEA EAX,[EAX + EAX*0x4]
004031a4  57                   PUSH EDI
004031a5  8d3c82               LEA EDI,[EDX + EAX*0x4]
004031a8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004031ab  897dfc               MOV dword ptr [EBP + -0x4],EDI
004031ae  8d4817               LEA ECX,[EAX + 0x17]
004031b1  83e1f0               AND ECX,0xfffffff0
004031b4  894df0               MOV dword ptr [EBP + -0x10],ECX
004031b7  c1f904               SAR ECX,0x4
004031ba  49                   DEC ECX
004031bb  83f920               CMP ECX,0x20
004031be  7d0e                 JGE 0x004031ce
004031c0  83ceff               OR ESI,0xffffffff
004031c3  d3ee                 SHR ESI,CL
004031c5  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
004031c9  8975f4               MOV dword ptr [EBP + -0xc],ESI
004031cc  eb10                 JMP 0x004031de
004031ce  83c1e0               ADD ECX,-0x20
004031d1  83c8ff               OR EAX,0xffffffff
004031d4  33f6                 XOR ESI,ESI
004031d6  d3e8                 SHR EAX,CL
004031d8  8975f4               MOV dword ptr [EBP + -0xc],ESI
004031db  8945f8               MOV dword ptr [EBP + -0x8],EAX
004031de  a16ca04000           MOV EAX,[0x0040a06c]
004031e3  8bd8                 MOV EBX,EAX
004031e5  3bdf                 CMP EBX,EDI
004031e7  895d08               MOV dword ptr [EBP + 0x8],EBX
004031ea  7319                 JNC 0x00403205
004031ec  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
004031ef  8b3b                 MOV EDI,dword ptr [EBX]
004031f1  234df8               AND ECX,dword ptr [EBP + -0x8]
004031f4  23fe                 AND EDI,ESI
004031f6  0bcf                 OR ECX,EDI
004031f8  750b                 JNZ 0x00403205
004031fa  83c314               ADD EBX,0x14
004031fd  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403200  895d08               MOV dword ptr [EBP + 0x8],EBX
00403203  72e7                 JC 0x004031ec
00403205  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403208  7579                 JNZ 0x00403283
0040320a  8bda                 MOV EBX,EDX
0040320c  3bd8                 CMP EBX,EAX
0040320e  895d08               MOV dword ptr [EBP + 0x8],EBX
00403211  7315                 JNC 0x00403228
00403213  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00403216  8b3b                 MOV EDI,dword ptr [EBX]
00403218  234df8               AND ECX,dword ptr [EBP + -0x8]
0040321b  23fe                 AND EDI,ESI
0040321d  0bcf                 OR ECX,EDI
0040321f  7505                 JNZ 0x00403226
00403221  83c314               ADD EBX,0x14
00403224  ebe6                 JMP 0x0040320c
00403226  3bd8                 CMP EBX,EAX
00403228  7559                 JNZ 0x00403283
0040322a  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040322d  7311                 JNC 0x00403240
0040322f  837b0800             CMP dword ptr [EBX + 0x8],0x0
00403233  7508                 JNZ 0x0040323d
00403235  83c314               ADD EBX,0x14
00403238  895d08               MOV dword ptr [EBP + 0x8],EBX
0040323b  ebed                 JMP 0x0040322a
0040323d  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403240  7526                 JNZ 0x00403268
00403242  8bda                 MOV EBX,EDX
00403244  3bd8                 CMP EBX,EAX
00403246  895d08               MOV dword ptr [EBP + 0x8],EBX
00403249  730d                 JNC 0x00403258
0040324b  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040324f  7505                 JNZ 0x00403256
00403251  83c314               ADD EBX,0x14
00403254  ebee                 JMP 0x00403244
00403256  3bd8                 CMP EBX,EAX
00403258  750e                 JNZ 0x00403268
0040325a  e838020000           CALL 0x00403497
0040325f  8bd8                 MOV EBX,EAX
00403261  85db                 TEST EBX,EBX
00403263  895d08               MOV dword ptr [EBP + 0x8],EBX
00403266  7414                 JZ 0x0040327c
00403268  53                   PUSH EBX
00403269  e8da020000           CALL 0x00403548
0040326e  59                   POP ECX
0040326f  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
00403272  8901                 MOV dword ptr [ECX],EAX
00403274  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00403277  8338ff               CMP dword ptr [EAX],-0x1
0040327a  7507                 JNZ 0x00403283
0040327c  33c0                 XOR EAX,EAX
0040327e  e90f020000           JMP 0x00403492
00403283  891d6ca04000         MOV dword ptr [0x0040a06c],EBX
00403289  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040328c  8b10                 MOV EDX,dword ptr [EAX]
0040328e  83faff               CMP EDX,-0x1
00403291  8955fc               MOV dword ptr [EBP + -0x4],EDX
00403294  7414                 JZ 0x004032aa
00403296  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
0040329d  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
004032a1  234df8               AND ECX,dword ptr [EBP + -0x8]
004032a4  23fe                 AND EDI,ESI
004032a6  0bcf                 OR ECX,EDI
004032a8  7537                 JNZ 0x004032e1
004032aa  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
004032b0  8b7044               MOV ESI,dword ptr [EAX + 0x44]
004032b3  2355f8               AND EDX,dword ptr [EBP + -0x8]
004032b6  2375f4               AND ESI,dword ptr [EBP + -0xc]
004032b9  8365fc00             AND dword ptr [EBP + -0x4],0x0
004032bd  8d4844               LEA ECX,[EAX + 0x44]
004032c0  0bd6                 OR EDX,ESI
004032c2  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
004032c5  7517                 JNZ 0x004032de
004032c7  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
004032cd  ff45fc               INC dword ptr [EBP + -0x4]
004032d0  2355f8               AND EDX,dword ptr [EBP + -0x8]
004032d3  83c104               ADD ECX,0x4
004032d6  8bfe                 MOV EDI,ESI
004032d8  2339                 AND EDI,dword ptr [ECX]
004032da  0bd7                 OR EDX,EDI
004032dc  74e9                 JZ 0x004032c7
004032de  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004032e1  8bca                 MOV ECX,EDX
004032e3  33ff                 XOR EDI,EDI
004032e5  69c904020000         IMUL ECX,ECX,0x204
004032eb  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
004032f2  894df4               MOV dword ptr [EBP + -0xc],ECX
004032f5  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
004032f9  23ce                 AND ECX,ESI
004032fb  750d                 JNZ 0x0040330a
004032fd  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00403304  6a20                 PUSH 0x20
00403306  234df8               AND ECX,dword ptr [EBP + -0x8]
00403309  5f                   POP EDI
0040330a  85c9                 TEST ECX,ECX
0040330c  7c05                 JL 0x00403313
0040330e  d1e1                 SHL ECX,0x1
00403310  47                   INC EDI
00403311  ebf7                 JMP 0x0040330a
00403313  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00403316  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
0040331a  8b0a                 MOV ECX,dword ptr [EDX]
0040331c  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040331f  8bf1                 MOV ESI,ECX
00403321  894df8               MOV dword ptr [EBP + -0x8],ECX
00403324  c1fe04               SAR ESI,0x4
00403327  4e                   DEC ESI
00403328  83fe3f               CMP ESI,0x3f
0040332b  7e03                 JLE 0x00403330
0040332d  6a3f                 PUSH 0x3f
0040332f  5e                   POP ESI
00403330  3bf7                 CMP ESI,EDI
00403332  0f840d010000         JZ 0x00403445
00403338  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040333b  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040333e  7561                 JNZ 0x004033a1
00403340  83ff20               CMP EDI,0x20
00403343  7d2b                 JGE 0x00403370
00403345  bb00000080           MOV EBX,0x80000000
0040334a  8bcf                 MOV ECX,EDI
0040334c  d3eb                 SHR EBX,CL
0040334e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403351  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00403355  f7d3                 NOT EBX
00403357  895dec               MOV dword ptr [EBP + -0x14],EBX
0040335a  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
0040335e  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
00403362  fe0f                 DEC byte ptr [EDI]
00403364  7538                 JNZ 0x0040339e
00403366  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403369  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040336c  210b                 AND dword ptr [EBX],ECX
0040336e  eb31                 JMP 0x004033a1
00403370  8d4fe0               LEA ECX,[EDI + -0x20]
00403373  bb00000080           MOV EBX,0x80000000
00403378  d3eb                 SHR EBX,CL
0040337a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040337d  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00403381  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
00403388  f7d3                 NOT EBX
0040338a  2119                 AND dword ptr [ECX],EBX
0040338c  fe0f                 DEC byte ptr [EDI]
0040338e  895dec               MOV dword ptr [EBP + -0x14],EBX
00403391  750b                 JNZ 0x0040339e
00403393  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403396  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403399  214b04               AND dword ptr [EBX + 0x4],ECX
0040339c  eb03                 JMP 0x004033a1
0040339e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004033a1  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
004033a4  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
004033a7  837df800             CMP dword ptr [EBP + -0x8],0x0
004033ab  897904               MOV dword ptr [ECX + 0x4],EDI
004033ae  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004033b1  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
004033b4  897908               MOV dword ptr [ECX + 0x8],EDI
004033b7  0f8494000000         JZ 0x00403451
004033bd  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
004033c0  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
004033c4  8d0cf1               LEA ECX,[ECX + ESI*0x8]
004033c7  897a04               MOV dword ptr [EDX + 0x4],EDI
004033ca  894a08               MOV dword ptr [EDX + 0x8],ECX
004033cd  895104               MOV dword ptr [ECX + 0x4],EDX
004033d0  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004033d3  895108               MOV dword ptr [ECX + 0x8],EDX
004033d6  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004033d9  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
004033dc  7564                 JNZ 0x00403442
004033de  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
004033e2  83fe20               CMP ESI,0x20
004033e5  884d0b               MOV byte ptr [EBP + 0xb],CL
004033e8  7d29                 JGE 0x00403413
004033ea  fec1                 INC CL
004033ec  807d0b00             CMP byte ptr [EBP + 0xb],0x0
004033f0  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
004033f4  750b                 JNZ 0x00403401
004033f6  bf00000080           MOV EDI,0x80000000
004033fb  8bce                 MOV ECX,ESI
004033fd  d3ef                 SHR EDI,CL
004033ff  093b                 OR dword ptr [EBX],EDI
00403401  bf00000080           MOV EDI,0x80000000
00403406  8bce                 MOV ECX,ESI
00403408  d3ef                 SHR EDI,CL
0040340a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040340d  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
00403411  eb2f                 JMP 0x00403442
00403413  fec1                 INC CL
00403415  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00403419  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040341d  750d                 JNZ 0x0040342c
0040341f  8d4ee0               LEA ECX,[ESI + -0x20]
00403422  bf00000080           MOV EDI,0x80000000
00403427  d3ef                 SHR EDI,CL
00403429  097b04               OR dword ptr [EBX + 0x4],EDI
0040342c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040342f  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
00403436  8d4ee0               LEA ECX,[ESI + -0x20]
00403439  be00000080           MOV ESI,0x80000000
0040343e  d3ee                 SHR ESI,CL
00403440  0937                 OR dword ptr [EDI],ESI
00403442  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403445  85c9                 TEST ECX,ECX
00403447  740b                 JZ 0x00403454
00403449  890a                 MOV dword ptr [EDX],ECX
0040344b  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
0040344f  eb03                 JMP 0x00403454
00403451  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403454  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00403457  03d1                 ADD EDX,ECX
00403459  8d4e01               LEA ECX,[ESI + 0x1]
0040345c  890a                 MOV dword ptr [EDX],ECX
0040345e  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
00403462  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00403465  8b0e                 MOV ECX,dword ptr [ESI]
00403467  85c9                 TEST ECX,ECX
00403469  8d7901               LEA EDI,[ECX + 0x1]
0040346c  893e                 MOV dword ptr [ESI],EDI
0040346e  751a                 JNZ 0x0040348a
00403470  3b1d70a04000         CMP EBX,dword ptr [0x0040a070]
00403476  7512                 JNZ 0x0040348a
00403478  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040347b  3b0d68a04000         CMP ECX,dword ptr [0x0040a068]
00403481  7507                 JNZ 0x0040348a
00403483  832570a0400000       AND dword ptr [0x0040a070],0x0
0040348a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040348d  8908                 MOV dword ptr [EAX],ECX
0040348f  8d4204               LEA EAX,[EDX + 0x4]
00403492  5f                   POP EDI
00403493  5e                   POP ESI
00403494  5b                   POP EBX
00403495  c9                   LEAVE
00403496  c3                   RET

; ==== FUNCTION FUN_00403497 entry=00403497 sig=undefined4 * __stdcall FUN_00403497(void)
00403497  a174a04000           MOV EAX,[0x0040a074]
0040349c  8b0d64a04000         MOV ECX,dword ptr [0x0040a064]
004034a2  56                   PUSH ESI
004034a3  57                   PUSH EDI
004034a4  33ff                 XOR EDI,EDI
004034a6  3bc1                 CMP EAX,ECX
004034a8  7530                 JNZ 0x004034da
004034aa  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
004034ae  c1e002               SHL EAX,0x2
004034b1  50                   PUSH EAX
004034b2  ff3578a04000         PUSH dword ptr [0x0040a078]
004034b8  57                   PUSH EDI
004034b9  ff357ca04000         PUSH dword ptr [0x0040a07c]
004034bf  ff15b0704000         CALL dword ptr [0x004070b0]
004034c5  3bc7                 CMP EAX,EDI
004034c7  7461                 JZ 0x0040352a
004034c9  830564a0400010       ADD dword ptr [0x0040a064],0x10
004034d0  a378a04000           MOV [0x0040a078],EAX
004034d5  a174a04000           MOV EAX,[0x0040a074]
004034da  8b0d78a04000         MOV ECX,dword ptr [0x0040a078]
004034e0  68c4410000           PUSH 0x41c4
004034e5  6a08                 PUSH 0x8
004034e7  8d0480               LEA EAX,[EAX + EAX*0x4]
004034ea  ff357ca04000         PUSH dword ptr [0x0040a07c]
004034f0  8d3481               LEA ESI,[ECX + EAX*0x4]
004034f3  ff1584704000         CALL dword ptr [0x00407084]
004034f9  3bc7                 CMP EAX,EDI
004034fb  894610               MOV dword ptr [ESI + 0x10],EAX
004034fe  742a                 JZ 0x0040352a
00403500  6a04                 PUSH 0x4
00403502  6800200000           PUSH 0x2000
00403507  6800001000           PUSH 0x100000
0040350c  57                   PUSH EDI
0040350d  ff15c8704000         CALL dword ptr [0x004070c8]
00403513  3bc7                 CMP EAX,EDI
00403515  89460c               MOV dword ptr [ESI + 0xc],EAX
00403518  7514                 JNZ 0x0040352e
0040351a  ff7610               PUSH dword ptr [ESI + 0x10]
0040351d  57                   PUSH EDI
0040351e  ff357ca04000         PUSH dword ptr [0x0040a07c]
00403524  ff1580704000         CALL dword ptr [0x00407080]
0040352a  33c0                 XOR EAX,EAX
0040352c  eb17                 JMP 0x00403545
0040352e  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
00403532  893e                 MOV dword ptr [ESI],EDI
00403534  897e04               MOV dword ptr [ESI + 0x4],EDI
00403537  ff0574a04000         INC dword ptr [0x0040a074]
0040353d  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00403540  8308ff               OR dword ptr [EAX],0xffffffff
00403543  8bc6                 MOV EAX,ESI
00403545  5f                   POP EDI
00403546  5e                   POP ESI
00403547  c3                   RET

; ==== FUNCTION FUN_00403548 entry=00403548 sig=int __cdecl FUN_00403548(int param_1)
00403548  55                   PUSH EBP
00403549  8bec                 MOV EBP,ESP
0040354b  51                   PUSH ECX
0040354c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040354f  53                   PUSH EBX
00403550  56                   PUSH ESI
00403551  57                   PUSH EDI
00403552  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00403555  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00403558  33db                 XOR EBX,EBX
0040355a  85c0                 TEST EAX,EAX
0040355c  7c05                 JL 0x00403563
0040355e  d1e0                 SHL EAX,0x1
00403560  43                   INC EBX
00403561  ebf7                 JMP 0x0040355a
00403563  8bc3                 MOV EAX,EBX
00403565  6a3f                 PUSH 0x3f
00403567  69c004020000         IMUL EAX,EAX,0x204
0040356d  5a                   POP EDX
0040356e  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00403575  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403578  894008               MOV dword ptr [EAX + 0x8],EAX
0040357b  894004               MOV dword ptr [EAX + 0x4],EAX
0040357e  83c008               ADD EAX,0x8
00403581  4a                   DEC EDX
00403582  75f4                 JNZ 0x00403578
00403584  8bfb                 MOV EDI,EBX
00403586  6a04                 PUSH 0x4
00403588  c1e70f               SHL EDI,0xf
0040358b  03790c               ADD EDI,dword ptr [ECX + 0xc]
0040358e  6800100000           PUSH 0x1000
00403593  6800800000           PUSH 0x8000
00403598  57                   PUSH EDI
00403599  ff15c8704000         CALL dword ptr [0x004070c8]
0040359f  85c0                 TEST EAX,EAX
004035a1  7508                 JNZ 0x004035ab
004035a3  83c8ff               OR EAX,0xffffffff
004035a6  e993000000           JMP 0x0040363e
004035ab  8d9700700000         LEA EDX,[EDI + 0x7000]
004035b1  3bfa                 CMP EDI,EDX
004035b3  773c                 JA 0x004035f1
004035b5  8d4710               LEA EAX,[EDI + 0x10]
004035b8  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
004035bc  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
004035c3  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
004035c9  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
004035d0  8908                 MOV dword ptr [EAX],ECX
004035d2  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
004035d8  894804               MOV dword ptr [EAX + 0x4],ECX
004035db  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
004035e5  0500100000           ADD EAX,0x1000
004035ea  8d48f0               LEA ECX,[EAX + -0x10]
004035ed  3bca                 CMP ECX,EDX
004035ef  76c7                 JBE 0x004035b8
004035f1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004035f4  8d4f0c               LEA ECX,[EDI + 0xc]
004035f7  05f8010000           ADD EAX,0x1f8
004035fc  6a01                 PUSH 0x1
004035fe  5f                   POP EDI
004035ff  894804               MOV dword ptr [EAX + 0x4],ECX
00403602  894108               MOV dword ptr [ECX + 0x8],EAX
00403605  8d4a0c               LEA ECX,[EDX + 0xc]
00403608  894808               MOV dword ptr [EAX + 0x8],ECX
0040360b  894104               MOV dword ptr [ECX + 0x4],EAX
0040360e  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
00403613  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
0040361a  8a4643               MOV AL,byte ptr [ESI + 0x43]
0040361d  8ac8                 MOV CL,AL
0040361f  fec1                 INC CL
00403621  84c0                 TEST AL,AL
00403623  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403626  884e43               MOV byte ptr [ESI + 0x43],CL
00403629  7503                 JNZ 0x0040362e
0040362b  097804               OR dword ptr [EAX + 0x4],EDI
0040362e  ba00000080           MOV EDX,0x80000000
00403633  8bcb                 MOV ECX,EBX
00403635  d3ea                 SHR EDX,CL
00403637  f7d2                 NOT EDX
00403639  215008               AND dword ptr [EAX + 0x8],EDX
0040363c  8bc3                 MOV EAX,EBX
0040363e  5f                   POP EDI
0040363f  5e                   POP ESI
00403640  5b                   POP EBX
00403641  c9                   LEAVE
00403642  c3                   RET

; ==== FUNCTION FUN_00403643 entry=00403643 sig=undefined4 __cdecl FUN_00403643(undefined4 param_1)
00403643  a1c08c4000           MOV EAX,[0x00408cc0]
00403648  85c0                 TEST EAX,EAX
0040364a  740f                 JZ 0x0040365b
0040364c  ff742404             PUSH dword ptr [ESP + 0x4]
00403650  ffd0                 CALL EAX
00403652  85c0                 TEST EAX,EAX
00403654  59                   POP ECX
00403655  7404                 JZ 0x0040365b
00403657  6a01                 PUSH 0x1
00403659  58                   POP EAX
0040365a  c3                   RET
0040365b  33c0                 XOR EAX,EAX
0040365d  c3                   RET

; ==== FUNCTION FUN_0040365e entry=0040365e sig=byte * __cdecl FUN_0040365e(byte * param_1, byte * param_2)
0040365e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403662  39442404             CMP dword ptr [ESP + 0x4],EAX
00403666  7203                 JC 0x0040366b
00403668  33c0                 XOR EAX,EAX
0040366a  c3                   RET
0040366b  833d2c8e400000       CMP dword ptr [0x00408e2c],0x0
00403672  7430                 JZ 0x004036a4
00403674  0fb650ff             MOVZX EDX,byte ptr [EAX + -0x1]
00403678  8d48ff               LEA ECX,[EAX + -0x1]
0040367b  f682418f400004       TEST byte ptr [EDX + 0x408f41],0x4
00403682  7404                 JZ 0x00403688
00403684  8d41ff               LEA EAX,[ECX + -0x1]
00403687  c3                   RET
00403688  49                   DEC ECX
00403689  394c2404             CMP dword ptr [ESP + 0x4],ECX
0040368d  770c                 JA 0x0040369b
0040368f  0fb611               MOVZX EDX,byte ptr [ECX]
00403692  f682418f400004       TEST byte ptr [EDX + 0x408f41],0x4
00403699  75ed                 JNZ 0x00403688
0040369b  8bd0                 MOV EDX,EAX
0040369d  2bd1                 SUB EDX,ECX
0040369f  83e201               AND EDX,0x1
004036a2  2bc2                 SUB EAX,EDX
004036a4  48                   DEC EAX
004036a5  c3                   RET

; ==== FUNCTION FUN_004036a6 entry=004036a6 sig=int __cdecl FUN_004036a6(int * param_1, byte * param_2, undefined4 * param_3)
004036a6  55                   PUSH EBP
004036a7  8bec                 MOV EBP,ESP
004036a9  81ec48020000         SUB ESP,0x248
004036af  53                   PUSH EBX
004036b0  56                   PUSH ESI
004036b1  57                   PUSH EDI
004036b2  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004036b5  33f6                 XOR ESI,ESI
004036b7  8a1f                 MOV BL,byte ptr [EDI]
004036b9  47                   INC EDI
004036ba  84db                 TEST BL,BL
004036bc  8975f4               MOV dword ptr [EBP + -0xc],ESI
004036bf  8975ec               MOV dword ptr [EBP + -0x14],ESI
004036c2  897d0c               MOV dword ptr [EBP + 0xc],EDI
004036c5  0f84f4060000         JZ 0x00403dbf
004036cb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004036ce  33d2                 XOR EDX,EDX
004036d0  eb08                 JMP 0x004036da
004036d2  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004036d5  8b75d0               MOV ESI,dword ptr [EBP + -0x30]
004036d8  33d2                 XOR EDX,EDX
004036da  3955ec               CMP dword ptr [EBP + -0x14],EDX
004036dd  0f8cdc060000         JL 0x00403dbf
004036e3  80fb20               CMP BL,0x20
004036e6  7c13                 JL 0x004036fb
004036e8  80fb78               CMP BL,0x78
004036eb  7f0e                 JG 0x004036fb
004036ed  0fbec3               MOVSX EAX,BL
004036f0  8a802c714000         MOV AL,byte ptr [EAX + 0x40712c]
004036f6  83e00f               AND EAX,0xf
004036f9  eb02                 JMP 0x004036fd
004036fb  33c0                 XOR EAX,EAX
004036fd  0fbe84c64c714000     MOVSX EAX,byte ptr [ESI + EAX*0x8 + 0x40714c]
00403705  c1f804               SAR EAX,0x4
00403708  83f807               CMP EAX,0x7
0040370b  8945d0               MOV dword ptr [EBP + -0x30],EAX
0040370e  0f879a060000         JA 0x00403dae
switchD_00403714::switchD:
00403714  ff2485c73d4000       JMP dword ptr [EAX*0x4 + 0x403dc7]
switchD_00403714::caseD_1:
0040371b  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
0040371f  8955cc               MOV dword ptr [EBP + -0x34],EDX
00403722  8955d8               MOV dword ptr [EBP + -0x28],EDX
00403725  8955e0               MOV dword ptr [EBP + -0x20],EDX
00403728  8955e4               MOV dword ptr [EBP + -0x1c],EDX
0040372b  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040372e  8955dc               MOV dword ptr [EBP + -0x24],EDX
00403731  e978060000           JMP 0x00403dae
switchD_00403714::caseD_2:
00403736  0fbec3               MOVSX EAX,BL
00403739  83e820               SUB EAX,0x20
0040373c  743b                 JZ 0x00403779
0040373e  83e803               SUB EAX,0x3
00403741  742d                 JZ 0x00403770
00403743  83e808               SUB EAX,0x8
00403746  741f                 JZ 0x00403767
00403748  48                   DEC EAX
00403749  48                   DEC EAX
0040374a  7412                 JZ 0x0040375e
0040374c  83e803               SUB EAX,0x3
0040374f  0f8559060000         JNZ 0x00403dae
00403755  834dfc08             OR dword ptr [EBP + -0x4],0x8
00403759  e950060000           JMP 0x00403dae
0040375e  834dfc04             OR dword ptr [EBP + -0x4],0x4
00403762  e947060000           JMP 0x00403dae
00403767  834dfc01             OR dword ptr [EBP + -0x4],0x1
0040376b  e93e060000           JMP 0x00403dae
00403770  804dfc80             OR byte ptr [EBP + -0x4],0x80
00403774  e935060000           JMP 0x00403dae
00403779  834dfc02             OR dword ptr [EBP + -0x4],0x2
0040377d  e92c060000           JMP 0x00403dae
switchD_00403714::caseD_3:
00403782  80fb2a               CMP BL,0x2a
00403785  7523                 JNZ 0x004037aa
00403787  8d4510               LEA EAX,[EBP + 0x10]
0040378a  50                   PUSH EAX
0040378b  e8f5060000           CALL 0x00403e85
00403790  85c0                 TEST EAX,EAX
00403792  59                   POP ECX
00403793  8945e0               MOV dword ptr [EBP + -0x20],EAX
00403796  0f8d12060000         JGE 0x00403dae
0040379c  834dfc04             OR dword ptr [EBP + -0x4],0x4
004037a0  f7d8                 NEG EAX
004037a2  8945e0               MOV dword ptr [EBP + -0x20],EAX
004037a5  e904060000           JMP 0x00403dae
004037aa  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004037ad  0fbecb               MOVSX ECX,BL
004037b0  8d0480               LEA EAX,[EAX + EAX*0x4]
004037b3  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
004037b7  ebe9                 JMP 0x004037a2
switchD_00403714::caseD_4:
004037b9  8955f0               MOV dword ptr [EBP + -0x10],EDX
004037bc  e9ed050000           JMP 0x00403dae
switchD_00403714::caseD_5:
004037c1  80fb2a               CMP BL,0x2a
004037c4  751e                 JNZ 0x004037e4
004037c6  8d4510               LEA EAX,[EBP + 0x10]
004037c9  50                   PUSH EAX
004037ca  e8b6060000           CALL 0x00403e85
004037cf  85c0                 TEST EAX,EAX
004037d1  59                   POP ECX
004037d2  8945f0               MOV dword ptr [EBP + -0x10],EAX
004037d5  0f8dd3050000         JGE 0x00403dae
004037db  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
004037df  e9ca050000           JMP 0x00403dae
004037e4  8d0489               LEA EAX,[ECX + ECX*0x4]
004037e7  0fbecb               MOVSX ECX,BL
004037ea  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
004037ee  8945f0               MOV dword ptr [EBP + -0x10],EAX
004037f1  e9b8050000           JMP 0x00403dae
switchD_00403714::caseD_6:
004037f6  80fb49               CMP BL,0x49
004037f9  742e                 JZ 0x00403829
004037fb  80fb68               CMP BL,0x68
004037fe  7420                 JZ 0x00403820
00403800  80fb6c               CMP BL,0x6c
00403803  7412                 JZ 0x00403817
00403805  80fb77               CMP BL,0x77
00403808  0f85a0050000         JNZ 0x00403dae
0040380e  804dfd08             OR byte ptr [EBP + -0x3],0x8
00403812  e997050000           JMP 0x00403dae
00403817  834dfc10             OR dword ptr [EBP + -0x4],0x10
0040381b  e98e050000           JMP 0x00403dae
00403820  834dfc20             OR dword ptr [EBP + -0x4],0x20
00403824  e985050000           JMP 0x00403dae
00403829  803f36               CMP byte ptr [EDI],0x36
0040382c  7514                 JNZ 0x00403842
0040382e  807f0134             CMP byte ptr [EDI + 0x1],0x34
00403832  750e                 JNZ 0x00403842
00403834  47                   INC EDI
00403835  47                   INC EDI
00403836  804dfd80             OR byte ptr [EBP + -0x3],0x80
0040383a  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040383d  e96c050000           JMP 0x00403dae
00403842  8955d0               MOV dword ptr [EBP + -0x30],EDX
switchD_00403714::caseD_0:
00403845  8b0de8884000         MOV ECX,dword ptr [0x004088e8]
0040384b  8955dc               MOV dword ptr [EBP + -0x24],EDX
0040384e  0fb6c3               MOVZX EAX,BL
00403851  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
00403856  7419                 JZ 0x00403871
00403858  8d45ec               LEA EAX,[EBP + -0x14]
0040385b  50                   PUSH EAX
0040385c  ff7508               PUSH dword ptr [EBP + 0x8]
0040385f  0fbec3               MOVSX EAX,BL
00403862  50                   PUSH EAX
00403863  e87f050000           CALL 0x00403de7
00403868  8a1f                 MOV BL,byte ptr [EDI]
0040386a  83c40c               ADD ESP,0xc
0040386d  47                   INC EDI
0040386e  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403871  8d45ec               LEA EAX,[EBP + -0x14]
00403874  50                   PUSH EAX
00403875  ff7508               PUSH dword ptr [EBP + 0x8]
00403878  0fbec3               MOVSX EAX,BL
0040387b  50                   PUSH EAX
0040387c  e866050000           CALL 0x00403de7
00403881  83c40c               ADD ESP,0xc
00403884  e925050000           JMP 0x00403dae
switchD_00403714::caseD_7:
00403889  0fbec3               MOVSX EAX,BL
0040388c  83f867               CMP EAX,0x67
0040388f  0f8f1c020000         JG 0x00403ab1
00403895  83f865               CMP EAX,0x65
00403898  0f8d96000000         JGE 0x00403934
0040389e  83f858               CMP EAX,0x58
004038a1  0f8feb000000         JG 0x00403992
004038a7  0f8478020000         JZ 0x00403b25
004038ad  83e843               SUB EAX,0x43
004038b0  0f849f000000         JZ 0x00403955
004038b6  48                   DEC EAX
004038b7  48                   DEC EAX
004038b8  7470                 JZ 0x0040392a
004038ba  48                   DEC EAX
004038bb  48                   DEC EAX
004038bc  746c                 JZ 0x0040392a
004038be  83e80c               SUB EAX,0xc
004038c1  0f85e9030000         JNZ 0x00403cb0
004038c7  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
004038cd  7504                 JNZ 0x004038d3
004038cf  804dfd08             OR byte ptr [EBP + -0x3],0x8
004038d3  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
004038d6  83feff               CMP ESI,-0x1
004038d9  7505                 JNZ 0x004038e0
004038db  beffffff7f           MOV ESI,0x7fffffff
004038e0  8d4510               LEA EAX,[EBP + 0x10]
004038e3  50                   PUSH EAX
004038e4  e89c050000           CALL 0x00403e85
004038e9  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
004038ef  59                   POP ECX
004038f0  8bc8                 MOV ECX,EAX
004038f2  894df8               MOV dword ptr [EBP + -0x8],ECX
004038f5  0f84fe010000         JZ 0x00403af9
004038fb  85c9                 TEST ECX,ECX
004038fd  7509                 JNZ 0x00403908
004038ff  8b0d24844000         MOV ECX,dword ptr [0x00408424]
00403905  894df8               MOV dword ptr [EBP + -0x8],ECX
00403908  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
0040390f  8bc1                 MOV EAX,ECX
00403911  8bd6                 MOV EDX,ESI
00403913  4e                   DEC ESI
00403914  85d2                 TEST EDX,EDX
00403916  0f84d4010000         JZ 0x00403af0
0040391c  66833800             CMP word ptr [EAX],0x0
00403920  0f84ca010000         JZ 0x00403af0
00403926  40                   INC EAX
00403927  40                   INC EAX
00403928  ebe7                 JMP 0x00403911
0040392a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
00403931  80c320               ADD BL,0x20
00403934  834dfc40             OR dword ptr [EBP + -0x4],0x40
00403938  8dbdb8fdffff         LEA EDI,[EBP + 0xfffffdb8]
0040393e  3bca                 CMP ECX,EDX
00403940  897df8               MOV dword ptr [EBP + -0x8],EDI
00403943  0f8dcf000000         JGE 0x00403a18
00403949  c745f006000000       MOV dword ptr [EBP + -0x10],0x6
00403950  e9d1000000           JMP 0x00403a26
00403955  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
0040395b  7504                 JNZ 0x00403961
0040395d  804dfd08             OR byte ptr [EBP + -0x3],0x8
00403961  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
00403967  8d4510               LEA EAX,[EBP + 0x10]
0040396a  50                   PUSH EAX
0040396b  743b                 JZ 0x004039a8
0040396d  e830050000           CALL 0x00403ea2
00403972  50                   PUSH EAX
00403973  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00403979  50                   PUSH EAX
0040397a  e83c1c0000           CALL 0x004055bb
0040397f  83c40c               ADD ESP,0xc
00403982  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403985  85c0                 TEST EAX,EAX
00403987  7d32                 JGE 0x004039bb
00403989  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
00403990  eb29                 JMP 0x004039bb
00403992  83e85a               SUB EAX,0x5a
00403995  7432                 JZ 0x004039c9
00403997  83e809               SUB EAX,0x9
0040399a  74c5                 JZ 0x00403961
0040399c  48                   DEC EAX
0040399d  0f84e8010000         JZ 0x00403b8b
004039a3  e908030000           JMP 0x00403cb0
004039a8  e8d8040000           CALL 0x00403e85
004039ad  59                   POP ECX
004039ae  8885b8fdffff         MOV byte ptr [EBP + 0xfffffdb8],AL
004039b4  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
004039bb  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004039c1  8945f8               MOV dword ptr [EBP + -0x8],EAX
004039c4  e9e7020000           JMP 0x00403cb0
004039c9  8d4510               LEA EAX,[EBP + 0x10]
004039cc  50                   PUSH EAX
004039cd  e8b3040000           CALL 0x00403e85
004039d2  85c0                 TEST EAX,EAX
004039d4  59                   POP ECX
004039d5  7433                 JZ 0x00403a0a
004039d7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004039da  85c9                 TEST ECX,ECX
004039dc  742c                 JZ 0x00403a0a
004039de  f645fd08             TEST byte ptr [EBP + -0x3],0x8
004039e2  7417                 JZ 0x004039fb
004039e4  0fbf00               MOVSX EAX,word ptr [EAX]
004039e7  d1e8                 SHR EAX,0x1
004039e9  894df8               MOV dword ptr [EBP + -0x8],ECX
004039ec  8945f4               MOV dword ptr [EBP + -0xc],EAX
004039ef  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
004039f6  e9b5020000           JMP 0x00403cb0
004039fb  8365dc00             AND dword ptr [EBP + -0x24],0x0
004039ff  894df8               MOV dword ptr [EBP + -0x8],ECX
00403a02  0fbf00               MOVSX EAX,word ptr [EAX]
00403a05  e9a3020000           JMP 0x00403cad
00403a0a  a120844000           MOV EAX,[0x00408420]
00403a0f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403a12  50                   PUSH EAX
00403a13  e98e000000           JMP 0x00403aa6
00403a18  750c                 JNZ 0x00403a26
00403a1a  80fb67               CMP BL,0x67
00403a1d  7507                 JNZ 0x00403a26
00403a1f  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00403a26  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403a29  ff75cc               PUSH dword ptr [EBP + -0x34]
00403a2c  83c008               ADD EAX,0x8
00403a2f  894510               MOV dword ptr [EBP + 0x10],EAX
00403a32  ff75f0               PUSH dword ptr [EBP + -0x10]
00403a35  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00403a38  894db8               MOV dword ptr [EBP + -0x48],ECX
00403a3b  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00403a3e  8945bc               MOV dword ptr [EBP + -0x44],EAX
00403a41  0fbec3               MOVSX EAX,BL
00403a44  50                   PUSH EAX
00403a45  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00403a4b  50                   PUSH EAX
00403a4c  8d45b8               LEA EAX,[EBP + -0x48]
00403a4f  50                   PUSH EAX
00403a50  ff15d0884000         CALL dword ptr [0x004088d0]
00403a56  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00403a59  83c414               ADD ESP,0x14
00403a5c  81e680000000         AND ESI,0x80
00403a62  7414                 JZ 0x00403a78
00403a64  837df000             CMP dword ptr [EBP + -0x10],0x0
00403a68  750e                 JNZ 0x00403a78
00403a6a  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00403a70  50                   PUSH EAX
00403a71  ff15dc884000         CALL dword ptr [0x004088dc]
00403a77  59                   POP ECX
00403a78  80fb67               CMP BL,0x67
00403a7b  7512                 JNZ 0x00403a8f
00403a7d  85f6                 TEST ESI,ESI
00403a7f  750e                 JNZ 0x00403a8f
00403a81  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00403a87  50                   PUSH EAX
00403a88  ff15d4884000         CALL dword ptr [0x004088d4]
00403a8e  59                   POP ECX
00403a8f  80bdb8fdffff2d       CMP byte ptr [EBP + 0xfffffdb8],0x2d
00403a96  750d                 JNZ 0x00403aa5
00403a98  804dfd01             OR byte ptr [EBP + -0x3],0x1
00403a9c  8dbdb9fdffff         LEA EDI,[EBP + 0xfffffdb9]
00403aa2  897df8               MOV dword ptr [EBP + -0x8],EDI
00403aa5  57                   PUSH EDI
00403aa6  e8951a0000           CALL 0x00405540
00403aab  59                   POP ECX
00403aac  e9fc010000           JMP 0x00403cad
00403ab1  83e869               SUB EAX,0x69
00403ab4  0f84d1000000         JZ 0x00403b8b
00403aba  83e805               SUB EAX,0x5
00403abd  0f849e000000         JZ 0x00403b61
00403ac3  48                   DEC EAX
00403ac4  0f8484000000         JZ 0x00403b4e
00403aca  48                   DEC EAX
00403acb  7451                 JZ 0x00403b1e
00403acd  83e803               SUB EAX,0x3
00403ad0  0f84fdfdffff         JZ 0x004038d3
00403ad6  48                   DEC EAX
00403ad7  48                   DEC EAX
00403ad8  0f84b1000000         JZ 0x00403b8f
00403ade  83e803               SUB EAX,0x3
00403ae1  0f85c9010000         JNZ 0x00403cb0
00403ae7  c745d427000000       MOV dword ptr [EBP + -0x2c],0x27
00403aee  eb3c                 JMP 0x00403b2c
00403af0  2bc1                 SUB EAX,ECX
00403af2  d1f8                 SAR EAX,0x1
00403af4  e9b4010000           JMP 0x00403cad
00403af9  85c9                 TEST ECX,ECX
00403afb  7509                 JNZ 0x00403b06
00403afd  8b0d20844000         MOV ECX,dword ptr [0x00408420]
00403b03  894df8               MOV dword ptr [EBP + -0x8],ECX
00403b06  8bc1                 MOV EAX,ECX
00403b08  8bd6                 MOV EDX,ESI
00403b0a  4e                   DEC ESI
00403b0b  85d2                 TEST EDX,EDX
00403b0d  7408                 JZ 0x00403b17
00403b0f  803800               CMP byte ptr [EAX],0x0
00403b12  7403                 JZ 0x00403b17
00403b14  40                   INC EAX
00403b15  ebf1                 JMP 0x00403b08
00403b17  2bc1                 SUB EAX,ECX
00403b19  e98f010000           JMP 0x00403cad
00403b1e  c745f008000000       MOV dword ptr [EBP + -0x10],0x8
00403b25  c745d407000000       MOV dword ptr [EBP + -0x2c],0x7
00403b2c  f645fc80             TEST byte ptr [EBP + -0x4],0x80
00403b30  c745f410000000       MOV dword ptr [EBP + -0xc],0x10
00403b37  745d                 JZ 0x00403b96
00403b39  8a45d4               MOV AL,byte ptr [EBP + -0x2c]
00403b3c  c645ea30             MOV byte ptr [EBP + -0x16],0x30
00403b40  0451                 ADD AL,0x51
00403b42  c745e402000000       MOV dword ptr [EBP + -0x1c],0x2
00403b49  8845eb               MOV byte ptr [EBP + -0x15],AL
00403b4c  eb48                 JMP 0x00403b96
00403b4e  f645fc80             TEST byte ptr [EBP + -0x4],0x80
00403b52  c745f408000000       MOV dword ptr [EBP + -0xc],0x8
00403b59  743b                 JZ 0x00403b96
00403b5b  804dfd02             OR byte ptr [EBP + -0x3],0x2
00403b5f  eb35                 JMP 0x00403b96
00403b61  8d4510               LEA EAX,[EBP + 0x10]
00403b64  50                   PUSH EAX
00403b65  e81b030000           CALL 0x00403e85
00403b6a  f645fc20             TEST byte ptr [EBP + -0x4],0x20
00403b6e  59                   POP ECX
00403b6f  7409                 JZ 0x00403b7a
00403b71  668b4dec             MOV CX,word ptr [EBP + -0x14]
00403b75  668908               MOV word ptr [EAX],CX
00403b78  eb05                 JMP 0x00403b7f
00403b7a  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403b7d  8908                 MOV dword ptr [EAX],ECX
00403b7f  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
00403b86  e923020000           JMP 0x00403dae
00403b8b  834dfc40             OR dword ptr [EBP + -0x4],0x40
00403b8f  c745f40a000000       MOV dword ptr [EBP + -0xc],0xa
00403b96  f645fd80             TEST byte ptr [EBP + -0x3],0x80
00403b9a  740c                 JZ 0x00403ba8
00403b9c  8d4510               LEA EAX,[EBP + 0x10]
00403b9f  50                   PUSH EAX
00403ba0  e8ed020000           CALL 0x00403e92
00403ba5  59                   POP ECX
00403ba6  eb41                 JMP 0x00403be9
00403ba8  f645fc20             TEST byte ptr [EBP + -0x4],0x20
00403bac  7421                 JZ 0x00403bcf
00403bae  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00403bb2  8d4510               LEA EAX,[EBP + 0x10]
00403bb5  50                   PUSH EAX
00403bb6  740c                 JZ 0x00403bc4
00403bb8  e8c8020000           CALL 0x00403e85
00403bbd  59                   POP ECX
00403bbe  0fbfc0               MOVSX EAX,AX
00403bc1  99                   CDQ
00403bc2  eb25                 JMP 0x00403be9
00403bc4  e8bc020000           CALL 0x00403e85
00403bc9  59                   POP ECX
00403bca  0fb7c0               MOVZX EAX,AX
00403bcd  ebf2                 JMP 0x00403bc1
00403bcf  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00403bd3  8d4510               LEA EAX,[EBP + 0x10]
00403bd6  50                   PUSH EAX
00403bd7  7408                 JZ 0x00403be1
00403bd9  e8a7020000           CALL 0x00403e85
00403bde  59                   POP ECX
00403bdf  ebe0                 JMP 0x00403bc1
00403be1  e89f020000           CALL 0x00403e85
00403be6  59                   POP ECX
00403be7  33d2                 XOR EDX,EDX
00403be9  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00403bed  741b                 JZ 0x00403c0a
00403bef  85d2                 TEST EDX,EDX
00403bf1  7f17                 JG 0x00403c0a
00403bf3  7c04                 JL 0x00403bf9
00403bf5  85c0                 TEST EAX,EAX
00403bf7  7311                 JNC 0x00403c0a
00403bf9  f7d8                 NEG EAX
00403bfb  83d200               ADC EDX,0x0
00403bfe  8bf0                 MOV ESI,EAX
00403c00  f7da                 NEG EDX
00403c02  804dfd01             OR byte ptr [EBP + -0x3],0x1
00403c06  8bfa                 MOV EDI,EDX
00403c08  eb04                 JMP 0x00403c0e
00403c0a  8bf0                 MOV ESI,EAX
00403c0c  8bfa                 MOV EDI,EDX
00403c0e  f645fd80             TEST byte ptr [EBP + -0x3],0x80
00403c12  7503                 JNZ 0x00403c17
00403c14  83e700               AND EDI,0x0
00403c17  837df000             CMP dword ptr [EBP + -0x10],0x0
00403c1b  7d09                 JGE 0x00403c26
00403c1d  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00403c24  eb04                 JMP 0x00403c2a
00403c26  8365fcf7             AND dword ptr [EBP + -0x4],0xfffffff7
00403c2a  8bc6                 MOV EAX,ESI
00403c2c  0bc7                 OR EAX,EDI
00403c2e  7504                 JNZ 0x00403c34
00403c30  8365e400             AND dword ptr [EBP + -0x1c],0x0
00403c34  8d45b7               LEA EAX,[EBP + -0x49]
00403c37  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403c3a  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00403c3d  ff4df0               DEC dword ptr [EBP + -0x10]
00403c40  85c0                 TEST EAX,EAX
00403c42  7f06                 JG 0x00403c4a
00403c44  8bc6                 MOV EAX,ESI
00403c46  0bc7                 OR EAX,EDI
00403c48  743b                 JZ 0x00403c85
00403c4a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00403c4d  99                   CDQ
00403c4e  52                   PUSH EDX
00403c4f  50                   PUSH EAX
00403c50  57                   PUSH EDI
00403c51  56                   PUSH ESI
00403c52  8945c0               MOV dword ptr [EBP + -0x40],EAX
00403c55  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00403c58  e8431a0000           CALL 0x004056a0
00403c5d  ff75c4               PUSH dword ptr [EBP + -0x3c]
00403c60  8bd8                 MOV EBX,EAX
00403c62  83c330               ADD EBX,0x30
00403c65  ff75c0               PUSH dword ptr [EBP + -0x40]
00403c68  57                   PUSH EDI
00403c69  56                   PUSH ESI
00403c6a  e8c1190000           CALL 0x00405630
00403c6f  83fb39               CMP EBX,0x39
00403c72  8bf0                 MOV ESI,EAX
00403c74  8bfa                 MOV EDI,EDX
00403c76  7e03                 JLE 0x00403c7b
00403c78  035dd4               ADD EBX,dword ptr [EBP + -0x2c]
00403c7b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00403c7e  ff4df8               DEC dword ptr [EBP + -0x8]
00403c81  8818                 MOV byte ptr [EAX],BL
00403c83  ebb5                 JMP 0x00403c3a
00403c85  8d45b7               LEA EAX,[EBP + -0x49]
00403c88  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
00403c8b  ff45f8               INC dword ptr [EBP + -0x8]
00403c8e  f645fd02             TEST byte ptr [EBP + -0x3],0x2
00403c92  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403c95  7419                 JZ 0x00403cb0
00403c97  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403c9a  803930               CMP byte ptr [ECX],0x30
00403c9d  7504                 JNZ 0x00403ca3
00403c9f  85c0                 TEST EAX,EAX
00403ca1  750d                 JNZ 0x00403cb0
00403ca3  ff4df8               DEC dword ptr [EBP + -0x8]
00403ca6  40                   INC EAX
00403ca7  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403caa  c60130               MOV byte ptr [ECX],0x30
00403cad  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403cb0  837dd800             CMP dword ptr [EBP + -0x28],0x0
00403cb4  0f85f4000000         JNZ 0x00403dae
00403cba  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00403cbd  f6c340               TEST BL,0x40
00403cc0  7426                 JZ 0x00403ce8
00403cc2  f6c701               TEST BH,0x1
00403cc5  7406                 JZ 0x00403ccd
00403cc7  c645ea2d             MOV byte ptr [EBP + -0x16],0x2d
00403ccb  eb14                 JMP 0x00403ce1
00403ccd  f6c301               TEST BL,0x1
00403cd0  7406                 JZ 0x00403cd8
00403cd2  c645ea2b             MOV byte ptr [EBP + -0x16],0x2b
00403cd6  eb09                 JMP 0x00403ce1
00403cd8  f6c302               TEST BL,0x2
00403cdb  740b                 JZ 0x00403ce8
00403cdd  c645ea20             MOV byte ptr [EBP + -0x16],0x20
00403ce1  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
00403ce8  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00403ceb  2b75e4               SUB ESI,dword ptr [EBP + -0x1c]
00403cee  2b75f4               SUB ESI,dword ptr [EBP + -0xc]
00403cf1  f6c30c               TEST BL,0xc
00403cf4  7512                 JNZ 0x00403d08
00403cf6  8d45ec               LEA EAX,[EBP + -0x14]
00403cf9  50                   PUSH EAX
00403cfa  ff7508               PUSH dword ptr [EBP + 0x8]
00403cfd  56                   PUSH ESI
00403cfe  6a20                 PUSH 0x20
00403d00  e817010000           CALL 0x00403e1c
00403d05  83c410               ADD ESP,0x10
00403d08  8d45ec               LEA EAX,[EBP + -0x14]
00403d0b  50                   PUSH EAX
00403d0c  8d45ea               LEA EAX,[EBP + -0x16]
00403d0f  ff7508               PUSH dword ptr [EBP + 0x8]
00403d12  ff75e4               PUSH dword ptr [EBP + -0x1c]
00403d15  50                   PUSH EAX
00403d16  e832010000           CALL 0x00403e4d
00403d1b  83c410               ADD ESP,0x10
00403d1e  f6c308               TEST BL,0x8
00403d21  7417                 JZ 0x00403d3a
00403d23  f6c304               TEST BL,0x4
00403d26  7512                 JNZ 0x00403d3a
00403d28  8d45ec               LEA EAX,[EBP + -0x14]
00403d2b  50                   PUSH EAX
00403d2c  ff7508               PUSH dword ptr [EBP + 0x8]
00403d2f  56                   PUSH ESI
00403d30  6a30                 PUSH 0x30
00403d32  e8e5000000           CALL 0x00403e1c
00403d37  83c410               ADD ESP,0x10
00403d3a  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00403d3e  7441                 JZ 0x00403d81
00403d40  837df400             CMP dword ptr [EBP + -0xc],0x0
00403d44  7e3b                 JLE 0x00403d81
00403d46  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00403d49  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
00403d4c  8d78ff               LEA EDI,[EAX + -0x1]
00403d4f  668b03               MOV AX,word ptr [EBX]
00403d52  43                   INC EBX
00403d53  50                   PUSH EAX
00403d54  8d45c8               LEA EAX,[EBP + -0x38]
00403d57  50                   PUSH EAX
00403d58  43                   INC EBX
00403d59  e85d180000           CALL 0x004055bb
00403d5e  59                   POP ECX
00403d5f  85c0                 TEST EAX,EAX
00403d61  59                   POP ECX
00403d62  7e32                 JLE 0x00403d96
00403d64  8d4dec               LEA ECX,[EBP + -0x14]
00403d67  51                   PUSH ECX
00403d68  ff7508               PUSH dword ptr [EBP + 0x8]
00403d6b  50                   PUSH EAX
00403d6c  8d45c8               LEA EAX,[EBP + -0x38]
00403d6f  50                   PUSH EAX
00403d70  e8d8000000           CALL 0x00403e4d
00403d75  83c410               ADD ESP,0x10
00403d78  8bc7                 MOV EAX,EDI
00403d7a  4f                   DEC EDI
00403d7b  85c0                 TEST EAX,EAX
00403d7d  75d0                 JNZ 0x00403d4f
00403d7f  eb15                 JMP 0x00403d96
00403d81  8d45ec               LEA EAX,[EBP + -0x14]
00403d84  50                   PUSH EAX
00403d85  ff7508               PUSH dword ptr [EBP + 0x8]
00403d88  ff75f4               PUSH dword ptr [EBP + -0xc]
00403d8b  ff75f8               PUSH dword ptr [EBP + -0x8]
00403d8e  e8ba000000           CALL 0x00403e4d
00403d93  83c410               ADD ESP,0x10
00403d96  f645fc04             TEST byte ptr [EBP + -0x4],0x4
00403d9a  7412                 JZ 0x00403dae
00403d9c  8d45ec               LEA EAX,[EBP + -0x14]
00403d9f  50                   PUSH EAX
00403da0  ff7508               PUSH dword ptr [EBP + 0x8]
00403da3  56                   PUSH ESI
00403da4  6a20                 PUSH 0x20
00403da6  e871000000           CALL 0x00403e1c
00403dab  83c410               ADD ESP,0x10
switchD_00403714::default:
00403dae  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403db1  8a1f                 MOV BL,byte ptr [EDI]
00403db3  47                   INC EDI
00403db4  84db                 TEST BL,BL
00403db6  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403db9  0f8513f9ffff         JNZ 0x004036d2
00403dbf  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403dc2  5f                   POP EDI
00403dc3  5e                   POP ESI
00403dc4  5b                   POP EBX
00403dc5  c9                   LEAVE
00403dc6  c3                   RET
switchD_00403714::switchdataD_00403dc7:
00403dc7  addr 00403845
00403dcb  addr 0040371b
00403dcf  addr 00403736
00403dd3  addr 00403782
00403dd7  addr 004037b9
00403ddb  addr 004037c1
00403ddf  addr 004037f6
00403de3  addr 00403889

; ==== FUNCTION FUN_00403de7 entry=00403de7 sig=undefined __cdecl FUN_00403de7(uint param_1, int * param_2, int * param_3)
00403de7  55                   PUSH EBP
00403de8  8bec                 MOV EBP,ESP
00403dea  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403ded  ff4904               DEC dword ptr [ECX + 0x4]
00403df0  780e                 JS 0x00403e00
00403df2  8b11                 MOV EDX,dword ptr [ECX]
00403df4  8a4508               MOV AL,byte ptr [EBP + 0x8]
00403df7  8802                 MOV byte ptr [EDX],AL
00403df9  ff01                 INC dword ptr [ECX]
00403dfb  0fb6c0               MOVZX EAX,AL
00403dfe  eb0b                 JMP 0x00403e0b
00403e00  51                   PUSH ECX
00403e01  ff7508               PUSH dword ptr [EBP + 0x8]
00403e04  e88cecffff           CALL 0x00402a95
00403e09  59                   POP ECX
00403e0a  59                   POP ECX
00403e0b  83f8ff               CMP EAX,-0x1
00403e0e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403e11  7505                 JNZ 0x00403e18
00403e13  8308ff               OR dword ptr [EAX],0xffffffff
00403e16  5d                   POP EBP
00403e17  c3                   RET
00403e18  ff00                 INC dword ptr [EAX]
00403e1a  5d                   POP EBP
00403e1b  c3                   RET

; ==== FUNCTION FUN_00403e1c entry=00403e1c sig=undefined __cdecl FUN_00403e1c(uint param_1, int param_2, int * param_3, int * param_4)
00403e1c  56                   PUSH ESI
00403e1d  57                   PUSH EDI
00403e1e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403e22  8bc7                 MOV EAX,EDI
00403e24  4f                   DEC EDI
00403e25  85c0                 TEST EAX,EAX
00403e27  7e21                 JLE 0x00403e4a
00403e29  8b742418             MOV ESI,dword ptr [ESP + 0x18]
00403e2d  56                   PUSH ESI
00403e2e  ff742418             PUSH dword ptr [ESP + 0x18]
00403e32  ff742414             PUSH dword ptr [ESP + 0x14]
00403e36  e8acffffff           CALL 0x00403de7
00403e3b  83c40c               ADD ESP,0xc
00403e3e  833eff               CMP dword ptr [ESI],-0x1
00403e41  7407                 JZ 0x00403e4a
00403e43  8bc7                 MOV EAX,EDI
00403e45  4f                   DEC EDI
00403e46  85c0                 TEST EAX,EAX
00403e48  7fe3                 JG 0x00403e2d
00403e4a  5f                   POP EDI
00403e4b  5e                   POP ESI
00403e4c  c3                   RET

; ==== FUNCTION FUN_00403e4d entry=00403e4d sig=undefined __cdecl FUN_00403e4d(char * param_1, int param_2, int * param_3, int * param_4)
00403e4d  53                   PUSH EBX
00403e4e  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403e52  8bc3                 MOV EAX,EBX
00403e54  4b                   DEC EBX
00403e55  56                   PUSH ESI
00403e56  57                   PUSH EDI
00403e57  85c0                 TEST EAX,EAX
00403e59  7e26                 JLE 0x00403e81
00403e5b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00403e5f  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00403e63  0fbe06               MOVSX EAX,byte ptr [ESI]
00403e66  57                   PUSH EDI
00403e67  46                   INC ESI
00403e68  ff74241c             PUSH dword ptr [ESP + 0x1c]
00403e6c  50                   PUSH EAX
00403e6d  e875ffffff           CALL 0x00403de7
00403e72  83c40c               ADD ESP,0xc
00403e75  833fff               CMP dword ptr [EDI],-0x1
00403e78  7407                 JZ 0x00403e81
00403e7a  8bc3                 MOV EAX,EBX
00403e7c  4b                   DEC EBX
00403e7d  85c0                 TEST EAX,EAX
00403e7f  7fe2                 JG 0x00403e63
00403e81  5f                   POP EDI
00403e82  5e                   POP ESI
00403e83  5b                   POP EBX
00403e84  c3                   RET

; ==== FUNCTION FUN_00403e85 entry=00403e85 sig=undefined4 __cdecl FUN_00403e85(int * param_1)
00403e85  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403e89  830004               ADD dword ptr [EAX],0x4
00403e8c  8b00                 MOV EAX,dword ptr [EAX]
00403e8e  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00403e91  c3                   RET

; ==== FUNCTION FUN_00403e92 entry=00403e92 sig=undefined8 __cdecl FUN_00403e92(int * param_1)
00403e92  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403e96  830008               ADD dword ptr [EAX],0x8
00403e99  8b08                 MOV ECX,dword ptr [EAX]
00403e9b  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
00403e9e  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00403ea1  c3                   RET

; ==== FUNCTION FUN_00403ea2 entry=00403ea2 sig=undefined4 __cdecl FUN_00403ea2(int * param_1)
00403ea2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403ea6  830004               ADD dword ptr [EAX],0x4
00403ea9  8b00                 MOV EAX,dword ptr [EAX]
00403eab  668b40fc             MOV AX,word ptr [EAX + -0x4]
00403eaf  c3                   RET

; ==== FUNCTION FUN_00403eb0 entry=00403eb0 sig=LONG __cdecl FUN_00403eb0(int param_1, _EXCEPTION_POINTERS * param_2)
00403eb0  55                   PUSH EBP
00403eb1  8bec                 MOV EBP,ESP
00403eb3  53                   PUSH EBX
00403eb4  ff7508               PUSH dword ptr [EBP + 0x8]
00403eb7  e835010000           CALL 0x00403ff1
00403ebc  85c0                 TEST EAX,EAX
00403ebe  59                   POP ECX
00403ebf  0f8420010000         JZ 0x00403fe5
00403ec5  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00403ec8  85db                 TEST EBX,EBX
00403eca  0f8415010000         JZ 0x00403fe5
00403ed0  83fb05               CMP EBX,0x5
00403ed3  750c                 JNZ 0x00403ee1
00403ed5  83600800             AND dword ptr [EAX + 0x8],0x0
00403ed9  6a01                 PUSH 0x1
00403edb  58                   POP EAX
00403edc  e90d010000           JMP 0x00403fee
00403ee1  83fb01               CMP EBX,0x1
00403ee4  0f84f6000000         JZ 0x00403fe0
00403eea  8b0dc48c4000         MOV ECX,dword ptr [0x00408cc4]
00403ef0  894d08               MOV dword ptr [EBP + 0x8],ECX
00403ef3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403ef6  890dc48c4000         MOV dword ptr [0x00408cc4],ECX
00403efc  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00403eff  83f908               CMP ECX,0x8
00403f02  0f85c8000000         JNZ 0x00403fd0
00403f08  8b0da0844000         MOV ECX,dword ptr [0x004084a0]
00403f0e  8b15a4844000         MOV EDX,dword ptr [0x004084a4]
00403f14  03d1                 ADD EDX,ECX
00403f16  56                   PUSH ESI
00403f17  3bca                 CMP ECX,EDX
00403f19  7d15                 JGE 0x00403f30
00403f1b  8d3449               LEA ESI,[ECX + ECX*0x2]
00403f1e  2bd1                 SUB EDX,ECX
00403f20  8d34b530844000       LEA ESI,[ESI*0x4 + 0x408430]
00403f27  832600               AND dword ptr [ESI],0x0
00403f2a  83c60c               ADD ESI,0xc
00403f2d  4a                   DEC EDX
00403f2e  75f7                 JNZ 0x00403f27
00403f30  8b00                 MOV EAX,dword ptr [EAX]
00403f32  8b35ac844000         MOV ESI,dword ptr [0x004084ac]
00403f38  3d8e0000c0           CMP EAX,0xc000008e
00403f3d  750c                 JNZ 0x00403f4b
00403f3f  c705ac84400083000000 MOV dword ptr [0x004084ac],0x83
00403f49  eb70                 JMP 0x00403fbb
00403f4b  3d900000c0           CMP EAX,0xc0000090
00403f50  750c                 JNZ 0x00403f5e
00403f52  c705ac84400081000000 MOV dword ptr [0x004084ac],0x81
00403f5c  eb5d                 JMP 0x00403fbb
00403f5e  3d910000c0           CMP EAX,0xc0000091
00403f63  750c                 JNZ 0x00403f71
00403f65  c705ac84400084000000 MOV dword ptr [0x004084ac],0x84
00403f6f  eb4a                 JMP 0x00403fbb
00403f71  3d930000c0           CMP EAX,0xc0000093
00403f76  750c                 JNZ 0x00403f84
00403f78  c705ac84400085000000 MOV dword ptr [0x004084ac],0x85
00403f82  eb37                 JMP 0x00403fbb
00403f84  3d8d0000c0           CMP EAX,0xc000008d
00403f89  750c                 JNZ 0x00403f97
00403f8b  c705ac84400082000000 MOV dword ptr [0x004084ac],0x82
00403f95  eb24                 JMP 0x00403fbb
00403f97  3d8f0000c0           CMP EAX,0xc000008f
00403f9c  750c                 JNZ 0x00403faa
00403f9e  c705ac84400086000000 MOV dword ptr [0x004084ac],0x86
00403fa8  eb11                 JMP 0x00403fbb
00403faa  3d920000c0           CMP EAX,0xc0000092
00403faf  750a                 JNZ 0x00403fbb
00403fb1  c705ac8440008a000000 MOV dword ptr [0x004084ac],0x8a
00403fbb  ff35ac844000         PUSH dword ptr [0x004084ac]
00403fc1  6a08                 PUSH 0x8
00403fc3  ffd3                 CALL EBX
00403fc5  59                   POP ECX
00403fc6  8935ac844000         MOV dword ptr [0x004084ac],ESI
00403fcc  59                   POP ECX
00403fcd  5e                   POP ESI
00403fce  eb08                 JMP 0x00403fd8
00403fd0  83600800             AND dword ptr [EAX + 0x8],0x0
00403fd4  51                   PUSH ECX
00403fd5  ffd3                 CALL EBX
00403fd7  59                   POP ECX
00403fd8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403fdb  a3c48c4000           MOV [0x00408cc4],EAX
00403fe0  83c8ff               OR EAX,0xffffffff
00403fe3  eb09                 JMP 0x00403fee
00403fe5  ff750c               PUSH dword ptr [EBP + 0xc]
00403fe8  ff15cc704000         CALL dword ptr [0x004070cc]
00403fee  5b                   POP EBX
00403fef  5d                   POP EBP
00403ff0  c3                   RET

; ==== FUNCTION FUN_00403ff1 entry=00403ff1 sig=int * __cdecl FUN_00403ff1(int param_1)
00403ff1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403ff5  8b0da8844000         MOV ECX,dword ptr [0x004084a8]
00403ffb  391528844000         CMP dword ptr [0x00408428],EDX
00404001  56                   PUSH ESI
00404002  b828844000           MOV EAX,0x408428
00404007  7415                 JZ 0x0040401e
00404009  8d3449               LEA ESI,[ECX + ECX*0x2]
0040400c  8d34b528844000       LEA ESI,[ESI*0x4 + 0x408428]
00404013  83c00c               ADD EAX,0xc
00404016  3bc6                 CMP EAX,ESI
00404018  7304                 JNC 0x0040401e
0040401a  3910                 CMP dword ptr [EAX],EDX
0040401c  75f5                 JNZ 0x00404013
0040401e  8d0c49               LEA ECX,[ECX + ECX*0x2]
00404021  5e                   POP ESI
00404022  8d0c8d28844000       LEA ECX,[ECX*0x4 + 0x408428]
00404029  3bc1                 CMP EAX,ECX
0040402b  7304                 JNC 0x00404031
0040402d  3910                 CMP dword ptr [EAX],EDX
0040402f  7402                 JZ 0x00404033
00404031  33c0                 XOR EAX,EAX
00404033  c3                   RET

; ==== FUNCTION FUN_00404034 entry=00404034 sig=byte * __stdcall FUN_00404034(void)
00404034  833d8ca1400000       CMP dword ptr [0x0040a18c],0x0
0040403b  7505                 JNZ 0x00404042
0040403d  e8d7140000           CALL 0x00405519
00404042  56                   PUSH ESI
00404043  8b3584a14000         MOV ESI,dword ptr [0x0040a184]
00404049  8a06                 MOV AL,byte ptr [ESI]
0040404b  3c22                 CMP AL,0x22
0040404d  7525                 JNZ 0x00404074
0040404f  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404052  46                   INC ESI
00404053  3c22                 CMP AL,0x22
00404055  7415                 JZ 0x0040406c
00404057  84c0                 TEST AL,AL
00404059  7411                 JZ 0x0040406c
0040405b  0fb6c0               MOVZX EAX,AL
0040405e  50                   PUSH EAX
0040405f  e8b1160000           CALL 0x00405715
00404064  85c0                 TEST EAX,EAX
00404066  59                   POP ECX
00404067  74e6                 JZ 0x0040404f
00404069  46                   INC ESI
0040406a  ebe3                 JMP 0x0040404f
0040406c  803e22               CMP byte ptr [ESI],0x22
0040406f  750d                 JNZ 0x0040407e
00404071  46                   INC ESI
00404072  eb0a                 JMP 0x0040407e
00404074  3c20                 CMP AL,0x20
00404076  7606                 JBE 0x0040407e
00404078  46                   INC ESI
00404079  803e20               CMP byte ptr [ESI],0x20
0040407c  77fa                 JA 0x00404078
0040407e  8a06                 MOV AL,byte ptr [ESI]
00404080  84c0                 TEST AL,AL
00404082  7404                 JZ 0x00404088
00404084  3c20                 CMP AL,0x20
00404086  76e9                 JBE 0x00404071
00404088  8bc6                 MOV EAX,ESI
0040408a  5e                   POP ESI
0040408b  c3                   RET

; ==== FUNCTION FUN_0040408c entry=0040408c sig=undefined __stdcall FUN_0040408c(void)
0040408c  53                   PUSH EBX
0040408d  33db                 XOR EBX,EBX
0040408f  391d8ca14000         CMP dword ptr [0x0040a18c],EBX
00404095  56                   PUSH ESI
00404096  57                   PUSH EDI
00404097  7505                 JNZ 0x0040409e
00404099  e87b140000           CALL 0x00405519
0040409e  8b35b08c4000         MOV ESI,dword ptr [0x00408cb0]
004040a4  33ff                 XOR EDI,EDI
004040a6  8a06                 MOV AL,byte ptr [ESI]
004040a8  3ac3                 CMP AL,BL
004040aa  7412                 JZ 0x004040be
004040ac  3c3d                 CMP AL,0x3d
004040ae  7401                 JZ 0x004040b1
004040b0  47                   INC EDI
004040b1  56                   PUSH ESI
004040b2  e889140000           CALL 0x00405540
004040b7  59                   POP ECX
004040b8  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
004040bc  ebe8                 JMP 0x004040a6
004040be  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
004040c5  50                   PUSH EAX
004040c6  e8edd9ffff           CALL 0x00401ab8
004040cb  8bf0                 MOV ESI,EAX
004040cd  59                   POP ECX
004040ce  3bf3                 CMP ESI,EBX
004040d0  89358c8c4000         MOV dword ptr [0x00408c8c],ESI
004040d6  7508                 JNZ 0x004040e0
004040d8  6a09                 PUSH 0x9
004040da  e829deffff           CALL 0x00401f08
004040df  59                   POP ECX
004040e0  8b3db08c4000         MOV EDI,dword ptr [0x00408cb0]
004040e6  381f                 CMP byte ptr [EDI],BL
004040e8  7439                 JZ 0x00404123
004040ea  55                   PUSH EBP
004040eb  57                   PUSH EDI
004040ec  e84f140000           CALL 0x00405540
004040f1  8be8                 MOV EBP,EAX
004040f3  59                   POP ECX
004040f4  45                   INC EBP
004040f5  803f3d               CMP byte ptr [EDI],0x3d
004040f8  7422                 JZ 0x0040411c
004040fa  55                   PUSH EBP
004040fb  e8b8d9ffff           CALL 0x00401ab8
00404100  3bc3                 CMP EAX,EBX
00404102  59                   POP ECX
00404103  8906                 MOV dword ptr [ESI],EAX
00404105  7508                 JNZ 0x0040410f
00404107  6a09                 PUSH 0x9
00404109  e8faddffff           CALL 0x00401f08
0040410e  59                   POP ECX
0040410f  57                   PUSH EDI
00404110  ff36                 PUSH dword ptr [ESI]
00404112  e849160000           CALL 0x00405760
00404117  59                   POP ECX
00404118  83c604               ADD ESI,0x4
0040411b  59                   POP ECX
0040411c  03fd                 ADD EDI,EBP
0040411e  381f                 CMP byte ptr [EDI],BL
00404120  75c9                 JNZ 0x004040eb
00404122  5d                   POP EBP
00404123  ff35b08c4000         PUSH dword ptr [0x00408cb0]
00404129  e85bd9ffff           CALL 0x00401a89
0040412e  59                   POP ECX
0040412f  891db08c4000         MOV dword ptr [0x00408cb0],EBX
00404135  891e                 MOV dword ptr [ESI],EBX
00404137  5f                   POP EDI
00404138  5e                   POP ESI
00404139  c70588a1400001000000 MOV dword ptr [0x0040a188],0x1
00404143  5b                   POP EBX
00404144  c3                   RET

; ==== FUNCTION FUN_00404145 entry=00404145 sig=undefined __stdcall FUN_00404145(void)
00404145  55                   PUSH EBP
00404146  8bec                 MOV EBP,ESP
00404148  51                   PUSH ECX
00404149  51                   PUSH ECX
0040414a  53                   PUSH EBX
0040414b  33db                 XOR EBX,EBX
0040414d  391d8ca14000         CMP dword ptr [0x0040a18c],EBX
00404153  56                   PUSH ESI
00404154  57                   PUSH EDI
00404155  7505                 JNZ 0x0040415c
00404157  e8bd130000           CALL 0x00405519
0040415c  bec88c4000           MOV ESI,0x408cc8
00404161  6804010000           PUSH 0x104
00404166  56                   PUSH ESI
00404167  53                   PUSH EBX
00404168  ff15d0704000         CALL dword ptr [0x004070d0]
0040416e  a184a14000           MOV EAX,[0x0040a184]
00404173  89359c8c4000         MOV dword ptr [0x00408c9c],ESI
00404179  8bfe                 MOV EDI,ESI
0040417b  3818                 CMP byte ptr [EAX],BL
0040417d  7402                 JZ 0x00404181
0040417f  8bf8                 MOV EDI,EAX
00404181  8d45f8               LEA EAX,[EBP + -0x8]
00404184  50                   PUSH EAX
00404185  8d45fc               LEA EAX,[EBP + -0x4]
00404188  50                   PUSH EAX
00404189  53                   PUSH EBX
0040418a  53                   PUSH EBX
0040418b  57                   PUSH EDI
0040418c  e84d000000           CALL 0x004041de
00404191  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00404194  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404197  8d0488               LEA EAX,[EAX + ECX*0x4]
0040419a  50                   PUSH EAX
0040419b  e818d9ffff           CALL 0x00401ab8
004041a0  8bf0                 MOV ESI,EAX
004041a2  83c418               ADD ESP,0x18
004041a5  3bf3                 CMP ESI,EBX
004041a7  7508                 JNZ 0x004041b1
004041a9  6a08                 PUSH 0x8
004041ab  e858ddffff           CALL 0x00401f08
004041b0  59                   POP ECX
004041b1  8d45f8               LEA EAX,[EBP + -0x8]
004041b4  50                   PUSH EAX
004041b5  8d45fc               LEA EAX,[EBP + -0x4]
004041b8  50                   PUSH EAX
004041b9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004041bc  8d0486               LEA EAX,[ESI + EAX*0x4]
004041bf  50                   PUSH EAX
004041c0  56                   PUSH ESI
004041c1  57                   PUSH EDI
004041c2  e817000000           CALL 0x004041de
004041c7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004041ca  83c414               ADD ESP,0x14
004041cd  48                   DEC EAX
004041ce  8935848c4000         MOV dword ptr [0x00408c84],ESI
004041d4  5f                   POP EDI
004041d5  5e                   POP ESI
004041d6  a3808c4000           MOV [0x00408c80],EAX
004041db  5b                   POP EBX
004041dc  c9                   LEAVE
004041dd  c3                   RET

; ==== FUNCTION FUN_004041de entry=004041de sig=undefined __cdecl FUN_004041de(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004041de  55                   PUSH EBP
004041df  8bec                 MOV EBP,ESP
004041e1  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
004041e4  8b4514               MOV EAX,dword ptr [EBP + 0x14]
004041e7  53                   PUSH EBX
004041e8  56                   PUSH ESI
004041e9  832100               AND dword ptr [ECX],0x0
004041ec  8b7510               MOV ESI,dword ptr [EBP + 0x10]
004041ef  57                   PUSH EDI
004041f0  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004041f3  c70001000000         MOV dword ptr [EAX],0x1
004041f9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004041fc  85ff                 TEST EDI,EDI
004041fe  7408                 JZ 0x00404208
00404200  8937                 MOV dword ptr [EDI],ESI
00404202  83c704               ADD EDI,0x4
00404205  897d0c               MOV dword ptr [EBP + 0xc],EDI
00404208  803822               CMP byte ptr [EAX],0x22
0040420b  7544                 JNZ 0x00404251
0040420d  8a5001               MOV DL,byte ptr [EAX + 0x1]
00404210  40                   INC EAX
00404211  80fa22               CMP DL,0x22
00404214  7429                 JZ 0x0040423f
00404216  84d2                 TEST DL,DL
00404218  7425                 JZ 0x0040423f
0040421a  0fb6d2               MOVZX EDX,DL
0040421d  f682418f400004       TEST byte ptr [EDX + 0x408f41],0x4
00404224  740c                 JZ 0x00404232
00404226  ff01                 INC dword ptr [ECX]
00404228  85f6                 TEST ESI,ESI
0040422a  7406                 JZ 0x00404232
0040422c  8a10                 MOV DL,byte ptr [EAX]
0040422e  8816                 MOV byte ptr [ESI],DL
00404230  46                   INC ESI
00404231  40                   INC EAX
00404232  ff01                 INC dword ptr [ECX]
00404234  85f6                 TEST ESI,ESI
00404236  74d5                 JZ 0x0040420d
00404238  8a10                 MOV DL,byte ptr [EAX]
0040423a  8816                 MOV byte ptr [ESI],DL
0040423c  46                   INC ESI
0040423d  ebce                 JMP 0x0040420d
0040423f  ff01                 INC dword ptr [ECX]
00404241  85f6                 TEST ESI,ESI
00404243  7404                 JZ 0x00404249
00404245  802600               AND byte ptr [ESI],0x0
00404248  46                   INC ESI
00404249  803822               CMP byte ptr [EAX],0x22
0040424c  7546                 JNZ 0x00404294
0040424e  40                   INC EAX
0040424f  eb43                 JMP 0x00404294
00404251  ff01                 INC dword ptr [ECX]
00404253  85f6                 TEST ESI,ESI
00404255  7405                 JZ 0x0040425c
00404257  8a10                 MOV DL,byte ptr [EAX]
00404259  8816                 MOV byte ptr [ESI],DL
0040425b  46                   INC ESI
0040425c  8a10                 MOV DL,byte ptr [EAX]
0040425e  40                   INC EAX
0040425f  0fb6da               MOVZX EBX,DL
00404262  f683418f400004       TEST byte ptr [EBX + 0x408f41],0x4
00404269  740c                 JZ 0x00404277
0040426b  ff01                 INC dword ptr [ECX]
0040426d  85f6                 TEST ESI,ESI
0040426f  7405                 JZ 0x00404276
00404271  8a18                 MOV BL,byte ptr [EAX]
00404273  881e                 MOV byte ptr [ESI],BL
00404275  46                   INC ESI
00404276  40                   INC EAX
00404277  80fa20               CMP DL,0x20
0040427a  7409                 JZ 0x00404285
0040427c  84d2                 TEST DL,DL
0040427e  7409                 JZ 0x00404289
00404280  80fa09               CMP DL,0x9
00404283  75cc                 JNZ 0x00404251
00404285  84d2                 TEST DL,DL
00404287  7503                 JNZ 0x0040428c
00404289  48                   DEC EAX
0040428a  eb08                 JMP 0x00404294
0040428c  85f6                 TEST ESI,ESI
0040428e  7404                 JZ 0x00404294
00404290  8066ff00             AND byte ptr [ESI + -0x1],0x0
00404294  83651800             AND dword ptr [EBP + 0x18],0x0
00404298  803800               CMP byte ptr [EAX],0x0
0040429b  0f84e0000000         JZ 0x00404381
004042a1  8a10                 MOV DL,byte ptr [EAX]
004042a3  80fa20               CMP DL,0x20
004042a6  7405                 JZ 0x004042ad
004042a8  80fa09               CMP DL,0x9
004042ab  7503                 JNZ 0x004042b0
004042ad  40                   INC EAX
004042ae  ebf1                 JMP 0x004042a1
004042b0  803800               CMP byte ptr [EAX],0x0
004042b3  0f84c8000000         JZ 0x00404381
004042b9  85ff                 TEST EDI,EDI
004042bb  7408                 JZ 0x004042c5
004042bd  8937                 MOV dword ptr [EDI],ESI
004042bf  83c704               ADD EDI,0x4
004042c2  897d0c               MOV dword ptr [EBP + 0xc],EDI
004042c5  8b5514               MOV EDX,dword ptr [EBP + 0x14]
004042c8  ff02                 INC dword ptr [EDX]
004042ca  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
004042d1  33db                 XOR EBX,EBX
004042d3  80385c               CMP byte ptr [EAX],0x5c
004042d6  7504                 JNZ 0x004042dc
004042d8  40                   INC EAX
004042d9  43                   INC EBX
004042da  ebf7                 JMP 0x004042d3
004042dc  803822               CMP byte ptr [EAX],0x22
004042df  752c                 JNZ 0x0040430d
004042e1  f6c301               TEST BL,0x1
004042e4  7525                 JNZ 0x0040430b
004042e6  33ff                 XOR EDI,EDI
004042e8  397d18               CMP dword ptr [EBP + 0x18],EDI
004042eb  740d                 JZ 0x004042fa
004042ed  80780122             CMP byte ptr [EAX + 0x1],0x22
004042f1  8d5001               LEA EDX,[EAX + 0x1]
004042f4  7504                 JNZ 0x004042fa
004042f6  8bc2                 MOV EAX,EDX
004042f8  eb03                 JMP 0x004042fd
004042fa  897d08               MOV dword ptr [EBP + 0x8],EDI
004042fd  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00404300  33d2                 XOR EDX,EDX
00404302  395518               CMP dword ptr [EBP + 0x18],EDX
00404305  0f94c2               SETZ DL
00404308  895518               MOV dword ptr [EBP + 0x18],EDX
0040430b  d1eb                 SHR EBX,0x1
0040430d  8bd3                 MOV EDX,EBX
0040430f  4b                   DEC EBX
00404310  85d2                 TEST EDX,EDX
00404312  740e                 JZ 0x00404322
00404314  43                   INC EBX
00404315  85f6                 TEST ESI,ESI
00404317  7404                 JZ 0x0040431d
00404319  c6065c               MOV byte ptr [ESI],0x5c
0040431c  46                   INC ESI
0040431d  ff01                 INC dword ptr [ECX]
0040431f  4b                   DEC EBX
00404320  75f3                 JNZ 0x00404315
00404322  8a10                 MOV DL,byte ptr [EAX]
00404324  84d2                 TEST DL,DL
00404326  744a                 JZ 0x00404372
00404328  837d1800             CMP dword ptr [EBP + 0x18],0x0
0040432c  750a                 JNZ 0x00404338
0040432e  80fa20               CMP DL,0x20
00404331  743f                 JZ 0x00404372
00404333  80fa09               CMP DL,0x9
00404336  743a                 JZ 0x00404372
00404338  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040433c  742e                 JZ 0x0040436c
0040433e  85f6                 TEST ESI,ESI
00404340  7419                 JZ 0x0040435b
00404342  0fb6da               MOVZX EBX,DL
00404345  f683418f400004       TEST byte ptr [EBX + 0x408f41],0x4
0040434c  7406                 JZ 0x00404354
0040434e  8816                 MOV byte ptr [ESI],DL
00404350  46                   INC ESI
00404351  40                   INC EAX
00404352  ff01                 INC dword ptr [ECX]
00404354  8a10                 MOV DL,byte ptr [EAX]
00404356  8816                 MOV byte ptr [ESI],DL
00404358  46                   INC ESI
00404359  eb0f                 JMP 0x0040436a
0040435b  0fb6d2               MOVZX EDX,DL
0040435e  f682418f400004       TEST byte ptr [EDX + 0x408f41],0x4
00404365  7403                 JZ 0x0040436a
00404367  40                   INC EAX
00404368  ff01                 INC dword ptr [ECX]
0040436a  ff01                 INC dword ptr [ECX]
0040436c  40                   INC EAX
0040436d  e958ffffff           JMP 0x004042ca
00404372  85f6                 TEST ESI,ESI
00404374  7404                 JZ 0x0040437a
00404376  802600               AND byte ptr [ESI],0x0
00404379  46                   INC ESI
0040437a  ff01                 INC dword ptr [ECX]
0040437c  e917ffffff           JMP 0x00404298
00404381  85ff                 TEST EDI,EDI
00404383  7403                 JZ 0x00404388
00404385  832700               AND dword ptr [EDI],0x0
00404388  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040438b  5f                   POP EDI
0040438c  5e                   POP ESI
0040438d  5b                   POP EBX
0040438e  ff00                 INC dword ptr [EAX]
00404390  5d                   POP EBP
00404391  c3                   RET

; ==== FUNCTION FUN_00404392 entry=00404392 sig=LPSTR __stdcall FUN_00404392(void)
00404392  51                   PUSH ECX
00404393  51                   PUSH ECX
00404394  a1cc8d4000           MOV EAX,[0x00408dcc]
00404399  53                   PUSH EBX
0040439a  55                   PUSH EBP
0040439b  8b2dac704000         MOV EBP,dword ptr [0x004070ac]
004043a1  56                   PUSH ESI
004043a2  57                   PUSH EDI
004043a3  33db                 XOR EBX,EBX
004043a5  33f6                 XOR ESI,ESI
004043a7  33ff                 XOR EDI,EDI
004043a9  3bc3                 CMP EAX,EBX
004043ab  7533                 JNZ 0x004043e0
004043ad  ffd5                 CALL EBP
004043af  8bf0                 MOV ESI,EAX
004043b1  3bf3                 CMP ESI,EBX
004043b3  740c                 JZ 0x004043c1
004043b5  c705cc8d400001000000 MOV dword ptr [0x00408dcc],0x1
004043bf  eb28                 JMP 0x004043e9
004043c1  ff15e0704000         CALL dword ptr [0x004070e0]
004043c7  8bf8                 MOV EDI,EAX
004043c9  3bfb                 CMP EDI,EBX
004043cb  0f84ea000000         JZ 0x004044bb
004043d1  c705cc8d400002000000 MOV dword ptr [0x00408dcc],0x2
004043db  e98f000000           JMP 0x0040446f
004043e0  83f801               CMP EAX,0x1
004043e3  0f8581000000         JNZ 0x0040446a
004043e9  3bf3                 CMP ESI,EBX
004043eb  750c                 JNZ 0x004043f9
004043ed  ffd5                 CALL EBP
004043ef  8bf0                 MOV ESI,EAX
004043f1  3bf3                 CMP ESI,EBX
004043f3  0f84c2000000         JZ 0x004044bb
004043f9  66391e               CMP word ptr [ESI],BX
004043fc  8bc6                 MOV EAX,ESI
004043fe  740e                 JZ 0x0040440e
00404400  40                   INC EAX
00404401  40                   INC EAX
00404402  663918               CMP word ptr [EAX],BX
00404405  75f9                 JNZ 0x00404400
00404407  40                   INC EAX
00404408  40                   INC EAX
00404409  663918               CMP word ptr [EAX],BX
0040440c  75f2                 JNZ 0x00404400
0040440e  2bc6                 SUB EAX,ESI
00404410  8b3ddc704000         MOV EDI,dword ptr [0x004070dc]
00404416  d1f8                 SAR EAX,0x1
00404418  53                   PUSH EBX
00404419  53                   PUSH EBX
0040441a  40                   INC EAX
0040441b  53                   PUSH EBX
0040441c  53                   PUSH EBX
0040441d  50                   PUSH EAX
0040441e  56                   PUSH ESI
0040441f  53                   PUSH EBX
00404420  53                   PUSH EBX
00404421  89442434             MOV dword ptr [ESP + 0x34],EAX
00404425  ffd7                 CALL EDI
00404427  8be8                 MOV EBP,EAX
00404429  3beb                 CMP EBP,EBX
0040442b  7432                 JZ 0x0040445f
0040442d  55                   PUSH EBP
0040442e  e885d6ffff           CALL 0x00401ab8
00404433  3bc3                 CMP EAX,EBX
00404435  59                   POP ECX
00404436  89442410             MOV dword ptr [ESP + 0x10],EAX
0040443a  7423                 JZ 0x0040445f
0040443c  53                   PUSH EBX
0040443d  53                   PUSH EBX
0040443e  55                   PUSH EBP
0040443f  50                   PUSH EAX
00404440  ff742424             PUSH dword ptr [ESP + 0x24]
00404444  56                   PUSH ESI
00404445  53                   PUSH EBX
00404446  53                   PUSH EBX
00404447  ffd7                 CALL EDI
00404449  85c0                 TEST EAX,EAX
0040444b  750e                 JNZ 0x0040445b
0040444d  ff742410             PUSH dword ptr [ESP + 0x10]
00404451  e833d6ffff           CALL 0x00401a89
00404456  59                   POP ECX
00404457  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040445b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040445f  56                   PUSH ESI
00404460  ff15d8704000         CALL dword ptr [0x004070d8]
00404466  8bc3                 MOV EAX,EBX
00404468  eb53                 JMP 0x004044bd
0040446a  83f802               CMP EAX,0x2
0040446d  754c                 JNZ 0x004044bb
0040446f  3bfb                 CMP EDI,EBX
00404471  750c                 JNZ 0x0040447f
00404473  ff15e0704000         CALL dword ptr [0x004070e0]
00404479  8bf8                 MOV EDI,EAX
0040447b  3bfb                 CMP EDI,EBX
0040447d  743c                 JZ 0x004044bb
0040447f  381f                 CMP byte ptr [EDI],BL
00404481  8bc7                 MOV EAX,EDI
00404483  740a                 JZ 0x0040448f
00404485  40                   INC EAX
00404486  3818                 CMP byte ptr [EAX],BL
00404488  75fb                 JNZ 0x00404485
0040448a  40                   INC EAX
0040448b  3818                 CMP byte ptr [EAX],BL
0040448d  75f6                 JNZ 0x00404485
0040448f  2bc7                 SUB EAX,EDI
00404491  40                   INC EAX
00404492  8be8                 MOV EBP,EAX
00404494  55                   PUSH EBP
00404495  e81ed6ffff           CALL 0x00401ab8
0040449a  8bf0                 MOV ESI,EAX
0040449c  59                   POP ECX
0040449d  3bf3                 CMP ESI,EBX
0040449f  7504                 JNZ 0x004044a5
004044a1  33f6                 XOR ESI,ESI
004044a3  eb0b                 JMP 0x004044b0
004044a5  55                   PUSH EBP
004044a6  57                   PUSH EDI
004044a7  56                   PUSH ESI
004044a8  e8b3e2ffff           CALL 0x00402760
004044ad  83c40c               ADD ESP,0xc
004044b0  57                   PUSH EDI
004044b1  ff15d4704000         CALL dword ptr [0x004070d4]
004044b7  8bc6                 MOV EAX,ESI
004044b9  eb02                 JMP 0x004044bd
004044bb  33c0                 XOR EAX,EAX
004044bd  5f                   POP EDI
004044be  5e                   POP ESI
004044bf  5d                   POP EBP
004044c0  5b                   POP EBX
004044c1  59                   POP ECX
004044c2  59                   POP ECX
004044c3  c3                   RET

; ==== FUNCTION __global_unwind2 entry=004044c4 sig=undefined __cdecl __global_unwind2(PVOID param_1)
004044c4  55                   PUSH EBP
004044c5  8bec                 MOV EBP,ESP
004044c7  53                   PUSH EBX
004044c8  56                   PUSH ESI
004044c9  57                   PUSH EDI
004044ca  55                   PUSH EBP
004044cb  6a00                 PUSH 0x0
004044cd  6a00                 PUSH 0x0
004044cf  68dc444000           PUSH 0x4044dc
004044d4  ff7508               PUSH dword ptr [EBP + 0x8]
004044d7  e8c41a0000           CALL 0x00405fa0
004044dc  5d                   POP EBP
004044dd  5f                   POP EDI
004044de  5e                   POP ESI
004044df  5b                   POP EBX
004044e0  8be5                 MOV ESP,EBP
004044e2  5d                   POP EBP
004044e3  c3                   RET

; ==== FUNCTION FUN_004044e4 entry=004044e4 sig=undefined4 __cdecl FUN_004044e4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
004044e4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004044e8  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
004044ef  b801000000           MOV EAX,0x1
004044f4  740f                 JZ 0x00404505
004044f6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004044fa  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004044fe  8902                 MOV dword ptr [EDX],EAX
00404500  b803000000           MOV EAX,0x3
00404505  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00404506 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00404506  53                   PUSH EBX
00404507  56                   PUSH ESI
00404508  57                   PUSH EDI
00404509  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040450d  50                   PUSH EAX
0040450e  6afe                 PUSH -0x2
00404510  68e4444000           PUSH 0x4044e4
00404515  64ff3500000000       PUSH dword ptr FS:[0x0]
0040451c  64892500000000       MOV dword ptr FS:[0x0],ESP
00404523  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00404527  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040452a  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040452d  83feff               CMP ESI,-0x1
00404530  742e                 JZ 0x00404560
00404532  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00404536  7428                 JZ 0x00404560
00404538  8d3476               LEA ESI,[ESI + ESI*0x2]
0040453b  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040453e  894c2408             MOV dword ptr [ESP + 0x8],ECX
00404542  89480c               MOV dword ptr [EAX + 0xc],ECX
00404545  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040454a  7512                 JNZ 0x0040455e
0040454c  6801010000           PUSH 0x101
00404551  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00404555  e840000000           CALL 0x0040459a
0040455a  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040455e  ebc3                 JMP 0x00404523
00404560  648f0500000000       POP dword ptr FS:[0x0]
00404567  83c40c               ADD ESP,0xc
0040456a  5f                   POP EDI
0040456b  5e                   POP ESI
0040456c  5b                   POP EBX
0040456d  c3                   RET

; ==== FUNCTION FUN_0040456e entry=0040456e sig=undefined4 __stdcall FUN_0040456e(void)
0040456e  33c0                 XOR EAX,EAX
00404570  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00404577  817904e4444000       CMP dword ptr [ECX + 0x4],0x4044e4
0040457e  7510                 JNZ 0x00404590
00404580  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00404583  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00404586  395108               CMP dword ptr [ECX + 0x8],EDX
00404589  7505                 JNZ 0x00404590
0040458b  b801000000           MOV EAX,0x1
00404590  c3                   RET

; ==== FUNCTION FUN_00404591 entry=00404591 sig=undefined FUN_00404591(void)
00404591  53                   PUSH EBX
00404592  51                   PUSH ECX
00404593  bbb0844000           MOV EBX,0x4084b0
00404598  eb0a                 JMP 0x004045a4

; ==== FUNCTION FUN_0040459a entry=0040459a sig=undefined __stdcall FUN_0040459a(void)
0040459a  53                   PUSH EBX
0040459b  51                   PUSH ECX
0040459c  bbb0844000           MOV EBX,0x4084b0
004045a1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004045a4  894b08               MOV dword ptr [EBX + 0x8],ECX
004045a7  894304               MOV dword ptr [EBX + 0x4],EAX
004045aa  896b0c               MOV dword ptr [EBX + 0xc],EBP
004045ad  59                   POP ECX
004045ae  5b                   POP EBX
004045af  c20400               RET 0x4
; undefined 10 bytes at 004045b2

; ==== FUNCTION FUN_004045bc entry=004045bc sig=undefined4 __cdecl FUN_004045bc(int param_1, PVOID param_2, undefined4 param_3)
004045bc  55                   PUSH EBP
004045bd  8bec                 MOV EBP,ESP
004045bf  83ec08               SUB ESP,0x8
004045c2  53                   PUSH EBX
004045c3  56                   PUSH ESI
004045c4  57                   PUSH EDI
004045c5  55                   PUSH EBP
004045c6  fc                   CLD
004045c7  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004045ca  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004045cd  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
004045d4  0f8582000000         JNZ 0x0040465c
004045da  8945f8               MOV dword ptr [EBP + -0x8],EAX
004045dd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004045e0  8945fc               MOV dword ptr [EBP + -0x4],EAX
004045e3  8d45f8               LEA EAX,[EBP + -0x8]
004045e6  8943fc               MOV dword ptr [EBX + -0x4],EAX
004045e9  8b730c               MOV ESI,dword ptr [EBX + 0xc]
004045ec  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004045ef  83feff               CMP ESI,-0x1
004045f2  7461                 JZ 0x00404655
004045f4  8d0c76               LEA ECX,[ESI + ESI*0x2]
004045f7  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
004045fc  7445                 JZ 0x00404643
004045fe  56                   PUSH ESI
004045ff  55                   PUSH EBP
00404600  8d6b10               LEA EBP,[EBX + 0x10]
00404603  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00404607  5d                   POP EBP
00404608  5e                   POP ESI
00404609  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040460c  0bc0                 OR EAX,EAX
0040460e  7433                 JZ 0x00404643
00404610  783c                 JS 0x0040464e
00404612  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00404615  53                   PUSH EBX
00404616  e8a9feffff           CALL 0x004044c4
0040461b  83c404               ADD ESP,0x4
0040461e  8d6b10               LEA EBP,[EBX + 0x10]
00404621  56                   PUSH ESI
00404622  53                   PUSH EBX
00404623  e8defeffff           CALL 0x00404506
00404628  83c408               ADD ESP,0x8
0040462b  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040462e  6a01                 PUSH 0x1
00404630  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00404634  e861ffffff           CALL 0x0040459a
00404639  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040463c  89430c               MOV dword ptr [EBX + 0xc],EAX
0040463f  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00404643  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00404646  8d0c76               LEA ECX,[ESI + ESI*0x2]
00404649  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040464c  eba1                 JMP 0x004045ef
0040464e  b800000000           MOV EAX,0x0
00404653  eb1c                 JMP 0x00404671
00404655  b801000000           MOV EAX,0x1
0040465a  eb15                 JMP 0x00404671
0040465c  55                   PUSH EBP
0040465d  8d6b10               LEA EBP,[EBX + 0x10]
00404660  6aff                 PUSH -0x1
00404662  53                   PUSH EBX
00404663  e89efeffff           CALL 0x00404506
00404668  83c408               ADD ESP,0x8
0040466b  5d                   POP EBP
0040466c  b801000000           MOV EAX,0x1
00404671  5d                   POP EBP
00404672  5f                   POP EDI
00404673  5e                   POP ESI
00404674  5b                   POP EBX
00404675  8be5                 MOV ESP,EBP
00404677  5d                   POP EBP
00404678  c3                   RET

; ==== FUNCTION FUN_00404679 entry=00404679 sig=undefined __stdcall FUN_00404679(int param_1)
00404679  55                   PUSH EBP
0040467a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040467e  8b29                 MOV EBP,dword ptr [ECX]
00404680  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00404683  50                   PUSH EAX
00404684  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00404687  50                   PUSH EAX
00404688  e879feffff           CALL 0x00404506
0040468d  83c408               ADD ESP,0x8
00404690  5d                   POP EBP
00404691  c20400               RET 0x4

; ==== FUNCTION FUN_00404694 entry=00404694 sig=undefined __stdcall FUN_00404694(void)
00404694  a1b88c4000           MOV EAX,[0x00408cb8]
00404699  83f801               CMP EAX,0x1
0040469c  740d                 JZ 0x004046ab
0040469e  85c0                 TEST EAX,EAX
004046a0  752a                 JNZ 0x004046cc
004046a2  833da482400001       CMP dword ptr [0x004082a4],0x1
004046a9  7521                 JNZ 0x004046cc
004046ab  68fc000000           PUSH 0xfc
004046b0  e818000000           CALL 0x004046cd
004046b5  a1d08d4000           MOV EAX,[0x00408dd0]
004046ba  59                   POP ECX
004046bb  85c0                 TEST EAX,EAX
004046bd  7402                 JZ 0x004046c1
004046bf  ffd0                 CALL EAX
004046c1  68ff000000           PUSH 0xff
004046c6  e802000000           CALL 0x004046cd
004046cb  59                   POP ECX
004046cc  c3                   RET

; ==== FUNCTION FUN_004046cd entry=004046cd sig=undefined __cdecl FUN_004046cd(DWORD param_1)
004046cd  55                   PUSH EBP
004046ce  8bec                 MOV EBP,ESP
004046d0  81eca4010000         SUB ESP,0x1a4
004046d6  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004046d9  33c9                 XOR ECX,ECX
004046db  b8c0844000           MOV EAX,0x4084c0
004046e0  3b10                 CMP EDX,dword ptr [EAX]
004046e2  740b                 JZ 0x004046ef
004046e4  83c008               ADD EAX,0x8
004046e7  41                   INC ECX
004046e8  3d50854000           CMP EAX,0x408550
004046ed  7cf1                 JL 0x004046e0
004046ef  56                   PUSH ESI
004046f0  8bf1                 MOV ESI,ECX
004046f2  c1e603               SHL ESI,0x3
004046f5  3b96c0844000         CMP EDX,dword ptr [ESI + 0x4084c0]
004046fb  0f851c010000         JNZ 0x0040481d
00404701  a1b88c4000           MOV EAX,[0x00408cb8]
00404706  83f801               CMP EAX,0x1
00404709  0f84e8000000         JZ 0x004047f7
0040470f  85c0                 TEST EAX,EAX
00404711  750d                 JNZ 0x00404720
00404713  833da482400001       CMP dword ptr [0x004082a4],0x1
0040471a  0f84d7000000         JZ 0x004047f7
00404720  81fafc000000         CMP EDX,0xfc
00404726  0f84f1000000         JZ 0x0040481d
0040472c  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00404732  6804010000           PUSH 0x104
00404737  50                   PUSH EAX
00404738  6a00                 PUSH 0x0
0040473a  ff15d0704000         CALL dword ptr [0x004070d0]
00404740  85c0                 TEST EAX,EAX
00404742  7513                 JNZ 0x00404757
00404744  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040474a  6898744000           PUSH 0x407498
0040474f  50                   PUSH EAX
00404750  e80b100000           CALL 0x00405760
00404755  59                   POP ECX
00404756  59                   POP ECX
00404757  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040475d  57                   PUSH EDI
0040475e  50                   PUSH EAX
0040475f  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
00404765  e8d60d0000           CALL 0x00405540
0040476a  40                   INC EAX
0040476b  59                   POP ECX
0040476c  83f83c               CMP EAX,0x3c
0040476f  7629                 JBE 0x0040479a
00404771  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00404777  50                   PUSH EAX
00404778  e8c30d0000           CALL 0x00405540
0040477d  8bf8                 MOV EDI,EAX
0040477f  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00404785  83e83b               SUB EAX,0x3b
00404788  6a03                 PUSH 0x3
0040478a  03f8                 ADD EDI,EAX
0040478c  6894744000           PUSH 0x407494
00404791  57                   PUSH EDI
00404792  e899d3ffff           CALL 0x00401b30
00404797  83c410               ADD ESP,0x10
0040479a  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004047a0  6878744000           PUSH 0x407478
004047a5  50                   PUSH EAX
004047a6  e8b50f0000           CALL 0x00405760
004047ab  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004047b1  57                   PUSH EDI
004047b2  50                   PUSH EAX
004047b3  e8b80f0000           CALL 0x00405770
004047b8  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004047be  6874744000           PUSH 0x407474
004047c3  50                   PUSH EAX
004047c4  e8a70f0000           CALL 0x00405770
004047c9  ffb6c4844000         PUSH dword ptr [ESI + 0x4084c4]
004047cf  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004047d5  50                   PUSH EAX
004047d6  e8950f0000           CALL 0x00405770
004047db  6810200100           PUSH 0x12010
004047e0  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004047e6  684c744000           PUSH 0x40744c
004047eb  50                   PUSH EAX
004047ec  e85f100000           CALL 0x00405850
004047f1  83c42c               ADD ESP,0x2c
004047f4  5f                   POP EDI
004047f5  eb26                 JMP 0x0040481d
004047f7  8d4508               LEA EAX,[EBP + 0x8]
004047fa  8db6c4844000         LEA ESI,[ESI + 0x4084c4]
00404800  6a00                 PUSH 0x0
00404802  50                   PUSH EAX
00404803  ff36                 PUSH dword ptr [ESI]
00404805  e8360d0000           CALL 0x00405540
0040480a  59                   POP ECX
0040480b  50                   PUSH EAX
0040480c  ff36                 PUSH dword ptr [ESI]
0040480e  6af4                 PUSH -0xc
00404810  ff15a8704000         CALL dword ptr [0x004070a8]
00404816  50                   PUSH EAX
00404817  ff15b8704000         CALL dword ptr [0x004070b8]
0040481d  5e                   POP ESI
0040481e  c9                   LEAVE
0040481f  c3                   RET

; ==== FUNCTION FUN_00404820 entry=00404820 sig=int __stdcall FUN_00404820(void)
00404820  53                   PUSH EBX
00404821  56                   PUSH ESI
00404822  57                   PUSH EDI
00404823  83cbff               OR EBX,0xffffffff
00404826  33ff                 XOR EDI,EDI
00404828  33f6                 XOR ESI,ESI
0040482a  b980a04000           MOV ECX,0x40a080
0040482f  8b01                 MOV EAX,dword ptr [ECX]
00404831  85c0                 TEST EAX,EAX
00404833  7437                 JZ 0x0040486c
00404835  8d9000010000         LEA EDX,[EAX + 0x100]
0040483b  3bc2                 CMP EAX,EDX
0040483d  731c                 JNC 0x0040485b
0040483f  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404843  7405                 JZ 0x0040484a
00404845  83c008               ADD EAX,0x8
00404848  ebf1                 JMP 0x0040483b
0040484a  8308ff               OR dword ptr [EAX],0xffffffff
0040484d  2b01                 SUB EAX,dword ptr [ECX]
0040484f  c1f803               SAR EAX,0x3
00404852  03c6                 ADD EAX,ESI
00404854  8bd8                 MOV EBX,EAX
00404856  83fbff               CMP EBX,-0x1
00404859  7554                 JNZ 0x004048af
0040485b  83c104               ADD ECX,0x4
0040485e  47                   INC EDI
0040485f  83c620               ADD ESI,0x20
00404862  81f980a14000         CMP ECX,0x40a180
00404868  7cc5                 JL 0x0040482f
0040486a  eb43                 JMP 0x004048af
0040486c  be00010000           MOV ESI,0x100
00404871  56                   PUSH ESI
00404872  e841d2ffff           CALL 0x00401ab8
00404877  85c0                 TEST EAX,EAX
00404879  59                   POP ECX
0040487a  7433                 JZ 0x004048af
0040487c  830580a1400020       ADD dword ptr [0x0040a180],0x20
00404883  8d0cbd80a04000       LEA ECX,[EDI*0x4 + 0x40a080]
0040488a  8d9000010000         LEA EDX,[EAX + 0x100]
00404890  8901                 MOV dword ptr [ECX],EAX
00404892  3bc2                 CMP EAX,EDX
00404894  7314                 JNC 0x004048aa
00404896  80600400             AND byte ptr [EAX + 0x4],0x0
0040489a  8308ff               OR dword ptr [EAX],0xffffffff
0040489d  c640050a             MOV byte ptr [EAX + 0x5],0xa
004048a1  8b11                 MOV EDX,dword ptr [ECX]
004048a3  83c008               ADD EAX,0x8
004048a6  03d6                 ADD EDX,ESI
004048a8  ebe8                 JMP 0x00404892
004048aa  c1e705               SHL EDI,0x5
004048ad  8bdf                 MOV EBX,EDI
004048af  5f                   POP EDI
004048b0  8bc3                 MOV EAX,EBX
004048b2  5e                   POP ESI
004048b3  5b                   POP EBX
004048b4  c3                   RET

; ==== FUNCTION FUN_004048b5 entry=004048b5 sig=undefined4 __cdecl FUN_004048b5(uint param_1, HANDLE param_2)
004048b5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004048b9  56                   PUSH ESI
004048ba  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
004048c0  57                   PUSH EDI
004048c1  7352                 JNC 0x00404915
004048c3  8bc8                 MOV ECX,EAX
004048c5  8bf0                 MOV ESI,EAX
004048c7  c1f905               SAR ECX,0x5
004048ca  83e61f               AND ESI,0x1f
004048cd  8d3c8d80a04000       LEA EDI,[ECX*0x4 + 0x40a080]
004048d4  c1e603               SHL ESI,0x3
004048d7  8b0f                 MOV ECX,dword ptr [EDI]
004048d9  833c31ff             CMP dword ptr [ECX + ESI*0x1],-0x1
004048dd  7536                 JNZ 0x00404915
004048df  833da482400001       CMP dword ptr [0x004082a4],0x1
004048e6  53                   PUSH EBX
004048e7  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004048eb  751e                 JNZ 0x0040490b
004048ed  83e800               SUB EAX,0x0
004048f0  7410                 JZ 0x00404902
004048f2  48                   DEC EAX
004048f3  7408                 JZ 0x004048fd
004048f5  48                   DEC EAX
004048f6  7513                 JNZ 0x0040490b
004048f8  53                   PUSH EBX
004048f9  6af4                 PUSH -0xc
004048fb  eb08                 JMP 0x00404905
004048fd  53                   PUSH EBX
004048fe  6af5                 PUSH -0xb
00404900  eb03                 JMP 0x00404905
00404902  53                   PUSH EBX
00404903  6af6                 PUSH -0xa
00404905  ff1574704000         CALL dword ptr [0x00407074]
0040490b  8b07                 MOV EAX,dword ptr [EDI]
0040490d  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
00404910  33c0                 XOR EAX,EAX
00404912  5b                   POP EBX
00404913  eb14                 JMP 0x00404929
00404915  8325688c400000       AND dword ptr [0x00408c68],0x0
0040491c  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00404926  83c8ff               OR EAX,0xffffffff
00404929  5f                   POP EDI
0040492a  5e                   POP ESI
0040492b  c3                   RET

; ==== FUNCTION FUN_0040492c entry=0040492c sig=undefined4 __cdecl FUN_0040492c(uint param_1)
0040492c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404930  56                   PUSH ESI
00404931  3b0d80a14000         CMP ECX,dword ptr [0x0040a180]
00404937  57                   PUSH EDI
00404938  7355                 JNC 0x0040498f
0040493a  8bc1                 MOV EAX,ECX
0040493c  8bf1                 MOV ESI,ECX
0040493e  c1f805               SAR EAX,0x5
00404941  83e61f               AND ESI,0x1f
00404944  8d3c8580a04000       LEA EDI,[EAX*0x4 + 0x40a080]
0040494b  c1e603               SHL ESI,0x3
0040494e  8b07                 MOV EAX,dword ptr [EDI]
00404950  03c6                 ADD EAX,ESI
00404952  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404956  7437                 JZ 0x0040498f
00404958  8338ff               CMP dword ptr [EAX],-0x1
0040495b  7432                 JZ 0x0040498f
0040495d  833da482400001       CMP dword ptr [0x004082a4],0x1
00404964  751f                 JNZ 0x00404985
00404966  33c0                 XOR EAX,EAX
00404968  2bc8                 SUB ECX,EAX
0040496a  7410                 JZ 0x0040497c
0040496c  49                   DEC ECX
0040496d  7408                 JZ 0x00404977
0040496f  49                   DEC ECX
00404970  7513                 JNZ 0x00404985
00404972  50                   PUSH EAX
00404973  6af4                 PUSH -0xc
00404975  eb08                 JMP 0x0040497f
00404977  50                   PUSH EAX
00404978  6af5                 PUSH -0xb
0040497a  eb03                 JMP 0x0040497f
0040497c  50                   PUSH EAX
0040497d  6af6                 PUSH -0xa
0040497f  ff1574704000         CALL dword ptr [0x00407074]
00404985  8b07                 MOV EAX,dword ptr [EDI]
00404987  830c30ff             OR dword ptr [EAX + ESI*0x1],0xffffffff
0040498b  33c0                 XOR EAX,EAX
0040498d  eb14                 JMP 0x004049a3
0040498f  8325688c400000       AND dword ptr [0x00408c68],0x0
00404996  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
004049a0  83c8ff               OR EAX,0xffffffff
004049a3  5f                   POP EDI
004049a4  5e                   POP ESI
004049a5  c3                   RET

; ==== FUNCTION FUN_004049a6 entry=004049a6 sig=undefined4 __cdecl FUN_004049a6(uint param_1)
004049a6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004049aa  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
004049b0  731c                 JNC 0x004049ce
004049b2  8bc8                 MOV ECX,EAX
004049b4  83e01f               AND EAX,0x1f
004049b7  c1f905               SAR ECX,0x5
004049ba  8b0c8d80a04000       MOV ECX,dword ptr [ECX*0x4 + 0x40a080]
004049c1  f644c10401           TEST byte ptr [ECX + EAX*0x8 + 0x4],0x1
004049c6  8d04c1               LEA EAX,[ECX + EAX*0x8]
004049c9  7403                 JZ 0x004049ce
004049cb  8b00                 MOV EAX,dword ptr [EAX]
004049cd  c3                   RET
004049ce  8325688c400000       AND dword ptr [0x00408c68],0x0
004049d5  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
004049df  83c8ff               OR EAX,0xffffffff
004049e2  c3                   RET

; ==== FUNCTION FUN_004049e3 entry=004049e3 sig=undefined4 __cdecl FUN_004049e3(uint param_1)
004049e3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004049e7  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
004049ed  733d                 JNC 0x00404a2c
004049ef  8bc8                 MOV ECX,EAX
004049f1  8bd0                 MOV EDX,EAX
004049f3  c1f905               SAR ECX,0x5
004049f6  83e21f               AND EDX,0x1f
004049f9  8b0c8d80a04000       MOV ECX,dword ptr [ECX*0x4 + 0x40a080]
00404a00  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00404a05  7425                 JZ 0x00404a2c
00404a07  50                   PUSH EAX
00404a08  e899ffffff           CALL 0x004049a6
00404a0d  59                   POP ECX
00404a0e  50                   PUSH EAX
00404a0f  ff1570704000         CALL dword ptr [0x00407070]
00404a15  85c0                 TEST EAX,EAX
00404a17  7508                 JNZ 0x00404a21
00404a19  ff157c704000         CALL dword ptr [0x0040707c]
00404a1f  eb02                 JMP 0x00404a23
00404a21  33c0                 XOR EAX,EAX
00404a23  85c0                 TEST EAX,EAX
00404a25  7412                 JZ 0x00404a39
00404a27  a3688c4000           MOV [0x00408c68],EAX
00404a2c  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00404a36  83c8ff               OR EAX,0xffffffff
00404a39  c3                   RET

; ==== FUNCTION FUN_00404a3a entry=00404a3a sig=undefined __stdcall FUN_00404a3a(void)
00404a3a  a160a04000           MOV EAX,[0x0040a060]
00404a3f  56                   PUSH ESI
00404a40  6a14                 PUSH 0x14
00404a42  85c0                 TEST EAX,EAX
00404a44  5e                   POP ESI
00404a45  7507                 JNZ 0x00404a4e
00404a47  b800020000           MOV EAX,0x200
00404a4c  eb06                 JMP 0x00404a54
00404a4e  3bc6                 CMP EAX,ESI
00404a50  7d07                 JGE 0x00404a59
00404a52  8bc6                 MOV EAX,ESI
00404a54  a360a04000           MOV [0x0040a060],EAX
00404a59  6a04                 PUSH 0x4
00404a5b  50                   PUSH EAX
00404a5c  e8780e0000           CALL 0x004058d9
00404a61  59                   POP ECX
00404a62  a348904000           MOV [0x00409048],EAX
00404a67  85c0                 TEST EAX,EAX
00404a69  59                   POP ECX
00404a6a  7521                 JNZ 0x00404a8d
00404a6c  6a04                 PUSH 0x4
00404a6e  56                   PUSH ESI
00404a6f  893560a04000         MOV dword ptr [0x0040a060],ESI
00404a75  e85f0e0000           CALL 0x004058d9
00404a7a  59                   POP ECX
00404a7b  a348904000           MOV [0x00409048],EAX
00404a80  85c0                 TEST EAX,EAX
00404a82  59                   POP ECX
00404a83  7508                 JNZ 0x00404a8d
00404a85  6a1a                 PUSH 0x1a
00404a87  e87cd4ffff           CALL 0x00401f08
00404a8c  59                   POP ECX
00404a8d  33c9                 XOR ECX,ECX
00404a8f  b850854000           MOV EAX,0x408550
00404a94  8b1548904000         MOV EDX,dword ptr [0x00409048]
00404a9a  890411               MOV dword ptr [ECX + EDX*0x1],EAX
00404a9d  83c020               ADD EAX,0x20
00404aa0  83c104               ADD ECX,0x4
00404aa3  3dd0874000           CMP EAX,0x4087d0
00404aa8  7cea                 JL 0x00404a94
00404aaa  33d2                 XOR EDX,EDX
00404aac  b960854000           MOV ECX,0x408560
00404ab1  8bc2                 MOV EAX,EDX
00404ab3  8bf2                 MOV ESI,EDX
00404ab5  c1f805               SAR EAX,0x5
00404ab8  83e61f               AND ESI,0x1f
00404abb  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
00404ac2  8b04f0               MOV EAX,dword ptr [EAX + ESI*0x8]
00404ac5  83f8ff               CMP EAX,-0x1
00404ac8  7404                 JZ 0x00404ace
00404aca  85c0                 TEST EAX,EAX
00404acc  7503                 JNZ 0x00404ad1
00404ace  8309ff               OR dword ptr [ECX],0xffffffff
00404ad1  83c120               ADD ECX,0x20
00404ad4  42                   INC EDX
00404ad5  81f9c0854000         CMP ECX,0x4085c0
00404adb  7cd4                 JL 0x00404ab1
00404add  5e                   POP ESI
00404ade  c3                   RET

; ==== FUNCTION FUN_00404adf entry=00404adf sig=undefined FUN_00404adf(void)
00404adf  e8e2d5ffff           CALL 0x004020c6
00404ae4  803da48c400000       CMP byte ptr [0x00408ca4],0x0
00404aeb  7405                 JZ 0x00404af2
00404aed  e9640e0000           JMP 0x00405956
00404af2  c3                   RET

; ==== FUNCTION FUN_00404af3 entry=00404af3 sig=uint __cdecl FUN_00404af3(LPCSTR param_1, uint param_2, uint param_3, uint param_4)
00404af3  55                   PUSH EBP
00404af4  8bec                 MOV EBP,ESP
00404af6  83ec1c               SUB ESP,0x1c
00404af9  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00404afc  53                   PUSH EBX
00404afd  33db                 XOR EBX,EBX
00404aff  56                   PUSH ESI
00404b00  f6c180               TEST CL,0x80
00404b03  57                   PUSH EDI
00404b04  c745e40c000000       MOV dword ptr [EBP + -0x1c],0xc
00404b0b  895de8               MOV dword ptr [EBP + -0x18],EBX
00404b0e  7409                 JZ 0x00404b19
00404b10  895dec               MOV dword ptr [EBP + -0x14],EBX
00404b13  c645ff10             MOV byte ptr [EBP + -0x1],0x10
00404b17  eb0b                 JMP 0x00404b24
00404b19  8065ff00             AND byte ptr [EBP + -0x1],0x0
00404b1d  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
00404b24  b800800000           MOV EAX,0x8000
00404b29  85c8                 TEST EAX,ECX
00404b2b  7511                 JNZ 0x00404b3e
00404b2d  f6c540               TEST CH,0x40
00404b30  7508                 JNZ 0x00404b3a
00404b32  3905ec8d4000         CMP dword ptr [0x00408dec],EAX
00404b38  7404                 JZ 0x00404b3e
00404b3a  804dff80             OR byte ptr [EBP + -0x1],0x80
00404b3e  6a03                 PUSH 0x3
00404b40  8bc1                 MOV EAX,ECX
00404b42  5e                   POP ESI
00404b43  23c6                 AND EAX,ESI
00404b45  2bc3                 SUB EAX,EBX
00404b47  742d                 JZ 0x00404b76
00404b49  48                   DEC EAX
00404b4a  7421                 JZ 0x00404b6d
00404b4c  48                   DEC EAX
00404b4d  7415                 JZ 0x00404b64
00404b4f  c705648c400016000000 MOV dword ptr [0x00408c64],0x16
00404b59  891d688c4000         MOV dword ptr [0x00408c68],EBX
00404b5f  e925020000           JMP 0x00404d89
00404b64  c745f4000000c0       MOV dword ptr [EBP + -0xc],0xc0000000
00404b6b  eb10                 JMP 0x00404b7d
00404b6d  c745f400000040       MOV dword ptr [EBP + -0xc],0x40000000
00404b74  eb07                 JMP 0x00404b7d
00404b76  c745f400000080       MOV dword ptr [EBP + -0xc],0x80000000
00404b7d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00404b80  83f810               CMP EAX,0x10
00404b83  7426                 JZ 0x00404bab
00404b85  83f820               CMP EAX,0x20
00404b88  7418                 JZ 0x00404ba2
00404b8a  83f830               CMP EAX,0x30
00404b8d  740a                 JZ 0x00404b99
00404b8f  83f840               CMP EAX,0x40
00404b92  75bb                 JNZ 0x00404b4f
00404b94  8975f0               MOV dword ptr [EBP + -0x10],ESI
00404b97  eb15                 JMP 0x00404bae
00404b99  c745f002000000       MOV dword ptr [EBP + -0x10],0x2
00404ba0  eb0c                 JMP 0x00404bae
00404ba2  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00404ba9  eb03                 JMP 0x00404bae
00404bab  895df0               MOV dword ptr [EBP + -0x10],EBX
00404bae  ba00070000           MOV EDX,0x700
00404bb3  b800040000           MOV EAX,0x400
00404bb8  23ca                 AND ECX,EDX
00404bba  bf00010000           MOV EDI,0x100
00404bbf  3bc8                 CMP ECX,EAX
00404bc1  7f35                 JG 0x00404bf8
00404bc3  742e                 JZ 0x00404bf3
00404bc5  3bcb                 CMP ECX,EBX
00404bc7  742a                 JZ 0x00404bf3
00404bc9  3bcf                 CMP ECX,EDI
00404bcb  741d                 JZ 0x00404bea
00404bcd  81f900020000         CMP ECX,0x200
00404bd3  743c                 JZ 0x00404c11
00404bd5  81f900030000         CMP ECX,0x300
00404bdb  0f856effffff         JNZ 0x00404b4f
00404be1  c745f802000000       MOV dword ptr [EBP + -0x8],0x2
00404be8  eb37                 JMP 0x00404c21
00404bea  c745f804000000       MOV dword ptr [EBP + -0x8],0x4
00404bf1  eb2e                 JMP 0x00404c21
00404bf3  8975f8               MOV dword ptr [EBP + -0x8],ESI
00404bf6  eb29                 JMP 0x00404c21
00404bf8  81f900050000         CMP ECX,0x500
00404bfe  741a                 JZ 0x00404c1a
00404c00  81f900060000         CMP ECX,0x600
00404c06  7409                 JZ 0x00404c11
00404c08  3bca                 CMP ECX,EDX
00404c0a  740e                 JZ 0x00404c1a
00404c0c  e93effffff           JMP 0x00404b4f
00404c11  c745f805000000       MOV dword ptr [EBP + -0x8],0x5
00404c18  eb07                 JMP 0x00404c21
00404c1a  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00404c21  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00404c24  be80000000           MOV ESI,0x80
00404c29  85c7                 TEST EDI,EAX
00404c2b  7413                 JZ 0x00404c40
00404c2d  8b0d6c8c4000         MOV ECX,dword ptr [0x00408c6c]
00404c33  f7d1                 NOT ECX
00404c35  234d14               AND ECX,dword ptr [EBP + 0x14]
00404c38  f6c180               TEST CL,0x80
00404c3b  7503                 JNZ 0x00404c40
00404c3d  6a01                 PUSH 0x1
00404c3f  5e                   POP ESI
00404c40  a840                 TEST AL,0x40
00404c42  740a                 JZ 0x00404c4e
00404c44  81ce00000004         OR ESI,0x4000000
00404c4a  804df601             OR byte ptr [EBP + -0xa],0x1
00404c4e  f6c410               TEST AH,0x10
00404c51  7402                 JZ 0x00404c55
00404c53  0bf7                 OR ESI,EDI
00404c55  a820                 TEST AL,0x20
00404c57  7408                 JZ 0x00404c61
00404c59  81ce00000008         OR ESI,0x8000000
00404c5f  eb0a                 JMP 0x00404c6b
00404c61  a810                 TEST AL,0x10
00404c63  7406                 JZ 0x00404c6b
00404c65  81ce00000010         OR ESI,0x10000000
00404c6b  e8b0fbffff           CALL 0x00404820
00404c70  8bd8                 MOV EBX,EAX
00404c72  83cfff               OR EDI,0xffffffff
00404c75  3bdf                 CMP EBX,EDI
00404c77  7513                 JNZ 0x00404c8c
00404c79  8325688c400000       AND dword ptr [0x00408c68],0x0
00404c80  c705648c400018000000 MOV dword ptr [0x00408c64],0x18
00404c8a  eb3e                 JMP 0x00404cca
00404c8c  6a00                 PUSH 0x0
00404c8e  56                   PUSH ESI
00404c8f  ff75f8               PUSH dword ptr [EBP + -0x8]
00404c92  8d45e4               LEA EAX,[EBP + -0x1c]
00404c95  50                   PUSH EAX
00404c96  ff75f0               PUSH dword ptr [EBP + -0x10]
00404c99  ff75f4               PUSH dword ptr [EBP + -0xc]
00404c9c  ff7508               PUSH dword ptr [EBP + 0x8]
00404c9f  ff1510704000         CALL dword ptr [0x00407010]
00404ca5  8bf0                 MOV ESI,EAX
00404ca7  3bf7                 CMP ESI,EDI
00404ca9  7412                 JZ 0x00404cbd
00404cab  56                   PUSH ESI
00404cac  ff152c704000         CALL dword ptr [0x0040702c]
00404cb2  85c0                 TEST EAX,EAX
00404cb4  751b                 JNZ 0x00404cd1
00404cb6  56                   PUSH ESI
00404cb7  ff1520704000         CALL dword ptr [0x00407020]
00404cbd  ff157c704000         CALL dword ptr [0x0040707c]
00404cc3  50                   PUSH EAX
00404cc4  e88ee0ffff           CALL 0x00402d57
00404cc9  59                   POP ECX
00404cca  8bc7                 MOV EAX,EDI
00404ccc  e9d6000000           JMP 0x00404da7
00404cd1  83f802               CMP EAX,0x2
00404cd4  7506                 JNZ 0x00404cdc
00404cd6  804dff40             OR byte ptr [EBP + -0x1],0x40
00404cda  eb09                 JMP 0x00404ce5
00404cdc  83f803               CMP EAX,0x3
00404cdf  7504                 JNZ 0x00404ce5
00404ce1  804dff08             OR byte ptr [EBP + -0x1],0x8
00404ce5  56                   PUSH ESI
00404ce6  53                   PUSH EBX
00404ce7  e8c9fbffff           CALL 0x004048b5
00404cec  59                   POP ECX
00404ced  8a45ff               MOV AL,byte ptr [EBP + -0x1]
00404cf0  59                   POP ECX
00404cf1  8bf3                 MOV ESI,EBX
00404cf3  8bcb                 MOV ECX,EBX
00404cf5  0c01                 OR AL,0x1
00404cf7  c1f905               SAR ECX,0x5
00404cfa  83e61f               AND ESI,0x1f
00404cfd  88450b               MOV byte ptr [EBP + 0xb],AL
00404d00  8d3c8d80a04000       LEA EDI,[ECX*0x4 + 0x40a080]
00404d07  c1e603               SHL ESI,0x3
00404d0a  8b0f                 MOV ECX,dword ptr [EDI]
00404d0c  80650b48             AND byte ptr [EBP + 0xb],0x48
00404d10  88443104             MOV byte ptr [ECX + ESI*0x1 + 0x4],AL
00404d14  7578                 JNZ 0x00404d8e
00404d16  a880                 TEST AL,0x80
00404d18  7474                 JZ 0x00404d8e
00404d1a  f6450c02             TEST byte ptr [EBP + 0xc],0x2
00404d1e  746e                 JZ 0x00404d8e
00404d20  6a02                 PUSH 0x2
00404d22  6aff                 PUSH -0x1
00404d24  53                   PUSH EBX
00404d25  e8a5d7ffff           CALL 0x004024cf
00404d2a  83c40c               ADD ESP,0xc
00404d2d  83f8ff               CMP EAX,-0x1
00404d30  8945f0               MOV dword ptr [EBP + -0x10],EAX
00404d33  750e                 JNZ 0x00404d43
00404d35  813d688c400083000000 CMP dword ptr [0x00408c68],0x83
00404d3f  744d                 JZ 0x00404d8e
00404d41  eb3f                 JMP 0x00404d82
00404d43  80651300             AND byte ptr [EBP + 0x13],0x0
00404d47  8d4513               LEA EAX,[EBP + 0x13]
00404d4a  6a01                 PUSH 0x1
00404d4c  50                   PUSH EAX
00404d4d  53                   PUSH EBX
00404d4e  e816d8ffff           CALL 0x00402569
00404d53  83c40c               ADD ESP,0xc
00404d56  85c0                 TEST EAX,EAX
00404d58  7516                 JNZ 0x00404d70
00404d5a  807d131a             CMP byte ptr [EBP + 0x13],0x1a
00404d5e  7510                 JNZ 0x00404d70
00404d60  ff75f0               PUSH dword ptr [EBP + -0x10]
00404d63  53                   PUSH EBX
00404d64  e8450c0000           CALL 0x004059ae
00404d69  59                   POP ECX
00404d6a  83f8ff               CMP EAX,-0x1
00404d6d  59                   POP ECX
00404d6e  7412                 JZ 0x00404d82
00404d70  6a00                 PUSH 0x0
00404d72  6a00                 PUSH 0x0
00404d74  53                   PUSH EBX
00404d75  e855d7ffff           CALL 0x004024cf
00404d7a  83c40c               ADD ESP,0xc
00404d7d  83f8ff               CMP EAX,-0x1
00404d80  750c                 JNZ 0x00404d8e
00404d82  53                   PUSH EBX
00404d83  e8c9d1ffff           CALL 0x00401f51
00404d88  59                   POP ECX
00404d89  83c8ff               OR EAX,0xffffffff
00404d8c  eb19                 JMP 0x00404da7
00404d8e  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00404d92  7511                 JNZ 0x00404da5
00404d94  f6450c08             TEST byte ptr [EBP + 0xc],0x8
00404d98  740b                 JZ 0x00404da5
00404d9a  8b07                 MOV EAX,dword ptr [EDI]
00404d9c  804c300420           OR byte ptr [EAX + ESI*0x1 + 0x4],0x20
00404da1  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00404da5  8bc3                 MOV EAX,EBX
00404da7  5f                   POP EDI
00404da8  5e                   POP ESI
00404da9  5b                   POP EBX
00404daa  c9                   LEAVE
00404dab  c3                   RET

; ==== FUNCTION FUN_00404dac entry=00404dac sig=undefined __cdecl FUN_00404dac(undefined4 * param_1)
00404dac  ff05d48d4000         INC dword ptr [0x00408dd4]
00404db2  6800100000           PUSH 0x1000
00404db7  e8fcccffff           CALL 0x00401ab8
00404dbc  59                   POP ECX
00404dbd  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404dc1  85c0                 TEST EAX,EAX
00404dc3  894108               MOV dword ptr [ECX + 0x8],EAX
00404dc6  740d                 JZ 0x00404dd5
00404dc8  83490c08             OR dword ptr [ECX + 0xc],0x8
00404dcc  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
00404dd3  eb11                 JMP 0x00404de6
00404dd5  83490c04             OR dword ptr [ECX + 0xc],0x4
00404dd9  8d4114               LEA EAX,[ECX + 0x14]
00404ddc  894108               MOV dword ptr [ECX + 0x8],EAX
00404ddf  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
00404de6  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00404de9  83610400             AND dword ptr [ECX + 0x4],0x0
00404ded  8901                 MOV dword ptr [ECX],EAX
00404def  c3                   RET

; ==== FUNCTION FUN_00404df0 entry=00404df0 sig=byte __cdecl FUN_00404df0(uint param_1)
00404df0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404df4  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
00404dfa  7203                 JC 0x00404dff
00404dfc  33c0                 XOR EAX,EAX
00404dfe  c3                   RET
00404dff  8bc8                 MOV ECX,EAX
00404e01  83e01f               AND EAX,0x1f
00404e04  c1f905               SAR ECX,0x5
00404e07  8b0c8d80a04000       MOV ECX,dword ptr [ECX*0x4 + 0x40a080]
00404e0e  8a44c104             MOV AL,byte ptr [ECX + EAX*0x8 + 0x4]
00404e12  83e040               AND EAX,0x40
00404e15  c3                   RET
; undefined 10 bytes at 00404e16

; ==== FUNCTION FUN_00404e20 entry=00404e20 sig=undefined4 * __cdecl FUN_00404e20(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404e20  55                   PUSH EBP
00404e21  8bec                 MOV EBP,ESP
00404e23  57                   PUSH EDI
00404e24  56                   PUSH ESI
00404e25  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404e28  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404e2b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404e2e  8bc1                 MOV EAX,ECX
00404e30  8bd1                 MOV EDX,ECX
00404e32  03c6                 ADD EAX,ESI
00404e34  3bfe                 CMP EDI,ESI
00404e36  7608                 JBE 0x00404e40
00404e38  3bf8                 CMP EDI,EAX
00404e3a  0f8278010000         JC 0x00404fb8
00404e40  f7c703000000         TEST EDI,0x3
00404e46  7514                 JNZ 0x00404e5c
00404e48  c1e902               SHR ECX,0x2
00404e4b  83e203               AND EDX,0x3
00404e4e  83f908               CMP ECX,0x8
00404e51  7229                 JC 0x00404e7c
00404e53  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404e55::switchD:
00404e55  ff2495684f4000       JMP dword ptr [EDX*0x4 + 0x404f68]
00404e5c  8bc7                 MOV EAX,EDI
00404e5e  ba03000000           MOV EDX,0x3
00404e63  83e904               SUB ECX,0x4
00404e66  720c                 JC 0x00404e74
switchD_00404e74::default:
00404e68  83e003               AND EAX,0x3
00404e6b  03c8                 ADD ECX,EAX
switchD_00404e6d::switchD:
00404e6d  ff2485804e4000       JMP dword ptr [EAX*0x4 + 0x404e80]
switchD_00404e74::switchD:
00404e74  ff248d784f4000       JMP dword ptr [ECX*0x4 + 0x404f78]
; undefined 1 bytes at 00404e7b
switchD_00404e7c::switchD:
00404e7c  ff248dfc4e4000       JMP dword ptr [ECX*0x4 + 0x404efc]
; undefined 1 bytes at 00404e83
switchD_00404e6d::switchdataD_00404e84:
00404e84  addr 00404e90
00404e88  addr 00404ebc
00404e8c  addr 00404ee0
switchD_00404e6d::caseD_1:
00404e90  23d1                 AND EDX,ECX
00404e92  8a06                 MOV AL,byte ptr [ESI]
00404e94  8807                 MOV byte ptr [EDI],AL
00404e96  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404e99  884701               MOV byte ptr [EDI + 0x1],AL
00404e9c  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404e9f  c1e902               SHR ECX,0x2
00404ea2  884702               MOV byte ptr [EDI + 0x2],AL
00404ea5  83c603               ADD ESI,0x3
00404ea8  83c703               ADD EDI,0x3
00404eab  83f908               CMP ECX,0x8
00404eae  72cc                 JC 0x00404e7c
00404eb0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404eb2::switchD:
00404eb2  ff2495684f4000       JMP dword ptr [EDX*0x4 + 0x404f68]

; ==== FUNCTION FUN_00404eb9 entry=00404eb9 sig=undefined FUN_00404eb9(void)
00404eb9  8d4900               LEA ECX,[ECX]
switchD_00404e6d::caseD_2:
00404ebc  23d1                 AND EDX,ECX
00404ebe  8a06                 MOV AL,byte ptr [ESI]
00404ec0  8807                 MOV byte ptr [EDI],AL
00404ec2  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404ec5  c1e902               SHR ECX,0x2
00404ec8  884701               MOV byte ptr [EDI + 0x1],AL
00404ecb  83c602               ADD ESI,0x2
00404ece  83c702               ADD EDI,0x2
00404ed1  83f908               CMP ECX,0x8
00404ed4  72a6                 JC 0x00404e7c
00404ed6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404ed8::switchD:
00404ed8  ff2495684f4000       JMP dword ptr [EDX*0x4 + 0x404f68]
; undefined 1 bytes at 00404edf

; ==== FUNCTION switchD_00404e6d::caseD_3 entry=00404ee0 sig=undefined caseD_3(void)
00404ee0  23d1                 AND EDX,ECX
00404ee2  8a06                 MOV AL,byte ptr [ESI]
00404ee4  8807                 MOV byte ptr [EDI],AL
00404ee6  46                   INC ESI
00404ee7  c1e902               SHR ECX,0x2
00404eea  47                   INC EDI
00404eeb  83f908               CMP ECX,0x8
00404eee  728c                 JC 0x00404e7c
00404ef0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404ef2::switchD:
00404ef2  ff2495684f4000       JMP dword ptr [EDX*0x4 + 0x404f68]

; ==== FUNCTION FUN_00404ef9 entry=00404ef9 sig=undefined FUN_00404ef9(void)
00404ef9  8d4900               LEA ECX,[ECX]
switchD_00404e7c::switchdataD_00404efc:
00404efc  addr 00404f5f
00404f00  addr 00404f4c
00404f04  addr 00404f44
00404f08  addr 00404f3c
00404f0c  addr 00404f34
00404f10  addr 00404f2c
00404f14  addr 00404f24
00404f18  addr 00404f1c
switchD_00404e7c::caseD_7:
00404f1c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00404f20  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_00404e7c::caseD_6:
00404f24  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00404f28  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_00404e7c::caseD_5:
00404f2c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00404f30  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_00404e7c::caseD_4:
00404f34  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00404f38  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_00404e7c::caseD_3:
00404f3c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00404f40  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_00404e7c::caseD_2:
00404f44  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00404f48  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_00404e7c::caseD_1:
00404f4c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00404f50  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00404f54  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00404f5b  03f0                 ADD ESI,EAX
00404f5d  03f8                 ADD EDI,EAX
switchD_00404e7c::caseD_0:
00404f5f  ff2495684f4000       JMP dword ptr [EDX*0x4 + 0x404f68]

; ==== FUNCTION FUN_00404f66 entry=00404f66 sig=undefined FUN_00404f66(void)
00404f66  8bff                 MOV EDI,EDI
switchD_00404e55::switchdataD_00404f68:
00404f68  addr 00404f78
00404f6c  addr 00404f80
00404f70  addr 00404f8c
00404f74  addr 00404fa0
switchD_00404e55::caseD_0:
00404f78  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404f7b  5e                   POP ESI
00404f7c  5f                   POP EDI
00404f7d  c9                   LEAVE
00404f7e  c3                   RET
; undefined 1 bytes at 00404f7f
switchD_00404e55::caseD_1:
00404f80  8a06                 MOV AL,byte ptr [ESI]
00404f82  8807                 MOV byte ptr [EDI],AL
00404f84  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404f87  5e                   POP ESI
00404f88  5f                   POP EDI
00404f89  c9                   LEAVE
00404f8a  c3                   RET
; undefined 1 bytes at 00404f8b
switchD_00404e55::caseD_2:
00404f8c  8a06                 MOV AL,byte ptr [ESI]
00404f8e  8807                 MOV byte ptr [EDI],AL
00404f90  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404f93  884701               MOV byte ptr [EDI + 0x1],AL
00404f96  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404f99  5e                   POP ESI
00404f9a  5f                   POP EDI
00404f9b  c9                   LEAVE
00404f9c  c3                   RET

; ==== FUNCTION FUN_00404f9d entry=00404f9d sig=undefined FUN_00404f9d(void)
00404f9d  8d4900               LEA ECX,[ECX]
switchD_00404e55::caseD_3:
00404fa0  8a06                 MOV AL,byte ptr [ESI]
00404fa2  8807                 MOV byte ptr [EDI],AL
00404fa4  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404fa7  884701               MOV byte ptr [EDI + 0x1],AL
00404faa  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404fad  884702               MOV byte ptr [EDI + 0x2],AL
00404fb0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404fb3  5e                   POP ESI
00404fb4  5f                   POP EDI
00404fb5  c9                   LEAVE
00404fb6  c3                   RET
; undefined 1 bytes at 00404fb7
00404fb8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
00404fbc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00404fc0  f7c703000000         TEST EDI,0x3
00404fc6  7524                 JNZ 0x00404fec
00404fc8  c1e902               SHR ECX,0x2
00404fcb  83e203               AND EDX,0x3
00404fce  83f908               CMP ECX,0x8
00404fd1  720d                 JC 0x00404fe0
00404fd3  fd                   STD
00404fd4  f3a5                 MOVSD.REP ES:EDI,ESI
00404fd6  fc                   CLD
switchD_00404fd7::switchD:
00404fd7  ff249500514000       JMP dword ptr [EDX*0x4 + 0x405100]

; ==== FUNCTION FUN_00404fde entry=00404fde sig=undefined FUN_00404fde(void)
00404fde  8bff                 MOV EDI,EDI
00404fe0  f7d9                 NEG ECX
switchD_00404fe2::switchD:
00404fe2  ff248db0504000       JMP dword ptr [ECX*0x4 + 0x4050b0]

; ==== FUNCTION FUN_00404fe9 entry=00404fe9 sig=undefined FUN_00404fe9(void)
00404fe9  8d4900               LEA ECX,[ECX]
00404fec  8bc7                 MOV EAX,EDI
00404fee  ba03000000           MOV EDX,0x3
00404ff3  83f904               CMP ECX,0x4
00404ff6  720c                 JC 0x00405004
switchD_00405004::default:
00404ff8  83e003               AND EAX,0x3
00404ffb  2bc8                 SUB ECX,EAX
switchD_00404ffd::switchD:
00404ffd  ff248508504000       JMP dword ptr [EAX*0x4 + 0x405008]
switchD_00405004::switchD:
00405004  ff248d00514000       JMP dword ptr [ECX*0x4 + 0x405100]
; undefined 1 bytes at 0040500b
switchD_00404ffd::switchdataD_0040500c:
0040500c  addr 00405018
00405010  addr 00405038
00405014  addr 00405060
switchD_00404ffd::caseD_1:
00405018  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040501b  23d1                 AND EDX,ECX
0040501d  884703               MOV byte ptr [EDI + 0x3],AL
00405020  4e                   DEC ESI
00405021  c1e902               SHR ECX,0x2
00405024  4f                   DEC EDI
00405025  83f908               CMP ECX,0x8
00405028  72b6                 JC 0x00404fe0
0040502a  fd                   STD
0040502b  f3a5                 MOVSD.REP ES:EDI,ESI
0040502d  fc                   CLD
switchD_0040502e::switchD:
0040502e  ff249500514000       JMP dword ptr [EDX*0x4 + 0x405100]

; ==== FUNCTION FUN_00405035 entry=00405035 sig=undefined FUN_00405035(void)
00405035  8d4900               LEA ECX,[ECX]
switchD_00404ffd::caseD_2:
00405038  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040503b  23d1                 AND EDX,ECX
0040503d  884703               MOV byte ptr [EDI + 0x3],AL
00405040  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405043  c1e902               SHR ECX,0x2
00405046  884702               MOV byte ptr [EDI + 0x2],AL
00405049  83ee02               SUB ESI,0x2
0040504c  83ef02               SUB EDI,0x2
0040504f  83f908               CMP ECX,0x8
00405052  728c                 JC 0x00404fe0
00405054  fd                   STD
00405055  f3a5                 MOVSD.REP ES:EDI,ESI
00405057  fc                   CLD
switchD_00405058::switchD:
00405058  ff249500514000       JMP dword ptr [EDX*0x4 + 0x405100]
; undefined 1 bytes at 0040505f

; ==== FUNCTION switchD_00404ffd::caseD_3 entry=00405060 sig=undefined caseD_3(void)
00405060  8a4603               MOV AL,byte ptr [ESI + 0x3]
00405063  23d1                 AND EDX,ECX
00405065  884703               MOV byte ptr [EDI + 0x3],AL
00405068  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040506b  884702               MOV byte ptr [EDI + 0x2],AL
0040506e  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405071  c1e902               SHR ECX,0x2
00405074  884701               MOV byte ptr [EDI + 0x1],AL
00405077  83ee03               SUB ESI,0x3
0040507a  83ef03               SUB EDI,0x3
0040507d  83f908               CMP ECX,0x8
00405080  0f825affffff         JC 0x00404fe0
00405086  fd                   STD
00405087  f3a5                 MOVSD.REP ES:EDI,ESI
00405089  fc                   CLD
switchD_0040508a::switchD:
0040508a  ff249500514000       JMP dword ptr [EDX*0x4 + 0x405100]

; ==== FUNCTION FUN_00405091 entry=00405091 sig=undefined FUN_00405091(void)
00405091  8d4900               LEA ECX,[ECX]
switchD_00404fe2::switchdataD_00405094:
00405094  addr 004050b4
00405098  addr 004050bc
0040509c  addr 004050c4
004050a0  addr 004050cc
004050a4  addr 004050d4
004050a8  addr 004050dc
004050ac  addr 004050e4
004050b0  addr 004050f7
switchD_00404fe2::caseD_7:
004050b4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004050b8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00404fe2::caseD_6:
004050bc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004050c0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00404fe2::caseD_5:
004050c4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004050c8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00404fe2::caseD_4:
004050cc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
004050d0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00404fe2::caseD_3:
004050d4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
004050d8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00404fe2::caseD_2:
004050dc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
004050e0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00404fe2::caseD_1:
004050e4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
004050e8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
004050ec  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004050f3  03f0                 ADD ESI,EAX
004050f5  03f8                 ADD EDI,EAX
switchD_00404fe2::caseD_0:
004050f7  ff249500514000       JMP dword ptr [EDX*0x4 + 0x405100]

; ==== FUNCTION FUN_004050fe entry=004050fe sig=undefined FUN_004050fe(void)
004050fe  8bff                 MOV EDI,EDI
switchD_00404fd7::switchdataD_00405100:
00405100  addr 00405110
00405104  addr 00405118
00405108  addr 00405128
0040510c  addr 0040513c
switchD_00404fd7::caseD_0:
00405110  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405113  5e                   POP ESI
00405114  5f                   POP EDI
00405115  c9                   LEAVE
00405116  c3                   RET
; undefined 1 bytes at 00405117
switchD_00404fd7::caseD_1:
00405118  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040511b  884703               MOV byte ptr [EDI + 0x3],AL
0040511e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405121  5e                   POP ESI
00405122  5f                   POP EDI
00405123  c9                   LEAVE
00405124  c3                   RET

; ==== FUNCTION FUN_00405125 entry=00405125 sig=undefined FUN_00405125(void)
00405125  8d4900               LEA ECX,[ECX]
switchD_00404fd7::caseD_2:
00405128  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040512b  884703               MOV byte ptr [EDI + 0x3],AL
0040512e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405131  884702               MOV byte ptr [EDI + 0x2],AL
00405134  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405137  5e                   POP ESI
00405138  5f                   POP EDI
00405139  c9                   LEAVE
0040513a  c3                   RET
; undefined 1 bytes at 0040513b
switchD_00404fd7::caseD_3:
0040513c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040513f  884703               MOV byte ptr [EDI + 0x3],AL
00405142  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405145  884702               MOV byte ptr [EDI + 0x2],AL
00405148  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040514b  884701               MOV byte ptr [EDI + 0x1],AL
0040514e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405151  5e                   POP ESI
00405152  5f                   POP EDI
00405153  c9                   LEAVE
00405154  c3                   RET

; ==== FUNCTION FUN_00405155 entry=00405155 sig=undefined4 __cdecl FUN_00405155(int param_1)
00405155  55                   PUSH EBP
00405156  8bec                 MOV EBP,ESP
00405158  83ec18               SUB ESP,0x18
0040515b  53                   PUSH EBX
0040515c  56                   PUSH ESI
0040515d  57                   PUSH EDI
0040515e  ff7508               PUSH dword ptr [EBP + 0x8]
00405161  e888010000           CALL 0x004052ee
00405166  8bf0                 MOV ESI,EAX
00405168  59                   POP ECX
00405169  3b35188e4000         CMP ESI,dword ptr [0x00408e18]
0040516f  897508               MOV dword ptr [EBP + 0x8],ESI
00405172  0f846a010000         JZ 0x004052e2
00405178  33db                 XOR EBX,EBX
0040517a  3bf3                 CMP ESI,EBX
0040517c  0f8456010000         JZ 0x004052d8
00405182  33d2                 XOR EDX,EDX
00405184  b8d8874000           MOV EAX,0x4087d8
00405189  3930                 CMP dword ptr [EAX],ESI
0040518b  7472                 JZ 0x004051ff
0040518d  83c030               ADD EAX,0x30
00405190  42                   INC EDX
00405191  3dc8884000           CMP EAX,0x4088c8
00405196  7cf1                 JL 0x00405189
00405198  8d45e8               LEA EAX,[EBP + -0x18]
0040519b  50                   PUSH EAX
0040519c  56                   PUSH ESI
0040519d  ff156c704000         CALL dword ptr [0x0040706c]
004051a3  83f801               CMP EAX,0x1
004051a6  0f8524010000         JNZ 0x004052d0
004051ac  6a40                 PUSH 0x40
004051ae  33c0                 XOR EAX,EAX
004051b0  59                   POP ECX
004051b1  bf408f4000           MOV EDI,0x408f40
004051b6  837de801             CMP dword ptr [EBP + -0x18],0x1
004051ba  8935188e4000         MOV dword ptr [0x00408e18],ESI
004051c0  f3ab                 STOSD.REP ES:EDI
004051c2  aa                   STOSB ES:EDI
004051c3  891d44904000         MOV dword ptr [0x00409044],EBX
004051c9  0f86ef000000         JBE 0x004052be
004051cf  807dee00             CMP byte ptr [EBP + -0x12],0x0
004051d3  0f84bb000000         JZ 0x00405294
004051d9  8d4def               LEA ECX,[EBP + -0x11]
004051dc  8a11                 MOV DL,byte ptr [ECX]
004051de  84d2                 TEST DL,DL
004051e0  0f84ae000000         JZ 0x00405294
004051e6  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
004051ea  0fb6d2               MOVZX EDX,DL
004051ed  3bc2                 CMP EAX,EDX
004051ef  0f8793000000         JA 0x00405288
004051f5  8088418f400004       OR byte ptr [EAX + 0x408f41],0x4
004051fc  40                   INC EAX
004051fd  ebee                 JMP 0x004051ed
004051ff  6a40                 PUSH 0x40
00405201  33c0                 XOR EAX,EAX
00405203  59                   POP ECX
00405204  bf408f4000           MOV EDI,0x408f40
00405209  f3ab                 STOSD.REP ES:EDI
0040520b  8d3452               LEA ESI,[EDX + EDX*0x2]
0040520e  895dfc               MOV dword ptr [EBP + -0x4],EBX
00405211  c1e604               SHL ESI,0x4
00405214  aa                   STOSB ES:EDI
00405215  8d9ee8874000         LEA EBX,[ESI + 0x4087e8]
0040521b  803b00               CMP byte ptr [EBX],0x0
0040521e  8bcb                 MOV ECX,EBX
00405220  742c                 JZ 0x0040524e
00405222  8a5101               MOV DL,byte ptr [ECX + 0x1]
00405225  84d2                 TEST DL,DL
00405227  7425                 JZ 0x0040524e
00405229  0fb601               MOVZX EAX,byte ptr [ECX]
0040522c  0fb6fa               MOVZX EDI,DL
0040522f  3bc7                 CMP EAX,EDI
00405231  7714                 JA 0x00405247
00405233  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00405236  8a92d0874000         MOV DL,byte ptr [EDX + 0x4087d0]
0040523c  0890418f4000         OR byte ptr [EAX + 0x408f41],DL
00405242  40                   INC EAX
00405243  3bc7                 CMP EAX,EDI
00405245  76f5                 JBE 0x0040523c
00405247  41                   INC ECX
00405248  41                   INC ECX
00405249  803900               CMP byte ptr [ECX],0x0
0040524c  75d4                 JNZ 0x00405222
0040524e  ff45fc               INC dword ptr [EBP + -0x4]
00405251  83c308               ADD EBX,0x8
00405254  837dfc04             CMP dword ptr [EBP + -0x4],0x4
00405258  72c1                 JC 0x0040521b
0040525a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040525d  c7052c8e400001000000 MOV dword ptr [0x00408e2c],0x1
00405267  50                   PUSH EAX
00405268  a3188e4000           MOV [0x00408e18],EAX
0040526d  e8c6000000           CALL 0x00405338
00405272  8db6dc874000         LEA ESI,[ESI + 0x4087dc]
00405278  bf208e4000           MOV EDI,0x408e20
0040527d  a5                   MOVSD ES:EDI,ESI
0040527e  a5                   MOVSD ES:EDI,ESI
0040527f  59                   POP ECX
00405280  a344904000           MOV [0x00409044],EAX
00405285  a5                   MOVSD ES:EDI,ESI
00405286  eb55                 JMP 0x004052dd
00405288  41                   INC ECX
00405289  41                   INC ECX
0040528a  8079ff00             CMP byte ptr [ECX + -0x1],0x0
0040528e  0f8548ffffff         JNZ 0x004051dc
00405294  6a01                 PUSH 0x1
00405296  58                   POP EAX
00405297  8088418f400008       OR byte ptr [EAX + 0x408f41],0x8
0040529e  40                   INC EAX
0040529f  3dff000000           CMP EAX,0xff
004052a4  72f1                 JC 0x00405297
004052a6  56                   PUSH ESI
004052a7  e88c000000           CALL 0x00405338
004052ac  59                   POP ECX
004052ad  a344904000           MOV [0x00409044],EAX
004052b2  c7052c8e400001000000 MOV dword ptr [0x00408e2c],0x1
004052bc  eb06                 JMP 0x004052c4
004052be  891d2c8e4000         MOV dword ptr [0x00408e2c],EBX
004052c4  33c0                 XOR EAX,EAX
004052c6  bf208e4000           MOV EDI,0x408e20
004052cb  ab                   STOSD ES:EDI
004052cc  ab                   STOSD ES:EDI
004052cd  ab                   STOSD ES:EDI
004052ce  eb0d                 JMP 0x004052dd
004052d0  391ddc8d4000         CMP dword ptr [0x00408ddc],EBX
004052d6  740e                 JZ 0x004052e6
004052d8  e88e000000           CALL 0x0040536b
004052dd  e8b2000000           CALL 0x00405394
004052e2  33c0                 XOR EAX,EAX
004052e4  eb03                 JMP 0x004052e9
004052e6  83c8ff               OR EAX,0xffffffff
004052e9  5f                   POP EDI
004052ea  5e                   POP ESI
004052eb  5b                   POP EBX
004052ec  c9                   LEAVE
004052ed  c3                   RET

; ==== FUNCTION FUN_004052ee entry=004052ee sig=int __cdecl FUN_004052ee(int param_1)
004052ee  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004052f2  8325dc8d400000       AND dword ptr [0x00408ddc],0x0
004052f9  83f8fe               CMP EAX,-0x2
004052fc  7510                 JNZ 0x0040530e
004052fe  c705dc8d400001000000 MOV dword ptr [0x00408ddc],0x1
00405308  ff2564704000         JMP dword ptr [0x00407064]
0040530e  83f8fd               CMP EAX,-0x3
00405311  7510                 JNZ 0x00405323
00405313  c705dc8d400001000000 MOV dword ptr [0x00408ddc],0x1
0040531d  ff2568704000         JMP dword ptr [0x00407068]
00405323  83f8fc               CMP EAX,-0x4
00405326  750f                 JNZ 0x00405337
00405328  a1088e4000           MOV EAX,[0x00408e08]
0040532d  c705dc8d400001000000 MOV dword ptr [0x00408ddc],0x1
00405337  c3                   RET

; ==== FUNCTION FUN_00405338 entry=00405338 sig=undefined4 __cdecl FUN_00405338(int param_1)
00405338  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040533c  2da4030000           SUB EAX,0x3a4
00405341  7422                 JZ 0x00405365
00405343  83e804               SUB EAX,0x4
00405346  7417                 JZ 0x0040535f
00405348  83e80d               SUB EAX,0xd
0040534b  740c                 JZ 0x00405359
0040534d  48                   DEC EAX
0040534e  7403                 JZ 0x00405353
00405350  33c0                 XOR EAX,EAX
00405352  c3                   RET
00405353  b804040000           MOV EAX,0x404
00405358  c3                   RET
00405359  b812040000           MOV EAX,0x412
0040535e  c3                   RET
0040535f  b804080000           MOV EAX,0x804
00405364  c3                   RET
00405365  b811040000           MOV EAX,0x411
0040536a  c3                   RET

; ==== FUNCTION FUN_0040536b entry=0040536b sig=undefined __stdcall FUN_0040536b(void)
0040536b  57                   PUSH EDI
0040536c  6a40                 PUSH 0x40
0040536e  59                   POP ECX
0040536f  33c0                 XOR EAX,EAX
00405371  bf408f4000           MOV EDI,0x408f40
00405376  f3ab                 STOSD.REP ES:EDI
00405378  aa                   STOSB ES:EDI
00405379  33c0                 XOR EAX,EAX
0040537b  bf208e4000           MOV EDI,0x408e20
00405380  a3188e4000           MOV [0x00408e18],EAX
00405385  a32c8e4000           MOV [0x00408e2c],EAX
0040538a  a344904000           MOV [0x00409044],EAX
0040538f  ab                   STOSD ES:EDI
00405390  ab                   STOSD ES:EDI
00405391  ab                   STOSD ES:EDI
00405392  5f                   POP EDI
00405393  c3                   RET

; ==== FUNCTION FUN_00405394 entry=00405394 sig=undefined __stdcall FUN_00405394(void)
00405394  55                   PUSH EBP
00405395  8bec                 MOV EBP,ESP
00405397  81ec14050000         SUB ESP,0x514
0040539d  8d45ec               LEA EAX,[EBP + -0x14]
004053a0  56                   PUSH ESI
004053a1  50                   PUSH EAX
004053a2  ff35188e4000         PUSH dword ptr [0x00408e18]
004053a8  ff156c704000         CALL dword ptr [0x0040706c]
004053ae  83f801               CMP EAX,0x1
004053b1  0f8516010000         JNZ 0x004054cd
004053b7  33c0                 XOR EAX,EAX
004053b9  be00010000           MOV ESI,0x100
004053be  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
004053c5  40                   INC EAX
004053c6  3bc6                 CMP EAX,ESI
004053c8  72f4                 JC 0x004053be
004053ca  8a45f2               MOV AL,byte ptr [EBP + -0xe]
004053cd  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
004053d4  84c0                 TEST AL,AL
004053d6  7437                 JZ 0x0040540f
004053d8  53                   PUSH EBX
004053d9  57                   PUSH EDI
004053da  8d55f3               LEA EDX,[EBP + -0xd]
004053dd  0fb60a               MOVZX ECX,byte ptr [EDX]
004053e0  0fb6c0               MOVZX EAX,AL
004053e3  3bc1                 CMP EAX,ECX
004053e5  771d                 JA 0x00405404
004053e7  2bc8                 SUB ECX,EAX
004053e9  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
004053f0  41                   INC ECX
004053f1  b820202020           MOV EAX,0x20202020
004053f6  8bd9                 MOV EBX,ECX
004053f8  c1e902               SHR ECX,0x2
004053fb  f3ab                 STOSD.REP ES:EDI
004053fd  8bcb                 MOV ECX,EBX
004053ff  83e103               AND ECX,0x3
00405402  f3aa                 STOSB.REP ES:EDI
00405404  42                   INC EDX
00405405  42                   INC EDX
00405406  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00405409  84c0                 TEST AL,AL
0040540b  75d0                 JNZ 0x004053dd
0040540d  5f                   POP EDI
0040540e  5b                   POP EBX
0040540f  6a00                 PUSH 0x0
00405411  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
00405417  ff3544904000         PUSH dword ptr [0x00409044]
0040541d  ff35188e4000         PUSH dword ptr [0x00408e18]
00405423  50                   PUSH EAX
00405424  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040542a  56                   PUSH ESI
0040542b  50                   PUSH EAX
0040542c  6a01                 PUSH 0x1
0040542e  e810090000           CALL 0x00405d43
00405433  6a00                 PUSH 0x0
00405435  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
0040543b  ff35188e4000         PUSH dword ptr [0x00408e18]
00405441  56                   PUSH ESI
00405442  50                   PUSH EAX
00405443  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00405449  56                   PUSH ESI
0040544a  50                   PUSH EAX
0040544b  56                   PUSH ESI
0040544c  ff3544904000         PUSH dword ptr [0x00409044]
00405452  e89d060000           CALL 0x00405af4
00405457  6a00                 PUSH 0x0
00405459  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
0040545f  ff35188e4000         PUSH dword ptr [0x00408e18]
00405465  56                   PUSH ESI
00405466  50                   PUSH EAX
00405467  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040546d  56                   PUSH ESI
0040546e  50                   PUSH EAX
0040546f  6800020000           PUSH 0x200
00405474  ff3544904000         PUSH dword ptr [0x00409044]
0040547a  e875060000           CALL 0x00405af4
0040547f  83c45c               ADD ESP,0x5c
00405482  33c0                 XOR EAX,EAX
00405484  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
0040548a  668b11               MOV DX,word ptr [ECX]
0040548d  f6c201               TEST DL,0x1
00405490  7416                 JZ 0x004054a8
00405492  8088418f400010       OR byte ptr [EAX + 0x408f41],0x10
00405499  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
004054a0  8890408e4000         MOV byte ptr [EAX + 0x408e40],DL
004054a6  eb1c                 JMP 0x004054c4
004054a8  f6c202               TEST DL,0x2
004054ab  7410                 JZ 0x004054bd
004054ad  8088418f400020       OR byte ptr [EAX + 0x408f41],0x20
004054b4  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
004054bb  ebe3                 JMP 0x004054a0
004054bd  80a0408e400000       AND byte ptr [EAX + 0x408e40],0x0
004054c4  40                   INC EAX
004054c5  41                   INC ECX
004054c6  41                   INC ECX
004054c7  3bc6                 CMP EAX,ESI
004054c9  72bf                 JC 0x0040548a
004054cb  eb49                 JMP 0x00405516
004054cd  33c0                 XOR EAX,EAX
004054cf  be00010000           MOV ESI,0x100
004054d4  83f841               CMP EAX,0x41
004054d7  7219                 JC 0x004054f2
004054d9  83f85a               CMP EAX,0x5a
004054dc  7714                 JA 0x004054f2
004054de  8088418f400010       OR byte ptr [EAX + 0x408f41],0x10
004054e5  8ac8                 MOV CL,AL
004054e7  80c120               ADD CL,0x20
004054ea  8888408e4000         MOV byte ptr [EAX + 0x408e40],CL
004054f0  eb1f                 JMP 0x00405511
004054f2  83f861               CMP EAX,0x61
004054f5  7213                 JC 0x0040550a
004054f7  83f87a               CMP EAX,0x7a
004054fa  770e                 JA 0x0040550a
004054fc  8088418f400020       OR byte ptr [EAX + 0x408f41],0x20
00405503  8ac8                 MOV CL,AL
00405505  80e920               SUB CL,0x20
00405508  ebe0                 JMP 0x004054ea
0040550a  80a0408e400000       AND byte ptr [EAX + 0x408e40],0x0
00405511  40                   INC EAX
00405512  3bc6                 CMP EAX,ESI
00405514  72be                 JC 0x004054d4
00405516  5e                   POP ESI
00405517  c9                   LEAVE
00405518  c3                   RET

; ==== FUNCTION FUN_00405519 entry=00405519 sig=undefined __stdcall FUN_00405519(void)
00405519  833d8ca1400000       CMP dword ptr [0x0040a18c],0x0
00405520  7512                 JNZ 0x00405534
00405522  6afd                 PUSH -0x3
00405524  e82cfcffff           CALL 0x00405155
00405529  59                   POP ECX
0040552a  c7058ca1400001000000 MOV dword ptr [0x0040a18c],0x1
00405534  c3                   RET
; undefined 11 bytes at 00405535

; ==== FUNCTION _strlen entry=00405540 sig=size_t __cdecl _strlen(char * _Str)
00405540  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405544  f7c103000000         TEST ECX,0x3
0040554a  7414                 JZ 0x00405560
0040554c  8a01                 MOV AL,byte ptr [ECX]
0040554e  41                   INC ECX
0040554f  84c0                 TEST AL,AL
00405551  7440                 JZ 0x00405593
00405553  f7c103000000         TEST ECX,0x3
00405559  75f1                 JNZ 0x0040554c
0040555b  0500000000           ADD EAX,0x0
00405560  8b01                 MOV EAX,dword ptr [ECX]
00405562  bafffefe7e           MOV EDX,0x7efefeff
00405567  03d0                 ADD EDX,EAX
00405569  83f0ff               XOR EAX,0xffffffff
0040556c  33c2                 XOR EAX,EDX
0040556e  83c104               ADD ECX,0x4
00405571  a900010181           TEST EAX,0x81010100
00405576  74e8                 JZ 0x00405560
00405578  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040557b  84c0                 TEST AL,AL
0040557d  7432                 JZ 0x004055b1
0040557f  84e4                 TEST AH,AH
00405581  7424                 JZ 0x004055a7
00405583  a90000ff00           TEST EAX,0xff0000
00405588  7413                 JZ 0x0040559d
0040558a  a9000000ff           TEST EAX,0xff000000
0040558f  7402                 JZ 0x00405593
00405591  ebcd                 JMP 0x00405560
00405593  8d41ff               LEA EAX,[ECX + -0x1]
00405596  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040559a  2bc1                 SUB EAX,ECX
0040559c  c3                   RET
0040559d  8d41fe               LEA EAX,[ECX + -0x2]
004055a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004055a4  2bc1                 SUB EAX,ECX
004055a6  c3                   RET
004055a7  8d41fd               LEA EAX,[ECX + -0x3]
004055aa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004055ae  2bc1                 SUB EAX,ECX
004055b0  c3                   RET
004055b1  8d41fc               LEA EAX,[ECX + -0x4]
004055b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004055b8  2bc1                 SUB EAX,ECX
004055ba  c3                   RET

; ==== FUNCTION FUN_004055bb entry=004055bb sig=int __cdecl FUN_004055bb(LPSTR param_1, WCHAR param_2)
004055bb  55                   PUSH EBP
004055bc  8bec                 MOV EBP,ESP
004055be  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004055c1  85c0                 TEST EAX,EAX
004055c3  7502                 JNZ 0x004055c7
004055c5  5d                   POP EBP
004055c6  c3                   RET
004055c7  833df88d400000       CMP dword ptr [0x00408df8],0x0
004055ce  7512                 JNZ 0x004055e2
004055d0  668b4d0c             MOV CX,word ptr [EBP + 0xc]
004055d4  6681f9ff00           CMP CX,0xff
004055d9  7739                 JA 0x00405614
004055db  6a01                 PUSH 0x1
004055dd  8808                 MOV byte ptr [EAX],CL
004055df  58                   POP EAX
004055e0  5d                   POP EBP
004055e1  c3                   RET
004055e2  8d4d08               LEA ECX,[EBP + 0x8]
004055e5  83650800             AND dword ptr [EBP + 0x8],0x0
004055e9  51                   PUSH ECX
004055ea  6a00                 PUSH 0x0
004055ec  ff35008b4000         PUSH dword ptr [0x00408b00]
004055f2  50                   PUSH EAX
004055f3  8d450c               LEA EAX,[EBP + 0xc]
004055f6  6a01                 PUSH 0x1
004055f8  50                   PUSH EAX
004055f9  6820020000           PUSH 0x220
004055fe  ff35088e4000         PUSH dword ptr [0x00408e08]
00405604  ff15dc704000         CALL dword ptr [0x004070dc]
0040560a  85c0                 TEST EAX,EAX
0040560c  7406                 JZ 0x00405614
0040560e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00405612  740d                 JZ 0x00405621
00405614  c705648c40002a000000 MOV dword ptr [0x00408c64],0x2a
0040561e  83c8ff               OR EAX,0xffffffff
00405621  5d                   POP EBP
00405622  c3                   RET
; undefined 13 bytes at 00405623

; ==== FUNCTION __aulldiv entry=00405630 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00405630  53                   PUSH EBX
00405631  56                   PUSH ESI
00405632  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405636  0bc0                 OR EAX,EAX
00405638  7518                 JNZ 0x00405652
0040563a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040563e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405642  33d2                 XOR EDX,EDX
00405644  f7f1                 DIV ECX
00405646  8bd8                 MOV EBX,EAX
00405648  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040564c  f7f1                 DIV ECX
0040564e  8bd3                 MOV EDX,EBX
00405650  eb41                 JMP 0x00405693
00405652  8bc8                 MOV ECX,EAX
00405654  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00405658  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040565c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405660  d1e9                 SHR ECX,0x1
00405662  d1db                 RCR EBX,0x1
00405664  d1ea                 SHR EDX,0x1
00405666  d1d8                 RCR EAX,0x1
00405668  0bc9                 OR ECX,ECX
0040566a  75f4                 JNZ 0x00405660
0040566c  f7f3                 DIV EBX
0040566e  8bf0                 MOV ESI,EAX
00405670  f7642418             MUL dword ptr [ESP + 0x18]
00405674  8bc8                 MOV ECX,EAX
00405676  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040567a  f7e6                 MUL ESI
0040567c  03d1                 ADD EDX,ECX
0040567e  720e                 JC 0x0040568e
00405680  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00405684  7708                 JA 0x0040568e
00405686  7207                 JC 0x0040568f
00405688  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040568c  7601                 JBE 0x0040568f
0040568e  4e                   DEC ESI
0040568f  33d2                 XOR EDX,EDX
00405691  8bc6                 MOV EAX,ESI
00405693  5e                   POP ESI
00405694  5b                   POP EBX
00405695  c21000               RET 0x10
; undefined 8 bytes at 00405698

; ==== FUNCTION __aullrem entry=004056a0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
004056a0  53                   PUSH EBX
004056a1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004056a5  0bc0                 OR EAX,EAX
004056a7  7518                 JNZ 0x004056c1
004056a9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004056ad  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004056b1  33d2                 XOR EDX,EDX
004056b3  f7f1                 DIV ECX
004056b5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004056b9  f7f1                 DIV ECX
004056bb  8bc2                 MOV EAX,EDX
004056bd  33d2                 XOR EDX,EDX
004056bf  eb50                 JMP 0x00405711
004056c1  8bc8                 MOV ECX,EAX
004056c3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004056c7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004056cb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004056cf  d1e9                 SHR ECX,0x1
004056d1  d1db                 RCR EBX,0x1
004056d3  d1ea                 SHR EDX,0x1
004056d5  d1d8                 RCR EAX,0x1
004056d7  0bc9                 OR ECX,ECX
004056d9  75f4                 JNZ 0x004056cf
004056db  f7f3                 DIV EBX
004056dd  8bc8                 MOV ECX,EAX
004056df  f7642414             MUL dword ptr [ESP + 0x14]
004056e3  91                   XCHG EAX,ECX
004056e4  f7642410             MUL dword ptr [ESP + 0x10]
004056e8  03d1                 ADD EDX,ECX
004056ea  720e                 JC 0x004056fa
004056ec  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
004056f0  7708                 JA 0x004056fa
004056f2  720e                 JC 0x00405702
004056f4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
004056f8  7608                 JBE 0x00405702
004056fa  2b442410             SUB EAX,dword ptr [ESP + 0x10]
004056fe  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00405702  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00405706  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
0040570a  f7da                 NEG EDX
0040570c  f7d8                 NEG EAX
0040570e  83da00               SBB EDX,0x0
00405711  5b                   POP EBX
00405712  c21000               RET 0x10

; ==== FUNCTION FUN_00405715 entry=00405715 sig=undefined __cdecl FUN_00405715(byte param_1)
00405715  6a04                 PUSH 0x4
00405717  6a00                 PUSH 0x0
00405719  ff74240c             PUSH dword ptr [ESP + 0xc]
0040571d  e804000000           CALL 0x00405726
00405722  83c40c               ADD ESP,0xc
00405725  c3                   RET

; ==== FUNCTION FUN_00405726 entry=00405726 sig=undefined4 __cdecl FUN_00405726(byte param_1, uint param_2, byte param_3)
00405726  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
0040572b  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
0040572f  8488418f4000         TEST byte ptr [EAX + 0x408f41],CL
00405735  751c                 JNZ 0x00405753
00405737  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040573c  740e                 JZ 0x0040574c
0040573e  0fb70445f2884000     MOVZX EAX,word ptr [EAX*0x2 + 0x4088f2]
00405746  23442408             AND EAX,dword ptr [ESP + 0x8]
0040574a  eb02                 JMP 0x0040574e
0040574c  33c0                 XOR EAX,EAX
0040574e  85c0                 TEST EAX,EAX
00405750  7501                 JNZ 0x00405753
00405752  c3                   RET
00405753  6a01                 PUSH 0x1
00405755  58                   POP EAX
00405756  c3                   RET
; undefined 9 bytes at 00405757

; ==== FUNCTION FUN_00405760 entry=00405760 sig=uint * __cdecl FUN_00405760(uint * param_1, uint * param_2)
00405760  57                   PUSH EDI
00405761  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00405765  eb6a                 JMP 0x004057d1

; ==== FUNCTION FUN_00405767 entry=00405767 sig=undefined FUN_00405767(void)
00405767  8da42400000000       LEA ESP,[ESP]
0040576e  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_00405770 entry=00405770 sig=uint * __cdecl FUN_00405770(uint * param_1, uint * param_2)
00405770  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405774  57                   PUSH EDI
00405775  f7c103000000         TEST ECX,0x3
0040577b  740f                 JZ 0x0040578c
0040577d  8a01                 MOV AL,byte ptr [ECX]
0040577f  41                   INC ECX
00405780  84c0                 TEST AL,AL
00405782  743b                 JZ 0x004057bf
00405784  f7c103000000         TEST ECX,0x3
0040578a  75f1                 JNZ 0x0040577d
0040578c  8b01                 MOV EAX,dword ptr [ECX]
0040578e  bafffefe7e           MOV EDX,0x7efefeff
00405793  03d0                 ADD EDX,EAX
00405795  83f0ff               XOR EAX,0xffffffff
00405798  33c2                 XOR EAX,EDX
0040579a  83c104               ADD ECX,0x4
0040579d  a900010181           TEST EAX,0x81010100
004057a2  74e8                 JZ 0x0040578c
004057a4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
004057a7  84c0                 TEST AL,AL
004057a9  7423                 JZ 0x004057ce
004057ab  84e4                 TEST AH,AH
004057ad  741a                 JZ 0x004057c9
004057af  a90000ff00           TEST EAX,0xff0000
004057b4  740e                 JZ 0x004057c4
004057b6  a9000000ff           TEST EAX,0xff000000
004057bb  7402                 JZ 0x004057bf
004057bd  ebcd                 JMP 0x0040578c
004057bf  8d79ff               LEA EDI,[ECX + -0x1]
004057c2  eb0d                 JMP 0x004057d1
004057c4  8d79fe               LEA EDI,[ECX + -0x2]
004057c7  eb08                 JMP 0x004057d1
004057c9  8d79fd               LEA EDI,[ECX + -0x3]
004057cc  eb03                 JMP 0x004057d1
004057ce  8d79fc               LEA EDI,[ECX + -0x4]
004057d1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004057d5  f7c103000000         TEST ECX,0x3
004057db  7419                 JZ 0x004057f6
004057dd  8a11                 MOV DL,byte ptr [ECX]
004057df  41                   INC ECX
004057e0  84d2                 TEST DL,DL
004057e2  7464                 JZ 0x00405848
004057e4  8817                 MOV byte ptr [EDI],DL
004057e6  47                   INC EDI
004057e7  f7c103000000         TEST ECX,0x3
004057ed  75ee                 JNZ 0x004057dd
004057ef  eb05                 JMP 0x004057f6
004057f1  8917                 MOV dword ptr [EDI],EDX
004057f3  83c704               ADD EDI,0x4
004057f6  bafffefe7e           MOV EDX,0x7efefeff
004057fb  8b01                 MOV EAX,dword ptr [ECX]
004057fd  03d0                 ADD EDX,EAX
004057ff  83f0ff               XOR EAX,0xffffffff
00405802  33c2                 XOR EAX,EDX
00405804  8b11                 MOV EDX,dword ptr [ECX]
00405806  83c104               ADD ECX,0x4
00405809  a900010181           TEST EAX,0x81010100
0040580e  74e1                 JZ 0x004057f1
00405810  84d2                 TEST DL,DL
00405812  7434                 JZ 0x00405848
00405814  84f6                 TEST DH,DH
00405816  7427                 JZ 0x0040583f
00405818  f7c20000ff00         TEST EDX,0xff0000
0040581e  7412                 JZ 0x00405832
00405820  f7c2000000ff         TEST EDX,0xff000000
00405826  7402                 JZ 0x0040582a
00405828  ebc7                 JMP 0x004057f1
0040582a  8917                 MOV dword ptr [EDI],EDX
0040582c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405830  5f                   POP EDI
00405831  c3                   RET
00405832  668917               MOV word ptr [EDI],DX
00405835  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405839  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040583d  5f                   POP EDI
0040583e  c3                   RET
0040583f  668917               MOV word ptr [EDI],DX
00405842  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405846  5f                   POP EDI
00405847  c3                   RET
00405848  8817                 MOV byte ptr [EDI],DL
0040584a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040584e  5f                   POP EDI
0040584f  c3                   RET

; ==== FUNCTION FUN_00405850 entry=00405850 sig=int __cdecl FUN_00405850(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00405850  53                   PUSH EBX
00405851  33db                 XOR EBX,EBX
00405853  391de08d4000         CMP dword ptr [0x00408de0],EBX
00405859  56                   PUSH ESI
0040585a  57                   PUSH EDI
0040585b  7542                 JNZ 0x0040589f
0040585d  68e0744000           PUSH 0x4074e0
00405862  ff155c704000         CALL dword ptr [0x0040705c]
00405868  8bf8                 MOV EDI,EAX
0040586a  3bfb                 CMP EDI,EBX
0040586c  7467                 JZ 0x004058d5
0040586e  8b3560704000         MOV ESI,dword ptr [0x00407060]
00405874  68d4744000           PUSH 0x4074d4
00405879  57                   PUSH EDI
0040587a  ffd6                 CALL ESI
0040587c  85c0                 TEST EAX,EAX
0040587e  a3e08d4000           MOV [0x00408de0],EAX
00405883  7450                 JZ 0x004058d5
00405885  68c4744000           PUSH 0x4074c4
0040588a  57                   PUSH EDI
0040588b  ffd6                 CALL ESI
0040588d  68b0744000           PUSH 0x4074b0
00405892  57                   PUSH EDI
00405893  a3e48d4000           MOV [0x00408de4],EAX
00405898  ffd6                 CALL ESI
0040589a  a3e88d4000           MOV [0x00408de8],EAX
0040589f  a1e48d4000           MOV EAX,[0x00408de4]
004058a4  85c0                 TEST EAX,EAX
004058a6  7416                 JZ 0x004058be
004058a8  ffd0                 CALL EAX
004058aa  8bd8                 MOV EBX,EAX
004058ac  85db                 TEST EBX,EBX
004058ae  740e                 JZ 0x004058be
004058b0  a1e88d4000           MOV EAX,[0x00408de8]
004058b5  85c0                 TEST EAX,EAX
004058b7  7405                 JZ 0x004058be
004058b9  53                   PUSH EBX
004058ba  ffd0                 CALL EAX
004058bc  8bd8                 MOV EBX,EAX
004058be  ff742418             PUSH dword ptr [ESP + 0x18]
004058c2  ff742418             PUSH dword ptr [ESP + 0x18]
004058c6  ff742418             PUSH dword ptr [ESP + 0x18]
004058ca  53                   PUSH EBX
004058cb  ff15e08d4000         CALL dword ptr [0x00408de0]
004058d1  5f                   POP EDI
004058d2  5e                   POP ESI
004058d3  5b                   POP EBX
004058d4  c3                   RET
004058d5  33c0                 XOR EAX,EAX
004058d7  ebf8                 JMP 0x004058d1

; ==== FUNCTION FUN_004058d9 entry=004058d9 sig=int * __cdecl FUN_004058d9(int param_1, int param_2)
004058d9  53                   PUSH EBX
004058da  56                   PUSH ESI
004058db  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004058df  57                   PUSH EDI
004058e0  0faf742414           IMUL ESI,dword ptr [ESP + 0x14]
004058e5  83fee0               CMP ESI,-0x20
004058e8  8bde                 MOV EBX,ESI
004058ea  770d                 JA 0x004058f9
004058ec  85f6                 TEST ESI,ESI
004058ee  7503                 JNZ 0x004058f3
004058f0  6a01                 PUSH 0x1
004058f2  5e                   POP ESI
004058f3  83c60f               ADD ESI,0xf
004058f6  83e6f0               AND ESI,0xfffffff0
004058f9  33ff                 XOR EDI,EDI
004058fb  83fee0               CMP ESI,-0x20
004058fe  772a                 JA 0x0040592a
00405900  3b1d1c844000         CMP EBX,dword ptr [0x0040841c]
00405906  770d                 JA 0x00405915
00405908  53                   PUSH EBX
00405909  e880d8ffff           CALL 0x0040318e
0040590e  8bf8                 MOV EDI,EAX
00405910  59                   POP ECX
00405911  85ff                 TEST EDI,EDI
00405913  752b                 JNZ 0x00405940
00405915  56                   PUSH ESI
00405916  6a08                 PUSH 0x8
00405918  ff357ca04000         PUSH dword ptr [0x0040a07c]
0040591e  ff1584704000         CALL dword ptr [0x00407084]
00405924  8bf8                 MOV EDI,EAX
00405926  85ff                 TEST EDI,EDI
00405928  7522                 JNZ 0x0040594c
0040592a  833dbc8c400000       CMP dword ptr [0x00408cbc],0x0
00405931  7419                 JZ 0x0040594c
00405933  56                   PUSH ESI
00405934  e80addffff           CALL 0x00403643
00405939  85c0                 TEST EAX,EAX
0040593b  59                   POP ECX
0040593c  7414                 JZ 0x00405952
0040593e  ebb9                 JMP 0x004058f9
00405940  53                   PUSH EBX
00405941  6a00                 PUSH 0x0
00405943  57                   PUSH EDI
00405944  e857050000           CALL 0x00405ea0
00405949  83c40c               ADD ESP,0xc
0040594c  8bc7                 MOV EAX,EDI
0040594e  5f                   POP EDI
0040594f  5e                   POP ESI
00405950  5b                   POP EBX
00405951  c3                   RET
00405952  33c0                 XOR EAX,EAX
00405954  ebf8                 JMP 0x0040594e

; ==== FUNCTION FUN_00405956 entry=00405956 sig=undefined FUN_00405956(void)
00405956  56                   PUSH ESI
00405957  57                   PUSH EDI
00405958  6a03                 PUSH 0x3
0040595a  33ff                 XOR EDI,EDI
0040595c  5e                   POP ESI
0040595d  393560a04000         CMP dword ptr [0x0040a060],ESI
00405963  7e44                 JLE 0x004059a9
00405965  a148904000           MOV EAX,[0x00409048]
0040596a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040596d  85c0                 TEST EAX,EAX
0040596f  742f                 JZ 0x004059a0
00405971  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00405975  740d                 JZ 0x00405984
00405977  50                   PUSH EAX
00405978  e883c0ffff           CALL 0x00401a00
0040597d  83f8ff               CMP EAX,-0x1
00405980  59                   POP ECX
00405981  7401                 JZ 0x00405984
00405983  47                   INC EDI
00405984  83fe14               CMP ESI,0x14
00405987  7c17                 JL 0x004059a0
00405989  a148904000           MOV EAX,[0x00409048]
0040598e  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00405991  e8f3c0ffff           CALL 0x00401a89
00405996  a148904000           MOV EAX,[0x00409048]
0040599b  59                   POP ECX
0040599c  8324b000             AND dword ptr [EAX + ESI*0x4],0x0
004059a0  46                   INC ESI
004059a1  3b3560a04000         CMP ESI,dword ptr [0x0040a060]
004059a7  7cbc                 JL 0x00405965
004059a9  8bc7                 MOV EAX,EDI
004059ab  5f                   POP EDI
004059ac  5e                   POP ESI
004059ad  c3                   RET

; ==== FUNCTION FUN_004059ae entry=004059ae sig=int __cdecl FUN_004059ae(uint param_1, int param_2)
004059ae  55                   PUSH EBP
004059af  8bec                 MOV EBP,ESP
004059b1  b800100000           MOV EAX,0x1000
004059b6  e8b5050000           CALL 0x00405f70
004059bb  53                   PUSH EBX
004059bc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004059bf  56                   PUSH ESI
004059c0  33f6                 XOR ESI,ESI
004059c2  3b1d80a14000         CMP EBX,dword ptr [0x0040a180]
004059c8  0f8315010000         JNC 0x00405ae3
004059ce  8bc3                 MOV EAX,EBX
004059d0  8bcb                 MOV ECX,EBX
004059d2  c1f805               SAR EAX,0x5
004059d5  83e11f               AND ECX,0x1f
004059d8  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
004059df  f644c80401           TEST byte ptr [EAX + ECX*0x8 + 0x4],0x1
004059e4  0f84f9000000         JZ 0x00405ae3
004059ea  6a01                 PUSH 0x1
004059ec  56                   PUSH ESI
004059ed  53                   PUSH EBX
004059ee  e8dccaffff           CALL 0x004024cf
004059f3  83c40c               ADD ESP,0xc
004059f6  83f8ff               CMP EAX,-0x1
004059f9  894508               MOV dword ptr [EBP + 0x8],EAX
004059fc  0f84eb000000         JZ 0x00405aed
00405a02  6a02                 PUSH 0x2
00405a04  56                   PUSH ESI
00405a05  53                   PUSH EBX
00405a06  e8c4caffff           CALL 0x004024cf
00405a0b  83c40c               ADD ESP,0xc
00405a0e  83f8ff               CMP EAX,-0x1
00405a11  0f84d6000000         JZ 0x00405aed
00405a17  57                   PUSH EDI
00405a18  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00405a1b  2bf8                 SUB EDI,EAX
00405a1d  85ff                 TEST EDI,EDI
00405a1f  7e6f                 JLE 0x00405a90
00405a21  6800100000           PUSH 0x1000
00405a26  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
00405a2c  56                   PUSH ESI
00405a2d  50                   PUSH EAX
00405a2e  e86d040000           CALL 0x00405ea0
00405a33  6800800000           PUSH 0x8000
00405a38  53                   PUSH EBX
00405a39  e8ba040000           CALL 0x00405ef8
00405a3e  83c414               ADD ESP,0x14
00405a41  89450c               MOV dword ptr [EBP + 0xc],EAX
00405a44  b800100000           MOV EAX,0x1000
00405a49  3bf8                 CMP EDI,EAX
00405a4b  7d02                 JGE 0x00405a4f
00405a4d  8bc7                 MOV EAX,EDI
00405a4f  50                   PUSH EAX
00405a50  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
00405a56  50                   PUSH EAX
00405a57  53                   PUSH EBX
00405a58  e84dd1ffff           CALL 0x00402baa
00405a5d  83c40c               ADD ESP,0xc
00405a60  83f8ff               CMP EAX,-0x1
00405a63  7408                 JZ 0x00405a6d
00405a65  2bf8                 SUB EDI,EAX
00405a67  85ff                 TEST EDI,EDI
00405a69  7e18                 JLE 0x00405a83
00405a6b  ebd7                 JMP 0x00405a44
00405a6d  833d688c400005       CMP dword ptr [0x00408c68],0x5
00405a74  750a                 JNZ 0x00405a80
00405a76  c705648c40000d000000 MOV dword ptr [0x00408c64],0xd
00405a80  83ceff               OR ESI,0xffffffff
00405a83  ff750c               PUSH dword ptr [EBP + 0xc]
00405a86  53                   PUSH EBX
00405a87  e86c040000           CALL 0x00405ef8
00405a8c  59                   POP ECX
00405a8d  59                   POP ECX
00405a8e  eb40                 JMP 0x00405ad0
00405a90  7d3e                 JGE 0x00405ad0
00405a92  6a00                 PUSH 0x0
00405a94  ff750c               PUSH dword ptr [EBP + 0xc]
00405a97  53                   PUSH EBX
00405a98  e832caffff           CALL 0x004024cf
00405a9d  53                   PUSH EBX
00405a9e  e803efffff           CALL 0x004049a6
00405aa3  83c410               ADD ESP,0x10
00405aa6  50                   PUSH EAX
00405aa7  ff1558704000         CALL dword ptr [0x00407058]
00405aad  8bf0                 MOV ESI,EAX
00405aaf  f7de                 NEG ESI
00405ab1  1bf6                 SBB ESI,ESI
00405ab3  f7de                 NEG ESI
00405ab5  4e                   DEC ESI
00405ab6  83feff               CMP ESI,-0x1
00405ab9  7515                 JNZ 0x00405ad0
00405abb  c705648c40000d000000 MOV dword ptr [0x00408c64],0xd
00405ac5  ff157c704000         CALL dword ptr [0x0040707c]
00405acb  a3688c4000           MOV [0x00408c68],EAX
00405ad0  6a00                 PUSH 0x0
00405ad2  ff7508               PUSH dword ptr [EBP + 0x8]
00405ad5  53                   PUSH EBX
00405ad6  e8f4c9ffff           CALL 0x004024cf
00405adb  83c40c               ADD ESP,0xc
00405ade  8bc6                 MOV EAX,ESI
00405ae0  5f                   POP EDI
00405ae1  eb0d                 JMP 0x00405af0
00405ae3  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00405aed  83c8ff               OR EAX,0xffffffff
00405af0  5e                   POP ESI
00405af1  5b                   POP EBX
00405af2  c9                   LEAVE
00405af3  c3                   RET

; ==== FUNCTION FUN_00405af4 entry=00405af4 sig=LPWSTR __cdecl FUN_00405af4(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
00405af4  55                   PUSH EBP
00405af5  8bec                 MOV EBP,ESP
00405af7  6aff                 PUSH -0x1
00405af9  68f8744000           PUSH 0x4074f8
00405afe  68bc454000           PUSH 0x4045bc
00405b03  64a100000000         MOV EAX,FS:[0x0]
00405b09  50                   PUSH EAX
00405b0a  64892500000000       MOV dword ptr FS:[0x0],ESP
00405b11  83ec1c               SUB ESP,0x1c
00405b14  53                   PUSH EBX
00405b15  56                   PUSH ESI
00405b16  57                   PUSH EDI
00405b17  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405b1a  33ff                 XOR EDI,EDI
00405b1c  393d108e4000         CMP dword ptr [0x00408e10],EDI
00405b22  7546                 JNZ 0x00405b6a
00405b24  57                   PUSH EDI
00405b25  57                   PUSH EDI
00405b26  6a01                 PUSH 0x1
00405b28  5b                   POP EBX
00405b29  53                   PUSH EBX
00405b2a  68f0744000           PUSH 0x4074f0
00405b2f  be00010000           MOV ESI,0x100
00405b34  56                   PUSH ESI
00405b35  57                   PUSH EDI
00405b36  ff154c704000         CALL dword ptr [0x0040704c]
00405b3c  85c0                 TEST EAX,EAX
00405b3e  7408                 JZ 0x00405b48
00405b40  891d108e4000         MOV dword ptr [0x00408e10],EBX
00405b46  eb22                 JMP 0x00405b6a
00405b48  57                   PUSH EDI
00405b49  57                   PUSH EDI
00405b4a  53                   PUSH EBX
00405b4b  68ec744000           PUSH 0x4074ec
00405b50  56                   PUSH ESI
00405b51  57                   PUSH EDI
00405b52  ff1550704000         CALL dword ptr [0x00407050]
00405b58  85c0                 TEST EAX,EAX
00405b5a  0f8422010000         JZ 0x00405c82
00405b60  c705108e400002000000 MOV dword ptr [0x00408e10],0x2
00405b6a  397d14               CMP dword ptr [EBP + 0x14],EDI
00405b6d  7e10                 JLE 0x00405b7f
00405b6f  ff7514               PUSH dword ptr [EBP + 0x14]
00405b72  ff7510               PUSH dword ptr [EBP + 0x10]
00405b75  e89e010000           CALL 0x00405d18
00405b7a  59                   POP ECX
00405b7b  59                   POP ECX
00405b7c  894514               MOV dword ptr [EBP + 0x14],EAX
00405b7f  a1108e4000           MOV EAX,[0x00408e10]
00405b84  83f802               CMP EAX,0x2
00405b87  751d                 JNZ 0x00405ba6
00405b89  ff751c               PUSH dword ptr [EBP + 0x1c]
00405b8c  ff7518               PUSH dword ptr [EBP + 0x18]
00405b8f  ff7514               PUSH dword ptr [EBP + 0x14]
00405b92  ff7510               PUSH dword ptr [EBP + 0x10]
00405b95  ff750c               PUSH dword ptr [EBP + 0xc]
00405b98  ff7508               PUSH dword ptr [EBP + 0x8]
00405b9b  ff1550704000         CALL dword ptr [0x00407050]
00405ba1  e9de000000           JMP 0x00405c84
00405ba6  83f801               CMP EAX,0x1
00405ba9  0f85d3000000         JNZ 0x00405c82
00405baf  397d20               CMP dword ptr [EBP + 0x20],EDI
00405bb2  7508                 JNZ 0x00405bbc
00405bb4  a1088e4000           MOV EAX,[0x00408e08]
00405bb9  894520               MOV dword ptr [EBP + 0x20],EAX
00405bbc  57                   PUSH EDI
00405bbd  57                   PUSH EDI
00405bbe  ff7514               PUSH dword ptr [EBP + 0x14]
00405bc1  ff7510               PUSH dword ptr [EBP + 0x10]
00405bc4  8b4524               MOV EAX,dword ptr [EBP + 0x24]
00405bc7  f7d8                 NEG EAX
00405bc9  1bc0                 SBB EAX,EAX
00405bcb  83e008               AND EAX,0x8
00405bce  40                   INC EAX
00405bcf  50                   PUSH EAX
00405bd0  ff7520               PUSH dword ptr [EBP + 0x20]
00405bd3  ff1554704000         CALL dword ptr [0x00407054]
00405bd9  8bd8                 MOV EBX,EAX
00405bdb  895de4               MOV dword ptr [EBP + -0x1c],EBX
00405bde  3bdf                 CMP EBX,EDI
00405be0  0f849c000000         JZ 0x00405c82
00405be6  897dfc               MOV dword ptr [EBP + -0x4],EDI
00405be9  8d041b               LEA EAX,[EBX + EBX*0x1]
00405bec  83c003               ADD EAX,0x3
00405bef  24fc                 AND AL,0xfc
00405bf1  e87a030000           CALL 0x00405f70
00405bf6  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405bf9  8bc4                 MOV EAX,ESP
00405bfb  8945dc               MOV dword ptr [EBP + -0x24],EAX
00405bfe  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405c02  eb13                 JMP 0x00405c17

; ==== FUNCTION FUN_00405c04 entry=00405c04 sig=undefined4 __stdcall FUN_00405c04(void)
00405c04  6a01                 PUSH 0x1
00405c06  58                   POP EAX
00405c07  c3                   RET

; ==== FUNCTION FUN_00405c08 entry=00405c08 sig=undefined FUN_00405c08(void)
00405c08  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405c0b  33ff                 XOR EDI,EDI
00405c0d  897ddc               MOV dword ptr [EBP + -0x24],EDI
00405c10  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405c14  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]

; ==== FUNCTION FUN_00405c17 entry=00405c17 sig=LPWSTR __stdcall FUN_00405c17(void)
00405c17  397ddc               CMP dword ptr [EBP + -0x24],EDI
00405c1a  7466                 JZ 0x00405c82
00405c1c  53                   PUSH EBX
00405c1d  ff75dc               PUSH dword ptr [EBP + -0x24]
00405c20  ff7514               PUSH dword ptr [EBP + 0x14]
00405c23  ff7510               PUSH dword ptr [EBP + 0x10]
00405c26  6a01                 PUSH 0x1
00405c28  ff7520               PUSH dword ptr [EBP + 0x20]
00405c2b  ff1554704000         CALL dword ptr [0x00407054]
00405c31  85c0                 TEST EAX,EAX
00405c33  744d                 JZ 0x00405c82
00405c35  57                   PUSH EDI
00405c36  57                   PUSH EDI
00405c37  53                   PUSH EBX
00405c38  ff75dc               PUSH dword ptr [EBP + -0x24]
00405c3b  ff750c               PUSH dword ptr [EBP + 0xc]
00405c3e  ff7508               PUSH dword ptr [EBP + 0x8]
00405c41  ff154c704000         CALL dword ptr [0x0040704c]
00405c47  8bf0                 MOV ESI,EAX
00405c49  8975d8               MOV dword ptr [EBP + -0x28],ESI
00405c4c  3bf7                 CMP ESI,EDI
00405c4e  7432                 JZ 0x00405c82
00405c50  f6450d04             TEST byte ptr [EBP + 0xd],0x4
00405c54  7440                 JZ 0x00405c96
00405c56  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00405c59  0f84b2000000         JZ 0x00405d11
00405c5f  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
00405c62  7f1e                 JG 0x00405c82
00405c64  ff751c               PUSH dword ptr [EBP + 0x1c]
00405c67  ff7518               PUSH dword ptr [EBP + 0x18]
00405c6a  53                   PUSH EBX
00405c6b  ff75dc               PUSH dword ptr [EBP + -0x24]
00405c6e  ff750c               PUSH dword ptr [EBP + 0xc]
00405c71  ff7508               PUSH dword ptr [EBP + 0x8]
00405c74  ff154c704000         CALL dword ptr [0x0040704c]
00405c7a  85c0                 TEST EAX,EAX
00405c7c  0f858f000000         JNZ 0x00405d11
00405c82  33c0                 XOR EAX,EAX
00405c84  8d65c8               LEA ESP,[EBP + -0x38]
00405c87  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00405c8a  64890d00000000       MOV dword ptr FS:[0x0],ECX
00405c91  5f                   POP EDI
00405c92  5e                   POP ESI
00405c93  5b                   POP EBX
00405c94  c9                   LEAVE
00405c95  c3                   RET
00405c96  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00405c9d  8d0436               LEA EAX,[ESI + ESI*0x1]
00405ca0  83c003               ADD EAX,0x3
00405ca3  24fc                 AND AL,0xfc
00405ca5  e8c6020000           CALL 0x00405f70
00405caa  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405cad  8bdc                 MOV EBX,ESP
00405caf  895de0               MOV dword ptr [EBP + -0x20],EBX
00405cb2  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405cb6  eb12                 JMP 0x00405cca

; ==== FUNCTION FUN_00405cb8 entry=00405cb8 sig=undefined4 __stdcall FUN_00405cb8(void)
00405cb8  6a01                 PUSH 0x1
00405cba  58                   POP EAX
00405cbb  c3                   RET

; ==== FUNCTION FUN_00405cbc entry=00405cbc sig=undefined FUN_00405cbc(void)
00405cbc  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405cbf  33ff                 XOR EDI,EDI
00405cc1  33db                 XOR EBX,EBX
00405cc3  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405cc7  8b75d8               MOV ESI,dword ptr [EBP + -0x28]

; ==== FUNCTION FUN_00405cca entry=00405cca sig=LPCWSTR __stdcall FUN_00405cca(void)
00405cca  3bdf                 CMP EBX,EDI
00405ccc  74b4                 JZ 0x00405c82
00405cce  56                   PUSH ESI
00405ccf  53                   PUSH EBX
00405cd0  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405cd3  ff75dc               PUSH dword ptr [EBP + -0x24]
00405cd6  ff750c               PUSH dword ptr [EBP + 0xc]
00405cd9  ff7508               PUSH dword ptr [EBP + 0x8]
00405cdc  ff154c704000         CALL dword ptr [0x0040704c]
00405ce2  85c0                 TEST EAX,EAX
00405ce4  749c                 JZ 0x00405c82
00405ce6  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00405ce9  57                   PUSH EDI
00405cea  57                   PUSH EDI
00405ceb  7504                 JNZ 0x00405cf1
00405ced  57                   PUSH EDI
00405cee  57                   PUSH EDI
00405cef  eb06                 JMP 0x00405cf7
00405cf1  ff751c               PUSH dword ptr [EBP + 0x1c]
00405cf4  ff7518               PUSH dword ptr [EBP + 0x18]
00405cf7  56                   PUSH ESI
00405cf8  53                   PUSH EBX
00405cf9  6820020000           PUSH 0x220
00405cfe  ff7520               PUSH dword ptr [EBP + 0x20]
00405d01  ff15dc704000         CALL dword ptr [0x004070dc]
00405d07  8bf0                 MOV ESI,EAX
00405d09  3bf7                 CMP ESI,EDI
00405d0b  0f8471ffffff         JZ 0x00405c82
00405d11  8bc6                 MOV EAX,ESI
00405d13  e96cffffff           JMP 0x00405c84

; ==== FUNCTION FUN_00405d18 entry=00405d18 sig=int __cdecl FUN_00405d18(char * param_1, int param_2)
00405d18  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405d1c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405d20  85d2                 TEST EDX,EDX
00405d22  56                   PUSH ESI
00405d23  8d4aff               LEA ECX,[EDX + -0x1]
00405d26  740d                 JZ 0x00405d35
00405d28  803800               CMP byte ptr [EAX],0x0
00405d2b  7408                 JZ 0x00405d35
00405d2d  40                   INC EAX
00405d2e  8bf1                 MOV ESI,ECX
00405d30  49                   DEC ECX
00405d31  85f6                 TEST ESI,ESI
00405d33  75f3                 JNZ 0x00405d28
00405d35  803800               CMP byte ptr [EAX],0x0
00405d38  5e                   POP ESI
00405d39  7505                 JNZ 0x00405d40
00405d3b  2b442404             SUB EAX,dword ptr [ESP + 0x4]
00405d3f  c3                   RET
00405d40  8bc2                 MOV EAX,EDX
00405d42  c3                   RET

; ==== FUNCTION FUN_00405d43 entry=00405d43 sig=BOOL __cdecl FUN_00405d43(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00405d43  55                   PUSH EBP
00405d44  8bec                 MOV EBP,ESP
00405d46  6aff                 PUSH -0x1
00405d48  6810754000           PUSH 0x407510
00405d4d  68bc454000           PUSH 0x4045bc
00405d52  64a100000000         MOV EAX,FS:[0x0]
00405d58  50                   PUSH EAX
00405d59  64892500000000       MOV dword ptr FS:[0x0],ESP
00405d60  83ec18               SUB ESP,0x18
00405d63  53                   PUSH EBX
00405d64  56                   PUSH ESI
00405d65  57                   PUSH EDI
00405d66  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405d69  a1148e4000           MOV EAX,[0x00408e14]
00405d6e  33db                 XOR EBX,EBX
00405d70  3bc3                 CMP EAX,EBX
00405d72  753e                 JNZ 0x00405db2
00405d74  8d45e4               LEA EAX,[EBP + -0x1c]
00405d77  50                   PUSH EAX
00405d78  6a01                 PUSH 0x1
00405d7a  5e                   POP ESI
00405d7b  56                   PUSH ESI
00405d7c  68f0744000           PUSH 0x4074f0
00405d81  56                   PUSH ESI
00405d82  ff1544704000         CALL dword ptr [0x00407044]
00405d88  85c0                 TEST EAX,EAX
00405d8a  7404                 JZ 0x00405d90
00405d8c  8bc6                 MOV EAX,ESI
00405d8e  eb1d                 JMP 0x00405dad
00405d90  8d45e4               LEA EAX,[EBP + -0x1c]
00405d93  50                   PUSH EAX
00405d94  56                   PUSH ESI
00405d95  68ec744000           PUSH 0x4074ec
00405d9a  56                   PUSH ESI
00405d9b  53                   PUSH EBX
00405d9c  ff1548704000         CALL dword ptr [0x00407048]
00405da2  85c0                 TEST EAX,EAX
00405da4  0f84ce000000         JZ 0x00405e78
00405daa  6a02                 PUSH 0x2
00405dac  58                   POP EAX
00405dad  a3148e4000           MOV [0x00408e14],EAX
00405db2  83f802               CMP EAX,0x2
00405db5  7524                 JNZ 0x00405ddb
00405db7  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00405dba  3bc3                 CMP EAX,EBX
00405dbc  7505                 JNZ 0x00405dc3
00405dbe  a1f88d4000           MOV EAX,[0x00408df8]
00405dc3  ff7514               PUSH dword ptr [EBP + 0x14]
00405dc6  ff7510               PUSH dword ptr [EBP + 0x10]
00405dc9  ff750c               PUSH dword ptr [EBP + 0xc]
00405dcc  ff7508               PUSH dword ptr [EBP + 0x8]
00405dcf  50                   PUSH EAX
00405dd0  ff1548704000         CALL dword ptr [0x00407048]
00405dd6  e99f000000           JMP 0x00405e7a
00405ddb  83f801               CMP EAX,0x1
00405dde  0f8594000000         JNZ 0x00405e78
00405de4  395d18               CMP dword ptr [EBP + 0x18],EBX
00405de7  7508                 JNZ 0x00405df1
00405de9  a1088e4000           MOV EAX,[0x00408e08]
00405dee  894518               MOV dword ptr [EBP + 0x18],EAX
00405df1  53                   PUSH EBX
00405df2  53                   PUSH EBX
00405df3  ff7510               PUSH dword ptr [EBP + 0x10]
00405df6  ff750c               PUSH dword ptr [EBP + 0xc]
00405df9  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00405dfc  f7d8                 NEG EAX
00405dfe  1bc0                 SBB EAX,EAX
00405e00  83e008               AND EAX,0x8
00405e03  40                   INC EAX
00405e04  50                   PUSH EAX
00405e05  ff7518               PUSH dword ptr [EBP + 0x18]
00405e08  ff1554704000         CALL dword ptr [0x00407054]
00405e0e  8945e0               MOV dword ptr [EBP + -0x20],EAX
00405e11  3bc3                 CMP EAX,EBX
00405e13  7463                 JZ 0x00405e78
00405e15  895dfc               MOV dword ptr [EBP + -0x4],EBX
00405e18  8d3c00               LEA EDI,[EAX + EAX*0x1]
00405e1b  8bc7                 MOV EAX,EDI
00405e1d  83c003               ADD EAX,0x3
00405e20  24fc                 AND AL,0xfc
00405e22  e849010000           CALL 0x00405f70
00405e27  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405e2a  8bf4                 MOV ESI,ESP
00405e2c  8975dc               MOV dword ptr [EBP + -0x24],ESI
00405e2f  57                   PUSH EDI
00405e30  53                   PUSH EBX
00405e31  56                   PUSH ESI
00405e32  e869000000           CALL 0x00405ea0
00405e37  83c40c               ADD ESP,0xc
00405e3a  eb0b                 JMP 0x00405e47

; ==== FUNCTION FUN_00405e3c entry=00405e3c sig=undefined4 __stdcall FUN_00405e3c(void)
00405e3c  6a01                 PUSH 0x1
00405e3e  58                   POP EAX
00405e3f  c3                   RET

; ==== FUNCTION FUN_00405e40 entry=00405e40 sig=undefined FUN_00405e40(void)
00405e40  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405e43  33db                 XOR EBX,EBX
00405e45  33f6                 XOR ESI,ESI

; ==== FUNCTION FUN_00405e47 entry=00405e47 sig=BOOL __stdcall FUN_00405e47(void)
00405e47  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405e4b  3bf3                 CMP ESI,EBX
00405e4d  7429                 JZ 0x00405e78
00405e4f  ff75e0               PUSH dword ptr [EBP + -0x20]
00405e52  56                   PUSH ESI
00405e53  ff7510               PUSH dword ptr [EBP + 0x10]
00405e56  ff750c               PUSH dword ptr [EBP + 0xc]
00405e59  6a01                 PUSH 0x1
00405e5b  ff7518               PUSH dword ptr [EBP + 0x18]
00405e5e  ff1554704000         CALL dword ptr [0x00407054]
00405e64  3bc3                 CMP EAX,EBX
00405e66  7410                 JZ 0x00405e78
00405e68  ff7514               PUSH dword ptr [EBP + 0x14]
00405e6b  50                   PUSH EAX
00405e6c  56                   PUSH ESI
00405e6d  ff7508               PUSH dword ptr [EBP + 0x8]
00405e70  ff1544704000         CALL dword ptr [0x00407044]
00405e76  eb02                 JMP 0x00405e7a
00405e78  33c0                 XOR EAX,EAX
00405e7a  8d65cc               LEA ESP,[EBP + -0x34]
00405e7d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00405e80  64890d00000000       MOV dword ptr FS:[0x0],ECX
00405e87  5f                   POP EDI
00405e88  5e                   POP ESI
00405e89  5b                   POP EBX
00405e8a  c9                   LEAVE
00405e8b  c3                   RET

; ==== FUNCTION FUN_00405e8c entry=00405e8c sig=undefined __stdcall FUN_00405e8c(void)
00405e8c  6a02                 PUSH 0x2
00405e8e  e875c0ffff           CALL 0x00401f08
00405e93  59                   POP ECX
00405e94  c3                   RET
; undefined 11 bytes at 00405e95

; ==== FUNCTION _memset entry=00405ea0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00405ea0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00405ea4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405ea8  85d2                 TEST EDX,EDX
00405eaa  7447                 JZ 0x00405ef3
00405eac  33c0                 XOR EAX,EAX
00405eae  8a442408             MOV AL,byte ptr [ESP + 0x8]
00405eb2  57                   PUSH EDI
00405eb3  8bf9                 MOV EDI,ECX
00405eb5  83fa04               CMP EDX,0x4
00405eb8  722d                 JC 0x00405ee7
00405eba  f7d9                 NEG ECX
00405ebc  83e103               AND ECX,0x3
00405ebf  7408                 JZ 0x00405ec9
00405ec1  2bd1                 SUB EDX,ECX
00405ec3  8807                 MOV byte ptr [EDI],AL
00405ec5  47                   INC EDI
00405ec6  49                   DEC ECX
00405ec7  75fa                 JNZ 0x00405ec3
00405ec9  8bc8                 MOV ECX,EAX
00405ecb  c1e008               SHL EAX,0x8
00405ece  03c1                 ADD EAX,ECX
00405ed0  8bc8                 MOV ECX,EAX
00405ed2  c1e010               SHL EAX,0x10
00405ed5  03c1                 ADD EAX,ECX
00405ed7  8bca                 MOV ECX,EDX
00405ed9  83e203               AND EDX,0x3
00405edc  c1e902               SHR ECX,0x2
00405edf  7406                 JZ 0x00405ee7
00405ee1  f3ab                 STOSD.REP ES:EDI
00405ee3  85d2                 TEST EDX,EDX
00405ee5  7406                 JZ 0x00405eed
00405ee7  8807                 MOV byte ptr [EDI],AL
00405ee9  47                   INC EDI
00405eea  4a                   DEC EDX
00405eeb  75fa                 JNZ 0x00405ee7
00405eed  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405ef1  5f                   POP EDI
00405ef2  c3                   RET
00405ef3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405ef7  c3                   RET

; ==== FUNCTION FUN_00405ef8 entry=00405ef8 sig=int __cdecl FUN_00405ef8(uint param_1, int param_2)
00405ef8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405efc  56                   PUSH ESI
00405efd  3b0580a14000         CMP EAX,dword ptr [0x0040a180]
00405f03  735a                 JNC 0x00405f5f
00405f05  8bc8                 MOV ECX,EAX
00405f07  83e01f               AND EAX,0x1f
00405f0a  c1f905               SAR ECX,0x5
00405f0d  8b0c8d80a04000       MOV ECX,dword ptr [ECX*0x4 + 0x40a080]
00405f14  8d54c104             LEA EDX,[ECX + EAX*0x8 + 0x4]
00405f18  8a4cc104             MOV CL,byte ptr [ECX + EAX*0x8 + 0x4]
00405f1c  f6c101               TEST CL,0x1
00405f1f  743e                 JZ 0x00405f5f
00405f21  8ac1                 MOV AL,CL
00405f23  be00800000           MOV ESI,0x8000
00405f28  2580000000           AND EAX,0x80
00405f2d  3974240c             CMP dword ptr [ESP + 0xc],ESI
00405f31  7505                 JNZ 0x00405f38
00405f33  80e17f               AND CL,0x7f
00405f36  eb0d                 JMP 0x00405f45
00405f38  817c240c00400000     CMP dword ptr [ESP + 0xc],0x4000
00405f40  7511                 JNZ 0x00405f53
00405f42  80c980               OR CL,0x80
00405f45  f7d8                 NEG EAX
00405f47  1bc0                 SBB EAX,EAX
00405f49  880a                 MOV byte ptr [EDX],CL
00405f4b  662500c0             AND AX,0xc000
00405f4f  03c6                 ADD EAX,ESI
00405f51  5e                   POP ESI
00405f52  c3                   RET
00405f53  c705648c400016000000 MOV dword ptr [0x00408c64],0x16
00405f5d  eb0a                 JMP 0x00405f69
00405f5f  c705648c400009000000 MOV dword ptr [0x00408c64],0x9
00405f69  83c8ff               OR EAX,0xffffffff
00405f6c  5e                   POP ESI
00405f6d  c3                   RET
; undefined 2 bytes at 00405f6e

; ==== FUNCTION FUN_00405f70 entry=00405f70 sig=undefined __stdcall FUN_00405f70(void)
00405f70  51                   PUSH ECX
00405f71  3d00100000           CMP EAX,0x1000
00405f76  8d4c2408             LEA ECX,[ESP + 0x8]
00405f7a  7214                 JC 0x00405f90
00405f7c  81e900100000         SUB ECX,0x1000
00405f82  2d00100000           SUB EAX,0x1000
00405f87  8501                 TEST dword ptr [ECX],EAX
00405f89  3d00100000           CMP EAX,0x1000
00405f8e  73ec                 JNC 0x00405f7c
00405f90  2bc8                 SUB ECX,EAX
00405f92  8bc4                 MOV EAX,ESP
00405f94  8501                 TEST dword ptr [ECX],EAX
00405f96  8be1                 MOV ESP,ECX
00405f98  8b08                 MOV ECX,dword ptr [EAX]
00405f9a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00405f9d  50                   PUSH EAX
00405f9e  c3                   RET
; undefined 1 bytes at 00405f9f

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00405fa0 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00405fa0  ff2578704000         JMP dword ptr [0x00407078]

; ==== FUNCTION FUN_00405fa6 entry=00405fa6 sig=undefined __cdecl FUN_00405fa6(uint * param_1, size_t param_2)
00405fa6  ff742408             PUSH dword ptr [ESP + 0x8]
00405faa  ff742408             PUSH dword ptr [ESP + 0x8]
00405fae  6a00                 PUSH 0x0
00405fb0  e804000000           CALL 0x00405fb9
00405fb5  83c40c               ADD ESP,0xc
00405fb8  c3                   RET

; ==== FUNCTION FUN_00405fb9 entry=00405fb9 sig=uint * __cdecl FUN_00405fb9(uint param_1, uint * param_2, size_t param_3)
00405fb9  55                   PUSH EBP
00405fba  8bec                 MOV EBP,ESP
00405fbc  81ec08010000         SUB ESP,0x108
00405fc2  53                   PUSH EBX
00405fc3  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00405fc6  85db                 TEST EBX,EBX
00405fc8  7452                 JZ 0x0040601c
00405fca  53                   PUSH EBX
00405fcb  e8ba000000           CALL 0x0040608a
00405fd0  85c0                 TEST EAX,EAX
00405fd2  59                   POP ECX
00405fd3  7519                 JNZ 0x00405fee
00405fd5  c705688c40000f000000 MOV dword ptr [0x00408c68],0xf
00405fdf  c705648c40000d000000 MOV dword ptr [0x00408c64],0xd
00405fe9  33c0                 XOR EAX,EAX
00405feb  5b                   POP EBX
00405fec  c9                   LEAVE
00405fed  c3                   RET
00405fee  8d45fc               LEA EAX,[EBP + -0x4]
00405ff1  80650b00             AND byte ptr [EBP + 0xb],0x0
00405ff5  50                   PUSH EAX
00405ff6  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00405ffc  50                   PUSH EAX
00405ffd  8d4508               LEA EAX,[EBP + 0x8]
00406000  80c340               ADD BL,0x40
00406003  6804010000           PUSH 0x104
00406008  50                   PUSH EAX
00406009  885d08               MOV byte ptr [EBP + 0x8],BL
0040600c  c645093a             MOV byte ptr [EBP + 0x9],0x3a
00406010  c6450a2e             MOV byte ptr [EBP + 0xa],0x2e
00406014  ff1540704000         CALL dword ptr [0x00407040]
0040601a  eb12                 JMP 0x0040602e
0040601c  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00406022  50                   PUSH EAX
00406023  6804010000           PUSH 0x104
00406028  ff1518704000         CALL dword ptr [0x00407018]
0040602e  85c0                 TEST EAX,EAX
00406030  74b7                 JZ 0x00405fe9
00406032  40                   INC EAX
00406033  3d04010000           CMP EAX,0x104
00406038  77af                 JA 0x00405fe9
0040603a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040603d  85c9                 TEST ECX,ECX
0040603f  7521                 JNZ 0x00406062
00406041  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00406044  7f03                 JG 0x00406049
00406046  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406049  50                   PUSH EAX
0040604a  e869baffff           CALL 0x00401ab8
0040604f  59                   POP ECX
00406050  8bc8                 MOV ECX,EAX
00406052  85c9                 TEST ECX,ECX
00406054  7520                 JNZ 0x00406076
00406056  c705648c40000c000000 MOV dword ptr [0x00408c64],0xc
00406060  eb87                 JMP 0x00405fe9
00406062  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00406065  7e0f                 JLE 0x00406076
00406067  c705648c400022000000 MOV dword ptr [0x00408c64],0x22
00406071  e973ffffff           JMP 0x00405fe9
00406076  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040607c  50                   PUSH EAX
0040607d  51                   PUSH ECX
0040607e  e8ddf6ffff           CALL 0x00405760
00406083  59                   POP ECX
00406084  59                   POP ECX
00406085  e961ffffff           JMP 0x00405feb

; ==== FUNCTION FUN_0040608a entry=0040608a sig=undefined4 __cdecl FUN_0040608a(uint param_1)
0040608a  55                   PUSH EBP
0040608b  8bec                 MOV EBP,ESP
0040608d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406090  85c0                 TEST EAX,EAX
00406092  7424                 JZ 0x004060b8
00406094  80650b00             AND byte ptr [EBP + 0xb],0x0
00406098  0440                 ADD AL,0x40
0040609a  884508               MOV byte ptr [EBP + 0x8],AL
0040609d  8d4508               LEA EAX,[EBP + 0x8]
004060a0  50                   PUSH EAX
004060a1  c645093a             MOV byte ptr [EBP + 0x9],0x3a
004060a5  c6450a5c             MOV byte ptr [EBP + 0xa],0x5c
004060a9  ff150c704000         CALL dword ptr [0x0040700c]
004060af  85c0                 TEST EAX,EAX
004060b1  740a                 JZ 0x004060bd
004060b3  83f801               CMP EAX,0x1
004060b6  7405                 JZ 0x004060bd
004060b8  6a01                 PUSH 0x1
004060ba  58                   POP EAX
004060bb  5d                   POP EBP
004060bc  c3                   RET
004060bd  33c0                 XOR EAX,EAX
004060bf  5d                   POP EBP
004060c0  c3                   RET

; ==== FUNCTION FUN_004060c1 entry=004060c1 sig=undefined __cdecl FUN_004060c1(int param_1, uint * param_2, undefined4 * param_3)
004060c1  6a00                 PUSH 0x0
004060c3  ff742410             PUSH dword ptr [ESP + 0x10]
004060c7  ff742410             PUSH dword ptr [ESP + 0x10]
004060cb  ff742410             PUSH dword ptr [ESP + 0x10]
004060cf  e804000000           CALL 0x004060d8
004060d4  83c410               ADD ESP,0x10
004060d7  c3                   RET

; ==== FUNCTION FUN_004060d8 entry=004060d8 sig=char * __cdecl FUN_004060d8(int param_1, uint * param_2, undefined4 * param_3, char * param_4)
004060d8  55                   PUSH EBP
004060d9  8bec                 MOV EBP,ESP
004060db  51                   PUSH ECX
004060dc  51                   PUSH ECX
004060dd  53                   PUSH EBX
004060de  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004060e1  56                   PUSH ESI
004060e2  57                   PUSH EDI
004060e3  6a5c                 PUSH 0x5c
004060e5  53                   PUSH EBX
004060e6  8bfb                 MOV EDI,EBX
004060e8  e83c020000           CALL 0x00406329
004060ed  6a2f                 PUSH 0x2f
004060ef  53                   PUSH EBX
004060f0  8bf0                 MOV ESI,EAX
004060f2  e832020000           CALL 0x00406329
004060f7  83c410               ADD ESP,0x10
004060fa  85c0                 TEST EAX,EAX
004060fc  7545                 JNZ 0x00406143
004060fe  85f6                 TEST ESI,ESI
00406100  754b                 JNZ 0x0040614d
00406102  6a3a                 PUSH 0x3a
00406104  53                   PUSH EBX
00406105  e8ac010000           CALL 0x004062b6
0040610a  8bf0                 MOV ESI,EAX
0040610c  59                   POP ECX
0040610d  85f6                 TEST ESI,ESI
0040610f  59                   POP ECX
00406110  753b                 JNZ 0x0040614d
00406112  53                   PUSH EBX
00406113  e828f4ffff           CALL 0x00405540
00406118  83c003               ADD EAX,0x3
0040611b  50                   PUSH EAX
0040611c  e897b9ffff           CALL 0x00401ab8
00406121  8bf8                 MOV EDI,EAX
00406123  59                   POP ECX
00406124  85ff                 TEST EDI,EDI
00406126  59                   POP ECX
00406127  747d                 JZ 0x004061a6
00406129  683c754000           PUSH 0x40753c
0040612e  57                   PUSH EDI
0040612f  e82cf6ffff           CALL 0x00405760
00406134  53                   PUSH EBX
00406135  57                   PUSH EDI
00406136  e835f6ffff           CALL 0x00405770
0040613b  83c410               ADD ESP,0x10
0040613e  8d7702               LEA ESI,[EDI + 0x2]
00406141  eb0a                 JMP 0x0040614d
00406143  85f6                 TEST ESI,ESI
00406145  7404                 JZ 0x0040614b
00406147  3bc6                 CMP EAX,ESI
00406149  7602                 JBE 0x0040614d
0040614b  8bf0                 MOV ESI,EAX
0040614d  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00406151  6a2e                 PUSH 0x2e
00406153  56                   PUSH ESI
00406154  e8d0010000           CALL 0x00406329
00406159  59                   POP ECX
0040615a  85c0                 TEST EAX,EAX
0040615c  59                   POP ECX
0040615d  742d                 JZ 0x0040618c
0040615f  6a00                 PUSH 0x0
00406161  57                   PUSH EDI
00406162  e80b010000           CALL 0x00406272
00406167  59                   POP ECX
00406168  83f8ff               CMP EAX,-0x1
0040616b  59                   POP ECX
0040616c  0f849c000000         JZ 0x0040620e
00406172  ff7514               PUSH dword ptr [EBP + 0x14]
00406175  ff7510               PUSH dword ptr [EBP + 0x10]
00406178  57                   PUSH EDI
00406179  ff7508               PUSH dword ptr [EBP + 0x8]
0040617c  e8a0000000           CALL 0x00406221
00406181  83c410               ADD ESP,0x10
00406184  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406187  e982000000           JMP 0x0040620e
0040618c  57                   PUSH EDI
0040618d  e8aef3ffff           CALL 0x00405540
00406192  83c005               ADD EAX,0x5
00406195  50                   PUSH EAX
00406196  e81db9ffff           CALL 0x00401ab8
0040619b  8bd8                 MOV EBX,EAX
0040619d  59                   POP ECX
0040619e  85db                 TEST EBX,EBX
004061a0  59                   POP ECX
004061a1  895dfc               MOV dword ptr [EBP + -0x4],EBX
004061a4  7505                 JNZ 0x004061ab
004061a6  83c8ff               OR EAX,0xffffffff
004061a9  eb71                 JMP 0x0040621c
004061ab  57                   PUSH EDI
004061ac  53                   PUSH EBX
004061ad  e8aef5ffff           CALL 0x00405760
004061b2  57                   PUSH EDI
004061b3  e888f3ffff           CALL 0x00405540
004061b8  8bf0                 MOV ESI,EAX
004061ba  83c40c               ADD ESP,0xc
004061bd  03f3                 ADD ESI,EBX
004061bf  bb1c8b4000           MOV EBX,0x408b1c
004061c4  ff33                 PUSH dword ptr [EBX]
004061c6  56                   PUSH ESI
004061c7  e894f5ffff           CALL 0x00405760
004061cc  6a00                 PUSH 0x0
004061ce  ff75fc               PUSH dword ptr [EBP + -0x4]
004061d1  e89c000000           CALL 0x00406272
004061d6  83c410               ADD ESP,0x10
004061d9  83f8ff               CMP EAX,-0x1
004061dc  750d                 JNZ 0x004061eb
004061de  83eb04               SUB EBX,0x4
004061e1  81fb108b4000         CMP EBX,0x408b10
004061e7  7ddb                 JGE 0x004061c4
004061e9  eb17                 JMP 0x00406202
004061eb  ff7514               PUSH dword ptr [EBP + 0x14]
004061ee  ff7510               PUSH dword ptr [EBP + 0x10]
004061f1  ff75fc               PUSH dword ptr [EBP + -0x4]
004061f4  ff7508               PUSH dword ptr [EBP + 0x8]
004061f7  e825000000           CALL 0x00406221
004061fc  83c410               ADD ESP,0x10
004061ff  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406202  ff75fc               PUSH dword ptr [EBP + -0x4]
00406205  e87fb8ffff           CALL 0x00401a89
0040620a  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040620d  59                   POP ECX
0040620e  3bfb                 CMP EDI,EBX
00406210  7407                 JZ 0x00406219
00406212  57                   PUSH EDI
00406213  e871b8ffff           CALL 0x00401a89
00406218  59                   POP ECX
00406219  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040621c  5f                   POP EDI
0040621d  5e                   POP ESI
0040621e  5b                   POP EBX
0040621f  c9                   LEAVE
00406220  c3                   RET

; ==== FUNCTION FUN_00406221 entry=00406221 sig=char * __cdecl FUN_00406221(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4)
00406221  55                   PUSH EBP
00406222  8bec                 MOV EBP,ESP
00406224  ff750c               PUSH dword ptr [EBP + 0xc]
00406227  8d4510               LEA EAX,[EBP + 0x10]
0040622a  50                   PUSH EAX
0040622b  8d4514               LEA EAX,[EBP + 0x14]
0040622e  50                   PUSH EAX
0040622f  ff7514               PUSH dword ptr [EBP + 0x14]
00406232  ff7510               PUSH dword ptr [EBP + 0x10]
00406235  e82e030000           CALL 0x00406568
0040623a  83c414               ADD ESP,0x14
0040623d  83f8ff               CMP EAX,-0x1
00406240  7504                 JNZ 0x00406246
00406242  0bc0                 OR EAX,EAX
00406244  5d                   POP EBP
00406245  c3                   RET
00406246  56                   PUSH ESI
00406247  ff7510               PUSH dword ptr [EBP + 0x10]
0040624a  ff7514               PUSH dword ptr [EBP + 0x14]
0040624d  ff750c               PUSH dword ptr [EBP + 0xc]
00406250  ff7508               PUSH dword ptr [EBP + 0x8]
00406253  e831010000           CALL 0x00406389
00406258  ff7514               PUSH dword ptr [EBP + 0x14]
0040625b  8bf0                 MOV ESI,EAX
0040625d  e827b8ffff           CALL 0x00401a89
00406262  ff7510               PUSH dword ptr [EBP + 0x10]
00406265  e81fb8ffff           CALL 0x00401a89
0040626a  83c418               ADD ESP,0x18
0040626d  8bc6                 MOV EAX,ESI
0040626f  5e                   POP ESI
00406270  5d                   POP EBP
00406271  c3                   RET

; ==== FUNCTION FUN_00406272 entry=00406272 sig=undefined4 __cdecl FUN_00406272(LPCSTR param_1, byte param_2)
00406272  ff742404             PUSH dword ptr [ESP + 0x4]
00406276  ff153c704000         CALL dword ptr [0x0040703c]
0040627c  83f8ff               CMP EAX,-0x1
0040627f  7511                 JNZ 0x00406292
00406281  ff157c704000         CALL dword ptr [0x0040707c]
00406287  50                   PUSH EAX
00406288  e8cacaffff           CALL 0x00402d57
0040628d  59                   POP ECX
0040628e  83c8ff               OR EAX,0xffffffff
00406291  c3                   RET
00406292  a801                 TEST AL,0x1
00406294  741d                 JZ 0x004062b3
00406296  f644240802           TEST byte ptr [ESP + 0x8],0x2
0040629b  7416                 JZ 0x004062b3
0040629d  c705648c40000d000000 MOV dword ptr [0x00408c64],0xd
004062a7  c705688c400005000000 MOV dword ptr [0x00408c68],0x5
004062b1  ebdb                 JMP 0x0040628e
004062b3  33c0                 XOR EAX,EAX
004062b5  c3                   RET

; ==== FUNCTION FUN_004062b6 entry=004062b6 sig=byte * __cdecl FUN_004062b6(byte * param_1, uint param_2)
004062b6  55                   PUSH EBP
004062b7  8bec                 MOV EBP,ESP
004062b9  833d2c8e400000       CMP dword ptr [0x00408e2c],0x0
004062c0  750f                 JNZ 0x004062d1
004062c2  ff750c               PUSH dword ptr [EBP + 0xc]
004062c5  ff7508               PUSH dword ptr [EBP + 0x8]
004062c8  e8b3040000           CALL 0x00406780
004062cd  59                   POP ECX
004062ce  59                   POP ECX
004062cf  5d                   POP EBP
004062d0  c3                   RET
004062d1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004062d4  660fb601             MOVZX AX,byte ptr [ECX]
004062d8  6685c0               TEST AX,AX
004062db  743a                 JZ 0x00406317
004062dd  0fb6d0               MOVZX EDX,AL
004062e0  f682418f400004       TEST byte ptr [EDX + 0x408f41],0x4
004062e7  741a                 JZ 0x00406303
004062e9  8a5101               MOV DL,byte ptr [ECX + 0x1]
004062ec  41                   INC ECX
004062ed  84d2                 TEST DL,DL
004062ef  741d                 JZ 0x0040630e
004062f1  0fb7c0               MOVZX EAX,AX
004062f4  0fb6d2               MOVZX EDX,DL
004062f7  c1e008               SHL EAX,0x8
004062fa  0bc2                 OR EAX,EDX
004062fc  39450c               CMP dword ptr [EBP + 0xc],EAX
004062ff  7411                 JZ 0x00406312
00406301  eb08                 JMP 0x0040630b
00406303  0fb7d0               MOVZX EDX,AX
00406306  39550c               CMP dword ptr [EBP + 0xc],EDX
00406309  740c                 JZ 0x00406317
0040630b  41                   INC ECX
0040630c  ebc6                 JMP 0x004062d4
0040630e  33c0                 XOR EAX,EAX
00406310  5d                   POP EBP
00406311  c3                   RET
00406312  8d41ff               LEA EAX,[ECX + -0x1]
00406315  5d                   POP EBP
00406316  c3                   RET
00406317  0fb7d0               MOVZX EDX,AX
0040631a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040631d  2bc2                 SUB EAX,EDX
0040631f  f7d8                 NEG EAX
00406321  1bc0                 SBB EAX,EAX
00406323  f7d0                 NOT EAX
00406325  23c1                 AND EAX,ECX
00406327  5d                   POP EBP
00406328  c3                   RET

; ==== FUNCTION FUN_00406329 entry=00406329 sig=undefined __cdecl FUN_00406329(byte * param_1, uint param_2)
00406329  55                   PUSH EBP
0040632a  8bec                 MOV EBP,ESP
0040632c  33c0                 XOR EAX,EAX
0040632e  39052c8e4000         CMP dword ptr [0x00408e2c],EAX
00406334  750f                 JNZ 0x00406345
00406336  ff750c               PUSH dword ptr [EBP + 0xc]
00406339  ff7508               PUSH dword ptr [EBP + 0x8]
0040633c  e8ff040000           CALL 0x00406840
00406341  59                   POP ECX
00406342  59                   POP ECX
00406343  5d                   POP EBP
00406344  c3                   RET
00406345  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00406348  53                   PUSH EBX
00406349  56                   PUSH ESI
0040634a  8a1a                 MOV BL,byte ptr [EDX]
0040634c  0fb6cb               MOVZX ECX,BL
0040634f  0fb6f1               MOVZX ESI,CL
00406352  f686418f400004       TEST byte ptr [ESI + 0x408f41],0x4
00406359  741e                 JZ 0x00406379
0040635b  8a5a01               MOV BL,byte ptr [EDX + 0x1]
0040635e  42                   INC EDX
0040635f  84db                 TEST BL,BL
00406361  7412                 JZ 0x00406375
00406363  0fb6f3               MOVZX ESI,BL
00406366  c1e108               SHL ECX,0x8
00406369  0bce                 OR ECX,ESI
0040636b  394d0c               CMP dword ptr [EBP + 0xc],ECX
0040636e  7510                 JNZ 0x00406380
00406370  8d42ff               LEA EAX,[EDX + -0x1]
00406373  eb0b                 JMP 0x00406380
00406375  85c0                 TEST EAX,EAX
00406377  eb03                 JMP 0x0040637c
00406379  394d0c               CMP dword ptr [EBP + 0xc],ECX
0040637c  7502                 JNZ 0x00406380
0040637e  8bc2                 MOV EAX,EDX
00406380  42                   INC EDX
00406381  84db                 TEST BL,BL
00406383  75c5                 JNZ 0x0040634a
00406385  5e                   POP ESI
00406386  5b                   POP EBX
00406387  5d                   POP EBP
00406388  c3                   RET

; ==== FUNCTION FUN_00406389 entry=00406389 sig=char * __cdecl FUN_00406389(int param_1, LPCSTR param_2, char * param_3, LPVOID param_4)
00406389  55                   PUSH EBP
0040638a  8bec                 MOV EBP,ESP
0040638c  83ec60               SUB ESP,0x60
0040638f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406392  8065ff00             AND byte ptr [EBP + -0x1],0x0
00406396  53                   PUSH EBX
00406397  56                   PUSH ESI
00406398  57                   PUSH EDI
00406399  33ff                 XOR EDI,EDI
0040639b  3bc7                 CMP EAX,EDI
0040639d  897df8               MOV dword ptr [EBP + -0x8],EDI
004063a0  7415                 JZ 0x004063b7
004063a2  83f801               CMP EAX,0x1
004063a5  7410                 JZ 0x004063b7
004063a7  7e30                 JLE 0x004063d9
004063a9  83f803               CMP EAX,0x3
004063ac  7e09                 JLE 0x004063b7
004063ae  83f804               CMP EAX,0x4
004063b1  7526                 JNZ 0x004063d9
004063b3  c645ff01             MOV byte ptr [EBP + -0x1],0x1
004063b7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004063ba  8945f4               MOV dword ptr [EBP + -0xc],EAX
004063bd  8a08                 MOV CL,byte ptr [EAX]
004063bf  84c9                 TEST CL,CL
004063c1  742b                 JZ 0x004063ee
004063c3  40                   INC EAX
004063c4  803800               CMP byte ptr [EAX],0x0
004063c7  75fa                 JNZ 0x004063c3
004063c9  80780100             CMP byte ptr [EAX + 0x1],0x0
004063cd  8d4801               LEA ECX,[EAX + 0x1]
004063d0  74eb                 JZ 0x004063bd
004063d2  c60020               MOV byte ptr [EAX],0x20
004063d5  8bc1                 MOV EAX,ECX
004063d7  ebe4                 JMP 0x004063bd
004063d9  c705648c400016000000 MOV dword ptr [0x00408c64],0x16
004063e3  893d688c4000         MOV dword ptr [0x00408c68],EDI
004063e9  e91c010000           JMP 0x0040650a
004063ee  6a44                 PUSH 0x44
004063f0  8d45a0               LEA EAX,[EBP + -0x60]
004063f3  5e                   POP ESI
004063f4  56                   PUSH ESI
004063f5  57                   PUSH EDI
004063f6  50                   PUSH EAX
004063f7  e8a4faffff           CALL 0x00405ea0
004063fc  8975a0               MOV dword ptr [EBP + -0x60],ESI
004063ff  8b3580a14000         MOV ESI,dword ptr [0x0040a180]
00406405  83c40c               ADD ESP,0xc
00406408  3bf7                 CMP ESI,EDI
0040640a  7421                 JZ 0x0040642d
0040640c  8d46ff               LEA EAX,[ESI + -0x1]
0040640f  8bc8                 MOV ECX,EAX
00406411  8bd0                 MOV EDX,EAX
00406413  c1f905               SAR ECX,0x5
00406416  83e21f               AND EDX,0x1f
00406419  8b0c8d80a04000       MOV ECX,dword ptr [ECX*0x4 + 0x40a080]
00406420  807cd10400           CMP byte ptr [ECX + EDX*0x8 + 0x4],0x0
00406425  7506                 JNZ 0x0040642d
00406427  4e                   DEC ESI
00406428  48                   DEC EAX
00406429  3bf7                 CMP ESI,EDI
0040642b  75e2                 JNZ 0x0040640f
0040642d  8d44b604             LEA EAX,[ESI + ESI*0x4 + 0x4]
00406431  6a01                 PUSH 0x1
00406433  668945d2             MOV word ptr [EBP + -0x2e],AX
00406437  0fb7c0               MOVZX EAX,AX
0040643a  50                   PUSH EAX
0040643b  e899f4ffff           CALL 0x004058d9
00406440  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00406443  59                   POP ECX
00406444  8930                 MOV dword ptr [EAX],ESI
00406446  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00406449  59                   POP ECX
0040644a  33db                 XOR EBX,EBX
0040644c  3bf7                 CMP ESI,EDI
0040644e  8d4804               LEA ECX,[EAX + 0x4]
00406451  8d543004             LEA EDX,[EAX + ESI*0x1 + 0x4]
00406455  7e37                 JLE 0x0040648e
00406457  8bc3                 MOV EAX,EBX
00406459  8bfb                 MOV EDI,EBX
0040645b  c1f805               SAR EAX,0x5
0040645e  83e71f               AND EDI,0x1f
00406461  8b048580a04000       MOV EAX,dword ptr [EAX*0x4 + 0x40a080]
00406468  8d3cf8               LEA EDI,[EAX + EDI*0x8]
0040646b  8a4704               MOV AL,byte ptr [EDI + 0x4]
0040646e  a810                 TEST AL,0x10
00406470  7508                 JNZ 0x0040647a
00406472  8801                 MOV byte ptr [ECX],AL
00406474  8b07                 MOV EAX,dword ptr [EDI]
00406476  8902                 MOV dword ptr [EDX],EAX
00406478  eb06                 JMP 0x00406480
0040647a  802100               AND byte ptr [ECX],0x0
0040647d  830aff               OR dword ptr [EDX],0xffffffff
00406480  43                   INC EBX
00406481  41                   INC ECX
00406482  83c204               ADD EDX,0x4
00406485  3bde                 CMP EBX,ESI
00406487  7cce                 JL 0x00406457
00406489  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
0040648c  33ff                 XOR EDI,EDI
0040648e  807dff00             CMP byte ptr [EBP + -0x1],0x0
00406492  742d                 JZ 0x004064c1
00406494  8d4804               LEA ECX,[EAX + 0x4]
00406497  33d2                 XOR EDX,EDX
00406499  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040649d  83fe03               CMP ESI,0x3
004064a0  7d04                 JGE 0x004064a6
004064a2  8bde                 MOV EBX,ESI
004064a4  eb03                 JMP 0x004064a9
004064a6  6a03                 PUSH 0x3
004064a8  5b                   POP EBX
004064a9  3bd3                 CMP EDX,EBX
004064ab  7d0d                 JGE 0x004064ba
004064ad  802100               AND byte ptr [ECX],0x0
004064b0  8308ff               OR dword ptr [EAX],0xffffffff
004064b3  42                   INC EDX
004064b4  41                   INC ECX
004064b5  83c004               ADD EAX,0x4
004064b8  ebe3                 JMP 0x0040649d
004064ba  c745f808000000       MOV dword ptr [EBP + -0x8],0x8
004064c1  8d45e4               LEA EAX,[EBP + -0x1c]
004064c4  893d648c4000         MOV dword ptr [0x00408c64],EDI
004064ca  50                   PUSH EAX
004064cb  8d45a0               LEA EAX,[EBP + -0x60]
004064ce  50                   PUSH EAX
004064cf  57                   PUSH EDI
004064d0  ff7514               PUSH dword ptr [EBP + 0x14]
004064d3  893d688c4000         MOV dword ptr [0x00408c68],EDI
004064d9  ff75f8               PUSH dword ptr [EBP + -0x8]
004064dc  6a01                 PUSH 0x1
004064de  57                   PUSH EDI
004064df  57                   PUSH EDI
004064e0  ff75f4               PUSH dword ptr [EBP + -0xc]
004064e3  ff750c               PUSH dword ptr [EBP + 0xc]
004064e6  ff1530704000         CALL dword ptr [0x00407030]
004064ec  8bf0                 MOV ESI,EAX
004064ee  ff157c704000         CALL dword ptr [0x0040707c]
004064f4  ff75d4               PUSH dword ptr [EBP + -0x2c]
004064f7  8bd8                 MOV EBX,EAX
004064f9  e88bb5ffff           CALL 0x00401a89
004064fe  3bf7                 CMP ESI,EDI
00406500  59                   POP ECX
00406501  750c                 JNZ 0x0040650f
00406503  53                   PUSH EBX
00406504  e84ec8ffff           CALL 0x00402d57
00406509  59                   POP ECX
0040650a  83c8ff               OR EAX,0xffffffff
0040650d  eb54                 JMP 0x00406563
0040650f  837d0802             CMP dword ptr [EBP + 0x8],0x2
00406513  7506                 JNZ 0x0040651b
00406515  57                   PUSH EDI
00406516  e833b8ffff           CALL 0x00401d4e
0040651b  397d08               CMP dword ptr [EBP + 0x8],EDI
0040651e  8b3520704000         MOV ESI,dword ptr [0x00407020]
00406524  751f                 JNZ 0x00406545
00406526  6aff                 PUSH -0x1
00406528  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040652b  ff1534704000         CALL dword ptr [0x00407034]
00406531  8d4510               LEA EAX,[EBP + 0x10]
00406534  50                   PUSH EAX
00406535  ff75e4               PUSH dword ptr [EBP + -0x1c]
00406538  ff1538704000         CALL dword ptr [0x00407038]
0040653e  ff75e4               PUSH dword ptr [EBP + -0x1c]
00406541  ffd6                 CALL ESI
00406543  eb16                 JMP 0x0040655b
00406545  837d0804             CMP dword ptr [EBP + 0x8],0x4
00406549  750a                 JNZ 0x00406555
0040654b  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040654e  ffd6                 CALL ESI
00406550  897d10               MOV dword ptr [EBP + 0x10],EDI
00406553  eb06                 JMP 0x0040655b
00406555  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00406558  894510               MOV dword ptr [EBP + 0x10],EAX
0040655b  ff75e8               PUSH dword ptr [EBP + -0x18]
0040655e  ffd6                 CALL ESI
00406560  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406563  5f                   POP EDI
00406564  5e                   POP ESI
00406565  5b                   POP EBX
00406566  c9                   LEAVE
00406567  c3                   RET

; ==== FUNCTION FUN_00406568 entry=00406568 sig=undefined4 __cdecl FUN_00406568(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
00406568  55                   PUSH EBP
00406569  8bec                 MOV EBP,ESP
0040656b  53                   PUSH EBX
0040656c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040656f  56                   PUSH ESI
00406570  57                   PUSH EDI
00406571  6a02                 PUSH 0x2
00406573  5e                   POP ESI
00406574  8bfe                 MOV EDI,ESI
00406576  8b03                 MOV EAX,dword ptr [EBX]
00406578  85c0                 TEST EAX,EAX
0040657a  7410                 JZ 0x0040658c
0040657c  50                   PUSH EAX
0040657d  83c304               ADD EBX,0x4
00406580  e8bbefffff           CALL 0x00405540
00406585  59                   POP ECX
00406586  8d7c0701             LEA EDI,[EDI + EAX*0x1 + 0x1]
0040658a  ebea                 JMP 0x00406576
0040658c  57                   PUSH EDI
0040658d  e826b5ffff           CALL 0x00401ab8
00406592  59                   POP ECX
00406593  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00406596  85c0                 TEST EAX,EAX
00406598  8901                 MOV dword ptr [ECX],EAX
0040659a  750b                 JNZ 0x004065a7
0040659c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040659f  832000               AND dword ptr [EAX],0x0
004065a2  e9e2000000           JMP 0x00406689
004065a7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004065aa  85ff                 TEST EDI,EDI
004065ac  7416                 JZ 0x004065c4
004065ae  8b07                 MOV EAX,dword ptr [EDI]
004065b0  85c0                 TEST EAX,EAX
004065b2  7437                 JZ 0x004065eb
004065b4  50                   PUSH EAX
004065b5  83c704               ADD EDI,0x4
004065b8  e883efffff           CALL 0x00405540
004065bd  59                   POP ECX
004065be  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
004065c2  ebea                 JMP 0x004065ae
004065c4  8b4514               MOV EAX,dword ptr [EBP + 0x14]
004065c7  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
004065ca  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
004065cd  832000               AND dword ptr [EAX],0x0
004065d0  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004065d3  8b30                 MOV ESI,dword ptr [EAX]
004065d5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004065d8  894510               MOV dword ptr [EBP + 0x10],EAX
004065db  8b00                 MOV EAX,dword ptr [EAX]
004065dd  85c0                 TEST EAX,EAX
004065df  0f85c0000000         JNZ 0x004066a5
004065e5  46                   INC ESI
004065e6  e9d9000000           JMP 0x004066c4
004065eb  a1b08c4000           MOV EAX,[0x00408cb0]
004065f0  85c0                 TEST EAX,EAX
004065f2  7512                 JNZ 0x00406606
004065f4  e899ddffff           CALL 0x00404392
004065f9  85c0                 TEST EAX,EAX
004065fb  a3b08c4000           MOV [0x00408cb0],EAX
00406600  0f8497000000         JZ 0x0040669d
00406606  33db                 XOR EBX,EBX
00406608  3818                 CMP byte ptr [EAX],BL
0040660a  7423                 JZ 0x0040662f
0040660c  8bf8                 MOV EDI,EAX
0040660e  8a0f                 MOV CL,byte ptr [EDI]
00406610  80f93d               CMP CL,0x3d
00406613  741a                 JZ 0x0040662f
00406615  57                   PUSH EDI
00406616  e825efffff           CALL 0x00405540
0040661b  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
0040661f  a1b08c4000           MOV EAX,[0x00408cb0]
00406624  59                   POP ECX
00406625  8a0c18               MOV CL,byte ptr [EAX + EBX*0x1]
00406628  8d3c18               LEA EDI,[EAX + EBX*0x1]
0040662b  84c9                 TEST CL,CL
0040662d  75e1                 JNZ 0x00406610
0040662f  8bfb                 MOV EDI,EBX
00406631  03c3                 ADD EAX,EBX
00406633  80383d               CMP byte ptr [EAX],0x3d
00406636  7529                 JNZ 0x00406661
00406638  80780100             CMP byte ptr [EAX + 0x1],0x0
0040663c  7423                 JZ 0x00406661
0040663e  8078023a             CMP byte ptr [EAX + 0x2],0x3a
00406642  751d                 JNZ 0x00406661
00406644  8078033d             CMP byte ptr [EAX + 0x3],0x3d
00406648  7517                 JNZ 0x00406661
0040664a  83c004               ADD EAX,0x4
0040664d  50                   PUSH EAX
0040664e  e8edeeffff           CALL 0x00405540
00406653  8d7c0705             LEA EDI,[EDI + EAX*0x1 + 0x5]
00406657  a1b08c4000           MOV EAX,[0x00408cb0]
0040665c  59                   POP ECX
0040665d  03c7                 ADD EAX,EDI
0040665f  ebd2                 JMP 0x00406633
00406661  8bc7                 MOV EAX,EDI
00406663  2bc3                 SUB EAX,EBX
00406665  03c6                 ADD EAX,ESI
00406667  50                   PUSH EAX
00406668  e84bb4ffff           CALL 0x00401ab8
0040666d  59                   POP ECX
0040666e  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00406671  85c0                 TEST EAX,EAX
00406673  8901                 MOV dword ptr [ECX],EAX
00406675  0f8555ffffff         JNZ 0x004065d0
0040667b  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040667e  ff36                 PUSH dword ptr [ESI]
00406680  e804b4ffff           CALL 0x00401a89
00406685  832600               AND dword ptr [ESI],0x0
00406688  59                   POP ECX
00406689  c705648c40000c000000 MOV dword ptr [0x00408c64],0xc
00406693  c705688c400008000000 MOV dword ptr [0x00408c68],0x8
0040669d  83c8ff               OR EAX,0xffffffff
004066a0  e9c2000000           JMP 0x00406767
004066a5  50                   PUSH EAX
004066a6  56                   PUSH ESI
004066a7  e8b4f0ffff           CALL 0x00405760
004066ac  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004066af  8b08                 MOV ECX,dword ptr [EAX]
004066b1  83c004               ADD EAX,0x4
004066b4  51                   PUSH ECX
004066b5  894510               MOV dword ptr [EBP + 0x10],EAX
004066b8  e883eeffff           CALL 0x00405540
004066bd  83c40c               ADD ESP,0xc
004066c0  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
004066c4  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004066c7  8b00                 MOV EAX,dword ptr [EAX]
004066c9  85c0                 TEST EAX,EAX
004066cb  7423                 JZ 0x004066f0
004066cd  50                   PUSH EAX
004066ce  56                   PUSH ESI
004066cf  e88cf0ffff           CALL 0x00405760
004066d4  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004066d7  83451004             ADD dword ptr [EBP + 0x10],0x4
004066db  8b00                 MOV EAX,dword ptr [EAX]
004066dd  50                   PUSH EAX
004066de  e85deeffff           CALL 0x00405540
004066e3  83c40c               ADD ESP,0xc
004066e6  03f0                 ADD ESI,EAX
004066e8  c60620               MOV byte ptr [ESI],0x20
004066eb  e9f5feffff           JMP 0x004065e5
004066f0  8b4514               MOV EAX,dword ptr [EBP + 0x14]
004066f3  8066ff00             AND byte ptr [ESI + -0x1],0x0
004066f7  802600               AND byte ptr [ESI],0x0
004066fa  837d0c00             CMP dword ptr [EBP + 0xc],0x0
004066fe  8b30                 MOV ESI,dword ptr [EAX]
00406700  743e                 JZ 0x00406740
00406702  8bc7                 MOV EAX,EDI
00406704  2bc3                 SUB EAX,EBX
00406706  50                   PUSH EAX
00406707  a1b08c4000           MOV EAX,[0x00408cb0]
0040670c  03c3                 ADD EAX,EBX
0040670e  50                   PUSH EAX
0040670f  56                   PUSH ESI
00406710  e84bc0ffff           CALL 0x00402760
00406715  2bfb                 SUB EDI,EBX
00406717  83c40c               ADD ESP,0xc
0040671a  03f7                 ADD ESI,EDI
0040671c  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040671f  8b07                 MOV EAX,dword ptr [EDI]
00406721  85c0                 TEST EAX,EAX
00406723  741b                 JZ 0x00406740
00406725  50                   PUSH EAX
00406726  56                   PUSH ESI
00406727  e834f0ffff           CALL 0x00405760
0040672c  8b07                 MOV EAX,dword ptr [EDI]
0040672e  83c704               ADD EDI,0x4
00406731  50                   PUSH EAX
00406732  e809eeffff           CALL 0x00405540
00406737  83c40c               ADD ESP,0xc
0040673a  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
0040673e  ebdf                 JMP 0x0040671f
00406740  85f6                 TEST ESI,ESI
00406742  740e                 JZ 0x00406752
00406744  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00406747  3b30                 CMP ESI,dword ptr [EAX]
00406749  7504                 JNZ 0x0040674f
0040674b  802600               AND byte ptr [ESI],0x0
0040674e  46                   INC ESI
0040674f  802600               AND byte ptr [ESI],0x0
00406752  ff35b08c4000         PUSH dword ptr [0x00408cb0]
00406758  e82cb3ffff           CALL 0x00401a89
0040675d  8325b08c400000       AND dword ptr [0x00408cb0],0x0
00406764  59                   POP ECX
00406765  33c0                 XOR EAX,EAX
00406767  5f                   POP EDI
00406768  5e                   POP ESI
00406769  5b                   POP EBX
0040676a  5d                   POP EBP
0040676b  c3                   RET
; undefined 4 bytes at 0040676c
00406770  8d42ff               LEA EAX,[EDX + -0x1]
00406773  5b                   POP EBX
00406774  c3                   RET

; ==== FUNCTION FUN_00406775 entry=00406775 sig=undefined FUN_00406775(void)
00406775  8da42400000000       LEA ESP,[ESP]
0040677c  8d642400             LEA ESP,[ESP]

; ==== FUNCTION _strchr entry=00406780 sig=char * __cdecl _strchr(char * _Str, int _Val)
00406780  33c0                 XOR EAX,EAX
00406782  8a442408             MOV AL,byte ptr [ESP + 0x8]
00406786  53                   PUSH EBX
00406787  8bd8                 MOV EBX,EAX
00406789  c1e008               SHL EAX,0x8
0040678c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00406790  f7c203000000         TEST EDX,0x3
00406796  7413                 JZ 0x004067ab
00406798  8a0a                 MOV CL,byte ptr [EDX]
0040679a  42                   INC EDX
0040679b  38d9                 CMP CL,BL
0040679d  74d1                 JZ 0x00406770
0040679f  84c9                 TEST CL,CL
004067a1  7451                 JZ 0x004067f4
004067a3  f7c203000000         TEST EDX,0x3
004067a9  75ed                 JNZ 0x00406798
004067ab  0bd8                 OR EBX,EAX
004067ad  57                   PUSH EDI
004067ae  8bc3                 MOV EAX,EBX
004067b0  c1e310               SHL EBX,0x10
004067b3  56                   PUSH ESI
004067b4  0bd8                 OR EBX,EAX
004067b6  8b0a                 MOV ECX,dword ptr [EDX]
004067b8  bffffefe7e           MOV EDI,0x7efefeff
004067bd  8bc1                 MOV EAX,ECX
004067bf  8bf7                 MOV ESI,EDI
004067c1  33cb                 XOR ECX,EBX
004067c3  03f0                 ADD ESI,EAX
004067c5  03f9                 ADD EDI,ECX
004067c7  83f1ff               XOR ECX,0xffffffff
004067ca  83f0ff               XOR EAX,0xffffffff
004067cd  33cf                 XOR ECX,EDI
004067cf  33c6                 XOR EAX,ESI
004067d1  83c204               ADD EDX,0x4
004067d4  81e100010181         AND ECX,0x81010100
004067da  751c                 JNZ 0x004067f8
004067dc  2500010181           AND EAX,0x81010100
004067e1  74d3                 JZ 0x004067b6
004067e3  2500010101           AND EAX,0x1010100
004067e8  7508                 JNZ 0x004067f2
004067ea  81e600000080         AND ESI,0x80000000
004067f0  75c4                 JNZ 0x004067b6
004067f2  5e                   POP ESI
004067f3  5f                   POP EDI
004067f4  5b                   POP EBX
004067f5  33c0                 XOR EAX,EAX
004067f7  c3                   RET
004067f8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
004067fb  38d8                 CMP AL,BL
004067fd  7436                 JZ 0x00406835
004067ff  84c0                 TEST AL,AL
00406801  74ef                 JZ 0x004067f2
00406803  38dc                 CMP AH,BL
00406805  7427                 JZ 0x0040682e
00406807  84e4                 TEST AH,AH
00406809  74e7                 JZ 0x004067f2
0040680b  c1e810               SHR EAX,0x10
0040680e  38d8                 CMP AL,BL
00406810  7415                 JZ 0x00406827
00406812  84c0                 TEST AL,AL
00406814  74dc                 JZ 0x004067f2
00406816  38dc                 CMP AH,BL
00406818  7406                 JZ 0x00406820
0040681a  84e4                 TEST AH,AH
0040681c  74d4                 JZ 0x004067f2
0040681e  eb96                 JMP 0x004067b6
00406820  5e                   POP ESI
00406821  5f                   POP EDI
00406822  8d42ff               LEA EAX,[EDX + -0x1]
00406825  5b                   POP EBX
00406826  c3                   RET
00406827  8d42fe               LEA EAX,[EDX + -0x2]
0040682a  5e                   POP ESI
0040682b  5f                   POP EDI
0040682c  5b                   POP EBX
0040682d  c3                   RET
0040682e  8d42fd               LEA EAX,[EDX + -0x3]
00406831  5e                   POP ESI
00406832  5f                   POP EDI
00406833  5b                   POP EBX
00406834  c3                   RET
00406835  8d42fc               LEA EAX,[EDX + -0x4]
00406838  5e                   POP ESI
00406839  5f                   POP EDI
0040683a  5b                   POP EBX
0040683b  c3                   RET
; undefined 4 bytes at 0040683c

; ==== FUNCTION _strrchr entry=00406840 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
00406840  55                   PUSH EBP
00406841  8bec                 MOV EBP,ESP
00406843  57                   PUSH EDI
00406844  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00406847  33c0                 XOR EAX,EAX
00406849  83c9ff               OR ECX,0xffffffff
0040684c  f2ae                 SCASB.REPNE ES:EDI
0040684e  41                   INC ECX
0040684f  f7d9                 NEG ECX
00406851  4f                   DEC EDI
00406852  8a450c               MOV AL,byte ptr [EBP + 0xc]
00406855  fd                   STD
00406856  f2ae                 SCASB.REPNE ES:EDI
00406858  47                   INC EDI
00406859  3807                 CMP byte ptr [EDI],AL
0040685b  7404                 JZ 0x00406861
0040685d  33c0                 XOR EAX,EAX
0040685f  eb02                 JMP 0x00406863
00406861  8bc7                 MOV EAX,EDI
00406863  fc                   CLD
00406864  5f                   POP EDI
00406865  c9                   LEAVE
00406866  c3                   RET
; undefined 1945 bytes at 00406867
00407000  addr 000078c2
; undefined 4 bytes at 00407004
00407008  addr 00007716
0040700c  addr 000076ec
00407010  addr 00007740
00407014  addr 0000774e
00407018  addr 00007766
0040701c  addr 000076fc
00407020  addr 00007732
00407024  addr 0000796c
00407028  addr 000079ce
0040702c  addr 000079c0
00407030  addr 00007c22
00407034  addr 00007c0c
00407038  addr 00007bf6
0040703c  addr 00007be0
00407040  addr 00007bcc
00407044  addr 00007bba
00407048  addr 00007ba8
0040704c  addr 00007b98
00407050  addr 00007b88
00407054  addr 00007b72
00407058  addr 00007b62
0040705c  addr 00007b52
00407060  addr 00007b40
00407064  addr 00007b34
00407068  addr 00007b2a
0040706c  addr 00007b1e
00407070  addr 00007b0a
00407074  addr 00007afa
00407078  addr 00007aee
0040707c  addr 000078fa
00407080  addr 0000790a
00407084  addr 00007916
00407088  addr 00007922
0040708c  addr 00007930
00407090  addr 00007944
00407094  addr 00007958
00407098  addr 000076e0
0040709c  addr 0000797e
004070a0  addr 00007990
004070a4  addr 0000799e
004070a8  addr 000079b0
004070ac  addr 00007ad4
004070b0  addr 00007a32
004070b4  addr 000079e0
004070b8  addr 000079ec
004070bc  addr 000079f8
004070c0  addr 00007a06
004070c4  addr 00007a14
004070c8  addr 00007a22
004070cc  addr 00007a40
004070d0  addr 00007a5c
004070d4  addr 00007a72
004070d8  addr 00007a8c
004070dc  addr 00007aa6
004070e0  addr 00007abc
; undefined 4 bytes at 004070e4
004070e8  addr 000078de
; undefined 4 bytes at 004070ec
004070f0  addr 0000778c
004070f4  addr 0000779a
004070f8  addr 000078a4
004070fc  addr 00007896
00407100  addr 0000788a
00407104  addr 00007878
00407108  addr 0000786c
0040710c  addr 0000785c
00407110  addr 0000784e
00407114  addr 00007842
00407118  addr 0000782e
0040711c  addr 0000781a
00407120  addr 00007808
00407124  addr 000077fa
00407128  addr 000077ea
0040712c  addr 000077da
00407130  addr 000077c2
00407134  addr 000077ae
; undefined 112 bytes at 00407138
004071a8  undefined2 0028h
004071aa  unicode u"null)"
; undefined 2 bytes at 004071b6
004071b8  undefined1 28h
004071b9  ds "null)"
; undefined 1 bytes at 004071bf
004071c0  ds "runtime error "
; undefined 4 bytes at 004071d0
004071d4  ds "TLOSS error\r\n"
004071e4  ds "SING error\r\n"
004071f4  ds "DOMAIN error\r\n"
00407204  ds "R6028\r\n- unable to initialize heap\r\n"
0040722c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00407264  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040729c  ds "R6025\r\n- pure virtual function call\r\n"
004072c4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004072fc  ds "R6019\r\n- unable to open console device\r\n"
00407328  ds "R6018\r\n- unexpected heap error\r\n"
0040734c  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040737c  ds "R6016\r\n- not enough space for thread data\r\n"
004073a8  ds "\r\nabnormal program termination\r\n"
004073cc  ds "R6009\r\n- not enough space for environment\r\n"
004073f8  ds "R6008\r\n- not enough space for arguments\r\n"
00407424  ds "R6002\r\n- floating point not loaded\r\n"
0040744c  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 00407471
00407478  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 00407492
00407498  ds "<program name unknown>"
; undefined 1 bytes at 004074af
004074b0  ds "GetLastActivePopup"
; undefined 1 bytes at 004074c3
004074c4  ds "GetActiveWindow"
004074d4  ds "MessageBoxA"
004074e0  ds "user32.dll"
; undefined 17 bytes at 004074eb
004074fc  addr 00405c04
00407500  addr 00405c08
; undefined 4 bytes at 00407504
00407508  addr 00405cb8
0040750c  addr 00405cbc
; undefined 4 bytes at 00407510
00407514  addr 00405e3c
00407518  addr 00405e40
; undefined 36 bytes at 0040751c
00407540  ddw 75ACh
00407544  ddw 0h
00407548  ddw 0h
0040754c  ddw 777Eh
00407550  ddw 7008h
00407554  ddw 7694h
00407558  ddw 0h
0040755c  ddw 0h
00407560  ddw 78B6h
00407564  ddw 70F0h
00407568  ddw 75A4h
0040756c  ddw 0h
00407570  ddw 0h
00407574  ddw 78D4h
00407578  ddw 7000h
0040757c  ddw 768Ch
00407580  ddw 0h
00407584  ddw 0h
00407588  ddw 78EEh
0040758c  ddw 70E8h
; undefined 20 bytes at 00407590
004075a4  ddw 78C2h
; undefined 4 bytes at 004075a8
004075ac  ddw 7716h
004075b0  ddw 76ECh
004075b4  ddw 7740h
004075b8  ddw 774Eh
004075bc  ddw 7766h
004075c0  ddw 76FCh
004075c4  ddw 7732h
004075c8  ddw 796Ch
004075cc  ddw 79CEh
004075d0  ddw 79C0h
004075d4  ddw 7C22h
004075d8  ddw 7C0Ch
004075dc  ddw 7BF6h
004075e0  ddw 7BE0h
004075e4  ddw 7BCCh
004075e8  ddw 7BBAh
004075ec  ddw 7BA8h
004075f0  ddw 7B98h
004075f4  ddw 7B88h
004075f8  ddw 7B72h
004075fc  ddw 7B62h
00407600  ddw 7B52h
00407604  ddw 7B40h
00407608  ddw 7B34h
0040760c  ddw 7B2Ah
00407610  ddw 7B1Eh
00407614  ddw 7B0Ah
00407618  ddw 7AFAh
0040761c  ddw 7AEEh
00407620  ddw 78FAh
00407624  ddw 790Ah
00407628  ddw 7916h
0040762c  ddw 7922h
00407630  ddw 7930h
00407634  ddw 7944h
00407638  ddw 7958h
0040763c  ddw 76E0h
00407640  ddw 797Eh
00407644  ddw 7990h
00407648  ddw 799Eh
0040764c  ddw 79B0h
00407650  ddw 7AD4h
00407654  ddw 7A32h
00407658  ddw 79E0h
0040765c  ddw 79ECh
00407660  ddw 79F8h
00407664  ddw 7A06h
00407668  ddw 7A14h
0040766c  ddw 7A22h
00407670  ddw 7A40h
00407674  ddw 7A5Ch
00407678  ddw 7A72h
0040767c  ddw 7A8Ch
00407680  ddw 7AA6h
00407684  ddw 7ABCh
; undefined 4 bytes at 00407688
0040768c  ddw 78DEh
; undefined 4 bytes at 00407690
00407694  ddw 778Ch
00407698  ddw 779Ah
0040769c  ddw 78A4h
004076a0  ddw 7896h
004076a4  ddw 788Ah
004076a8  ddw 7878h
004076ac  ddw 786Ch
004076b0  ddw 785Ch
004076b4  ddw 784Eh
004076b8  ddw 7842h
004076bc  ddw 782Eh
004076c0  ddw 781Ah
004076c4  ddw 7808h
004076c8  ddw 77FAh
004076cc  ddw 77EAh
004076d0  ddw 77DAh
004076d4  ddw 77C2h
004076d8  ddw 77AEh
; undefined 4 bytes at 004076dc
004076e0  dw 308h
004076e2  ds "lstrlenA"
; undefined 1 bytes at 004076eb
004076ec  dw 104h
004076ee  ds "GetDriveTypeA"
004076fc  dw 11Eh
004076fe  ds "GetLogicalDriveStringsA"
00407716  dw 13Ah
00407718  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 00407731
00407732  dw 1Bh
00407734  ds "CloseHandle"
00407740  dw 34h
00407742  ds "CreateFileA"
0040774e  dw 25Dh
00407750  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00407765
00407766  dw F5h
00407768  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 0040777d
0040777e  ds "KERNEL32.dll"
; undefined 1 bytes at 0040778b
0040778c  dw 1BEh
0040778e  ds "MessageBoxA"
0040779a  dw 95h
0040779c  ds "DispatchMessageA"
; undefined 1 bytes at 004077ad
004077ae  dw 282h
004077b0  ds "TranslateMessage"
; undefined 1 bytes at 004077c1
004077c2  dw 27Fh
004077c4  ds "TranslateAcceleratorA"
004077da  dw 1DCh
004077dc  ds "PeekMessageA"
; undefined 1 bytes at 004077e9
004077ea  dw 214h
004077ec  ds "SendMessageA"
; undefined 1 bytes at 004077f9
004077fa  dw 26Ah
004077fc  ds "ShowWindow"
; undefined 1 bytes at 00407807
00407808  dw 59h
0040780a  ds "CreateWindowExA"
0040781a  dw 146h
0040781c  ds "GetSystemMetrics"
; undefined 1 bytes at 0040782d
0040782e  dw 1F3h
00407830  ds "RegisterClassExA"
; undefined 1 bytes at 00407841
00407842  dw 19Eh
00407844  ds "LoadIconA"
0040784e  dw 19Ah
00407850  ds "LoadCursorA"
0040785c  dw 8Eh
0040785e  ds "DestroyWindow"
0040786c  dw 226h
0040786e  ds "SetCursor"
00407878  dw 84h
0040787a  ds "DefWindowProcA"
; undefined 1 bytes at 00407889
0040788a  dw BBh
0040788c  ds "EndPaint"
; undefined 1 bytes at 00407895
00407896  dw Ch
00407898  ds "BeginPaint"
; undefined 1 bytes at 004078a3
004078a4  dw 1E0h
004078a6  ds "PostQuitMessage"
004078b6  ds "USER32.dll"
; undefined 1 bytes at 004078c1
004078c2  dw 15Fh
004078c4  ds "GetStockObject"
; undefined 1 bytes at 004078d3
004078d4  ds "GDI32.dll"
004078de  dw 72h
004078e0  ds "ShellExecuteA"
004078ee  ds "SHELL32.dll"
004078fa  dw 11Ah
004078fc  ds "GetLastError"
; undefined 1 bytes at 00407909
0040790a  dw 19Fh
0040790c  ds "HeapFree"
; undefined 1 bytes at 00407915
00407916  dw 199h
00407918  ds "HeapAlloc"
00407922  dw 7Dh
00407924  ds "ExitProcess"
00407930  dw 29Eh
00407932  ds "TerminateProcess"
; undefined 1 bytes at 00407943
00407944  dw F7h
00407946  ds "GetCurrentProcess"
00407958  dw 126h
0040795a  ds "GetModuleHandleA"
; undefined 1 bytes at 0040796b
0040796c  dw 150h
0040796e  ds "GetStartupInfoA"
0040797e  dw CAh
00407980  ds "GetCommandLineA"
00407990  dw 174h
00407992  ds "GetVersion"
; undefined 1 bytes at 0040799d
0040799e  dw 26Dh
004079a0  ds "SetHandleCount"
; undefined 1 bytes at 004079af
004079b0  dw 152h
004079b2  ds "GetStdHandle"
; undefined 1 bytes at 004079bf
004079c0  dw 115h
004079c2  ds "GetFileType"
004079ce  dw 26Ah
004079d0  ds "SetFilePointer"
; undefined 1 bytes at 004079df
004079e0  dw 218h
004079e2  ds "ReadFile"
; undefined 1 bytes at 004079eb
004079ec  dw 2DFh
004079ee  ds "WriteFile"
004079f8  dw 19Dh
004079fa  ds "HeapDestroy"
00407a06  dw 19Bh
00407a08  ds "HeapCreate"
; undefined 1 bytes at 00407a13
00407a14  dw 2BFh
00407a16  ds "VirtualFree"
00407a22  dw 2BBh
00407a24  ds "VirtualAlloc"
; undefined 1 bytes at 00407a31
00407a32  dw 1A2h
00407a34  ds "HeapReAlloc"
00407a40  dw 2ADh
00407a42  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 00407a5b
00407a5c  dw 124h
00407a5e  ds "GetModuleFileNameA"
; undefined 1 bytes at 00407a71
00407a72  dw B2h
00407a74  ds "FreeEnvironmentStringsA"
00407a8c  dw B3h
00407a8e  ds "FreeEnvironmentStringsW"
00407aa6  dw 2D2h
00407aa8  ds "WideCharToMultiByte"
00407abc  dw 106h
00407abe  ds "GetEnvironmentStrings"
00407ad4  dw 108h
00407ad6  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00407aed
00407aee  dw 22Fh
00407af0  ds "RtlUnwind"
00407afa  dw 27Ch
00407afc  ds "SetStdHandle"
; undefined 1 bytes at 00407b09
00407b0a  dw AAh
00407b0c  ds "FlushFileBuffers"
; undefined 1 bytes at 00407b1d
00407b1e  dw BFh
00407b20  ds "GetCPInfo"
00407b2a  dw B9h
00407b2c  ds "GetACP"
; undefined 1 bytes at 00407b33
00407b34  dw 131h
00407b36  ds "GetOEMCP"
; undefined 1 bytes at 00407b3f
00407b40  dw 13Eh
00407b42  ds "GetProcAddress"
; undefined 1 bytes at 00407b51
00407b52  dw 1C2h
00407b54  ds "LoadLibraryA"
; undefined 1 bytes at 00407b61
00407b62  dw 261h
00407b64  ds "SetEndOfFile"
; undefined 1 bytes at 00407b71
00407b72  dw 1E4h
00407b74  ds "MultiByteToWideChar"
00407b88  dw 1BFh
00407b8a  ds "LCMapStringA"
; undefined 1 bytes at 00407b97
00407b98  dw 1C0h
00407b9a  ds "LCMapStringW"
; undefined 1 bytes at 00407ba7
00407ba8  dw 153h
00407baa  ds "GetStringTypeA"
; undefined 1 bytes at 00407bb9
00407bba  dw 156h
00407bbc  ds "GetStringTypeW"
; undefined 1 bytes at 00407bcb
00407bcc  dw 116h
00407bce  ds "GetFullPathNameA"
; undefined 1 bytes at 00407bdf
00407be0  dw 10Dh
00407be2  ds "GetFileAttributesA"
; undefined 1 bytes at 00407bf5
00407bf6  dw 10Bh
00407bf8  ds "GetExitCodeProcess"
; undefined 1 bytes at 00407c0b
00407c0c  dw 2CEh
00407c0e  ds "WaitForSingleObject"
00407c22  dw 44h
00407c24  ds "CreateProcessA"
; undefined 985 bytes at 00407c33
0040800c  addr 00404a3a
00408010  addr 00405519
; undefined 64 bytes at 00408014
00408054  undefined1 5Ch
00408055  undefined1 00h
; undefined 2 bytes at 00408056
00408058  ds "RTTMenu"
00408060  ds "SHELLTRO"
; undefined 7 bytes at 00408069
00408070  ds "%s%sDATA\\INTRO.MOV"
; undefined 1 bytes at 00408083
00408084  ds "%s%sDATA\\INTRO.AVI"
; undefined 1 bytes at 00408097
00408098  ds "%sSpel"
; undefined 1 bytes at 0040809f
004080a0  ds "%sPath"
; undefined 1 bytes at 004080a7
004080a8  ds "GAMES"
; undefined 2 bytes at 004080ae
004080b0  ds "SELECT"
; undefined 1 bytes at 004080b7
004080b8  ds "Redcat.ini"
; undefined 1 bytes at 004080c3
004080c4  ds "Not enough memory is available to execute new process"
; undefined 2 bytes at 004080fa
004080fc  ds "Specified file is not executable or has invalid executable-file format"
; undefined 1 bytes at 00408143
00408144  ds "Could not find file %s, %s\n"
00408160  ds "Mode argument is invalid"
; undefined 3 bytes at 00408179
0040817c  ds "Argument list exceeds 1024 bytes"
; undefined 3 bytes at 0040819d
004081a0  ds "REDCAT MOTOR"
; undefined 11 bytes at 004081ad
004081b8  ds "http://www.davilex.nl/cgi-davilex/frames/werkbalk.cgi?set=kids"
; undefined 1 bytes at 004081f7
004081f8  ds "%sRTTMENU\\OUTTRO.MOV"
; undefined 3 bytes at 0040820d
00408210  ds "RTTmenu.dat"
0040821c  ds "RCMovie.dat"
00408228  ds "%sRTTMENU\\SHELLTRO.MOV"
; undefined 1 bytes at 0040823f
00408240  ds "%sRTTMENU\\SHELLTRO.AVI"
; undefined 1 bytes at 00408257
00408258  ds "/FIRST"
; undefined 1 bytes at 0040825f
00408260  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 00408282
00408284  ds "Err! -7 MOTOR FAILED"
; undefined 7 bytes at 00408299
004082a0  addr 00401d4e
004082a4  undefined4 00000002h
; undefined 4 bytes at 004082a8
004082ac  undefined1 00h
; undefined 3 bytes at 004082ad
004082b0  undefined4 00000001h
; undefined 4 bytes at 004082b4
004082b8  undefined4 00000002h
004082bc  undefined4 00000002h
; undefined 348 bytes at 004082c0
0040841c  undefined4 000003F8h
00408420  addr 004071b8
00408424  addr 004071a8
00408428  undefined4 C0000005h
; undefined 8 bytes at 0040842c
00408434  undefined4 C000001Dh
; undefined 8 bytes at 00408438
00408440  undefined4 C0000096h
; undefined 16 bytes at 00408444
00408454  undefined4 00000000h
; undefined 8 bytes at 00408458
00408460  undefined4 00000000h
; undefined 60 bytes at 00408464
004084a0  undefined4 00000003h
004084a4  undefined4 00000007h
004084a8  undefined4 0000000Ah
004084ac  undefined4 0000008Ch
; undefined 4 bytes at 004084b0
004084b4  undefined4 00000000h
004084b8  undefined4 00000000h
004084bc  undefined4 00000000h
004084c0  undefined4 00000002h
; undefined 4 bytes at 004084c4
004084c8  undefined4 00000008h
; undefined 4 bytes at 004084cc
004084d0  undefined4 00000009h
004084d4  addr 004073cc
; undefined 120 bytes at 004084d8
00408550  addr 00409060
; undefined 12 bytes at 00408554
00408560  undefined4 00000000h
; undefined 28 bytes at 00408564
00408580  undefined4 00000001h
; undefined 596 bytes at 00408584
004087d8  undefined4 000003A4h
; undefined 44 bytes at 004087dc
00408808  undefined4 000003A8h
0040880c  undefined4 A3DAA3C1h
00408810  undefined4 00000020h
00408814  undefined4 00000000h
00408818  undefined1 00h
00408819  undefined1 00h
0040881a  undefined1 00h
; undefined 5 bytes at 0040881b
00408820  undefined1 00h
00408821  undefined1 00h
00408822  undefined1 00h
00408823  undefined1 00h
; undefined 172 bytes at 00408824
004088d0  addr 00405e8c
004088d4  addr 00405e8c
004088d8  addr 00405e8c
004088dc  addr 00405e8c
004088e0  addr 00405e8c
004088e4  addr 00405e8c
004088e8  addr 004088f2
004088ec  addr 004088f2
; undefined 528 bytes at 004088f0
00408b00  undefined4 00000001h
; undefined 12 bytes at 00408b04
00408b10  addr 00407534
00408b14  addr 0040752c
00408b18  addr 00407524
00408b1c  addr 0040751c
; undefined 16 bytes at 00408b20
00408b30  undefined4 00000000h
00408b34  undefined1 00h
00408b35  undefined1 00h
; undefined 302 bytes at 00408b36
00408c64  undefined4 00000000h
00408c68  undefined4 00000000h
00408c6c  undefined4 00000000h
; undefined 52 bytes at 00408c70
00408ca4  undefined1 00h
; undefined 7 bytes at 00408ca5
00408cac  undefined4 00000000h
00408cb0  undefined4 00000000h
; undefined 4 bytes at 00408cb4
00408cb8  undefined4 00000000h
00408cbc  undefined4 00000000h
00408cc0  undefined4 00000000h
00408cc4  undefined4 00000000h
; undefined 260 bytes at 00408cc8
00408dcc  undefined4 00000000h
00408dd0  undefined4 00000000h
; undefined 4 bytes at 00408dd4
00408dd8  undefined4 00000000h
00408ddc  undefined4 00000000h
00408de0  undefined4 00000000h
00408de4  undefined4 00000000h
00408de8  undefined4 00000000h
00408dec  undefined4 00000000h
; undefined 8 bytes at 00408df0
00408df8  undefined4 00000000h
; undefined 12 bytes at 00408dfc
00408e08  undefined4 00000000h
; undefined 4 bytes at 00408e0c
00408e10  undefined4 00000000h
00408e14  undefined4 00000000h
00408e18  undefined4 00000000h
; undefined 4 bytes at 00408e1c
00408e20  undefined4 00000000h
00408e24  undefined4 00000000h
00408e28  undefined4 00000000h
00408e2c  undefined4 00000000h
; undefined 16 bytes at 00408e30
00408e40  undefined1 00h
00408e41  undefined1 00h
; undefined 254 bytes at 00408e42
00408f40  undefined4 00000000h
00408f44  undefined1 00h
; undefined 255 bytes at 00408f45
00409044  undefined4 00000000h
00409048  undefined4 00000000h
; undefined 4116 bytes at 0040904c
0040a060  undefined4 00000000h
0040a064  undefined4 00000000h
0040a068  undefined4 00000000h
0040a06c  undefined4 00000000h
0040a070  undefined4 00000000h
0040a074  undefined4 00000000h
0040a078  undefined4 00000000h
0040a07c  undefined4 00000000h
0040a080  undefined4 00000000h
0040a084  undefined4 00000000h
; undefined 248 bytes at 0040a088
0040a180  undefined4 00000000h
0040a184  undefined4 00000000h
; undefined 4 bytes at 0040a188
0040a18c  undefined4 00000000h
0040a190  undefined4 00000000h
0040a194  undefined4 00000000h
0040a198  undefined4 00000000h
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
Rsrc_Icon_1_413:
0040b0a0  IconRes <Icon-Image>
Rsrc_GroupIcon_6c_413:
0040b948  GroupIconRes <GroupIcon-Resource>
; undefined 1700 bytes at 0040b95c
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
