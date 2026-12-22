; Ghidra listing for motor.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 004000d0
004000e8  IMAGE_NT_HEADERS32 
004001e0  IMAGE_SECTION_HEADER 
00400208  IMAGE_SECTION_HEADER 
00400230  IMAGE_SECTION_HEADER 
; undefined 3496 bytes at 00400258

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
00401018  ff1510604000         CALL dword ptr [0x00406010]
0040101e  85c0                 TEST EAX,EAX
00401020  7458                 JZ 0x0040107a
00401022  8a442414             MOV AL,byte ptr [ESP + 0x14]
00401026  84c0                 TEST AL,AL
00401028  7450                 JZ 0x0040107a
0040102a  8bbc248c000000       MOV EDI,dword ptr [ESP + 0x8c]
00401031  8b9c2488000000       MOV EBX,dword ptr [ESP + 0x88]
00401038  8bac2484000000       MOV EBP,dword ptr [ESP + 0x84]
0040103f  56                   PUSH ESI
00401040  ff1514604000         CALL dword ptr [0x00406014]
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
0040105f  ff1598604000         CALL dword ptr [0x00406098]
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
00401097  68487d4000           PUSH 0x407d48
0040109c  e845450000           CALL 0x004055e6
004010a1  bf487d4000           MOV EDI,0x407d48
004010a6  83c9ff               OR ECX,0xffffffff
004010a9  33c0                 XOR EAX,EAX
004010ab  83c408               ADD ESP,0x8
004010ae  f2ae                 SCASB.REPNE ES:EDI
004010b0  f7d1                 NOT ECX
004010b2  49                   DEC ECX
004010b3  80b9477d40005c       CMP byte ptr [ECX + 0x407d47],0x5c
004010ba  742d                 JZ 0x004010e9
004010bc  bf54704000           MOV EDI,0x407054
004010c1  83c9ff               OR ECX,0xffffffff
004010c4  33c0                 XOR EAX,EAX
004010c6  f2ae                 SCASB.REPNE ES:EDI
004010c8  f7d1                 NOT ECX
004010ca  2bf9                 SUB EDI,ECX
004010cc  8bf7                 MOV ESI,EDI
004010ce  8bd1                 MOV EDX,ECX
004010d0  bf487d4000           MOV EDI,0x407d48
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
004010fc  bf487d4000           MOV EDI,0x407d48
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
00401116  c705747e400001000000 MOV dword ptr [0x00407e74],0x1
00401120  5e                   POP ESI
00401121  c3                   RET
; undefined 14 bytes at 00401122

; ==== FUNCTION FUN_00401130 entry=00401130 sig=undefined __cdecl FUN_00401130(LPCSTR param_1, LPCSTR param_2)
00401130  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401134  83ec64               SUB ESP,0x64
00401137  8d4c2400             LEA ECX,[ESP]
0040113b  50                   PUSH EAX
0040113c  6830704000           PUSH 0x407030
00401141  51                   PUSH ECX
00401142  e832090000           CALL 0x00401a79
00401147  8b442478             MOV EAX,dword ptr [ESP + 0x78]
0040114b  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
0040114f  83c40c               ADD ESP,0xc
00401152  8d542400             LEA EDX,[ESP]
00401156  68487d4000           PUSH 0x407d48
0040115b  52                   PUSH EDX
0040115c  50                   PUSH EAX
0040115d  51                   PUSH ECX
0040115e  ff1508604000         CALL dword ptr [0x00406008]
00401164  83c464               ADD ESP,0x64
00401167  c3                   RET
; undefined 8 bytes at 00401168

; ==== FUNCTION FUN_00401170 entry=00401170 sig=undefined __cdecl FUN_00401170(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
00401170  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401174  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401178  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040117c  68487d4000           PUSH 0x407d48
00401181  50                   PUSH EAX
00401182  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401186  51                   PUSH ECX
00401187  68787e4000           PUSH 0x407e78
0040118c  52                   PUSH EDX
0040118d  50                   PUSH EAX
0040118e  ff150c604000         CALL dword ptr [0x0040600c]
00401194  c3                   RET
; undefined 11 bytes at 00401195

; ==== FUNCTION FUN_004011a0 entry=004011a0 sig=undefined4 __cdecl FUN_004011a0(byte * param_1, undefined1 * param_2)
004011a0  81ec04010000         SUB ESP,0x104
004011a6  8d442400             LEA EAX,[ESP]
004011aa  56                   PUSH ESI
004011ab  57                   PUSH EDI
004011ac  8bbc2410010000       MOV EDI,dword ptr [ESP + 0x110]
004011b3  686c704000           PUSH 0x40706c
004011b8  6860704000           PUSH 0x407060
004011bd  6858704000           PUSH 0x407058
004011c2  57                   PUSH EDI
004011c3  50                   PUSH EAX
004011c4  e8550a0000           CALL 0x00401c1e
004011c9  83c414               ADD ESP,0x14
004011cc  8d4c2408             LEA ECX,[ESP + 0x8]
004011d0  6a00                 PUSH 0x0
004011d2  6a00                 PUSH 0x0
004011d4  6a03                 PUSH 0x3
004011d6  6a00                 PUSH 0x0
004011d8  6a00                 PUSH 0x0
004011da  6a00                 PUSH 0x0
004011dc  51                   PUSH ECX
004011dd  ff152c604000         CALL dword ptr [0x0040602c]
004011e3  8bf0                 MOV ESI,EAX
004011e5  56                   PUSH ESI
004011e6  ff1518604000         CALL dword ptr [0x00406018]
004011ec  83feff               CMP ESI,-0x1
004011ef  750e                 JNZ 0x004011ff
004011f1  5f                   POP EDI
004011f2  b801000000           MOV EAX,0x1
004011f7  5e                   POP ESI
004011f8  81c404010000         ADD ESP,0x104
004011fe  c3                   RET
004011ff  6a20                 PUSH 0x20
00401201  57                   PUSH EDI
00401202  6834704000           PUSH 0x407034
00401207  e814090000           CALL 0x00401b20
0040120c  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
00401213  83c40c               ADD ESP,0xc
00401216  33c0                 XOR EAX,EAX
00401218  5f                   POP EDI
00401219  c60201               MOV byte ptr [EDX],0x1
0040121c  5e                   POP ESI
0040121d  81c404010000         ADD ESP,0x104
00401223  c3                   RET
; undefined 12 bytes at 00401224

; ==== FUNCTION FUN_00401230 entry=00401230 sig=undefined1 __fastcall FUN_00401230(uint3 param_1)
00401230  51                   PUSH ECX
00401231  8d442403             LEA EAX,[ESP + 0x3]
00401235  c644240300           MOV byte ptr [ESP + 0x3],0x0
0040123a  50                   PUSH EAX
0040123b  68a0114000           PUSH 0x4011a0
00401240  6a05                 PUSH 0x5
00401242  e8b9fdffff           CALL 0x00401000
00401247  8a44240f             MOV AL,byte ptr [ESP + 0xf]
0040124b  83c410               ADD ESP,0x10
0040124e  c3                   RET
; undefined 1 bytes at 0040124f

; ==== FUNCTION FUN_00401250 entry=00401250 sig=undefined4 __cdecl FUN_00401250(LPSTR param_1, LPSTR param_2, undefined1 * param_3, DWORD param_4)
00401250  81ec00020000         SUB ESP,0x200
00401256  56                   PUSH ESI
00401257  57                   PUSH EDI
00401258  68a4704000           PUSH 0x4070a4
0040125d  e82efeffff           CALL 0x00401090
00401262  8d44240c             LEA EAX,[ESP + 0xc]
00401266  6800010000           PUSH 0x100
0040126b  50                   PUSH EAX
0040126c  689c704000           PUSH 0x40709c
00401271  6894704000           PUSH 0x407094
00401276  e8f5feffff           CALL 0x00401170
0040127b  8d7c241c             LEA EDI,[ESP + 0x1c]
0040127f  83c9ff               OR ECX,0xffffffff
00401282  33c0                 XOR EAX,EAX
00401284  83c414               ADD ESP,0x14
00401287  f2ae                 SCASB.REPNE ES:EDI
00401289  f7d1                 NOT ECX
0040128b  49                   DEC ECX
0040128c  7509                 JNZ 0x00401297
0040128e  5f                   POP EDI
0040128f  5e                   POP ESI
00401290  81c400020000         ADD ESP,0x200
00401296  c3                   RET
00401297  8d4c2408             LEA ECX,[ESP + 0x8]
0040129b  8d942408010000       LEA EDX,[ESP + 0x108]
004012a2  51                   PUSH ECX
004012a3  688c704000           PUSH 0x40708c
004012a8  6800010000           PUSH 0x100
004012ad  52                   PUSH EDX
004012ae  e818080000           CALL 0x00401acb
004012b3  8bb42428020000       MOV ESI,dword ptr [ESP + 0x228]
004012ba  8b842420020000       MOV EAX,dword ptr [ESP + 0x220]
004012c1  56                   PUSH ESI
004012c2  8d8c241c010000       LEA ECX,[ESP + 0x11c]
004012c9  50                   PUSH EAX
004012ca  51                   PUSH ECX
004012cb  6894704000           PUSH 0x407094
004012d0  e89bfeffff           CALL 0x00401170
004012d5  8d7c2428             LEA EDI,[ESP + 0x28]
004012d9  83c9ff               OR ECX,0xffffffff
004012dc  33c0                 XOR EAX,EAX
004012de  83c420               ADD ESP,0x20
004012e1  f2ae                 SCASB.REPNE ES:EDI
004012e3  f7d1                 NOT ECX
004012e5  49                   DEC ECX
004012e6  7509                 JNZ 0x004012f1
004012e8  5f                   POP EDI
004012e9  5e                   POP ESI
004012ea  81c400020000         ADD ESP,0x200
004012f0  c3                   RET
004012f1  8d542408             LEA EDX,[ESP + 0x8]
004012f5  8d842408010000       LEA EAX,[ESP + 0x108]
004012fc  52                   PUSH EDX
004012fd  6884704000           PUSH 0x407084
00401302  6800010000           PUSH 0x100
00401307  50                   PUSH EAX
00401308  e8be070000           CALL 0x00401acb
0040130d  8bbc241c020000       MOV EDI,dword ptr [ESP + 0x21c]
00401314  56                   PUSH ESI
00401315  8d8c241c010000       LEA ECX,[ESP + 0x11c]
0040131c  57                   PUSH EDI
0040131d  51                   PUSH ECX
0040131e  6894704000           PUSH 0x407094
00401323  e848feffff           CALL 0x00401170
00401328  83c9ff               OR ECX,0xffffffff
0040132b  33c0                 XOR EAX,EAX
0040132d  83c420               ADD ESP,0x20
00401330  f2ae                 SCASB.REPNE ES:EDI
00401332  f7d1                 NOT ECX
00401334  49                   DEC ECX
00401335  7509                 JNZ 0x00401340
00401337  5f                   POP EDI
00401338  5e                   POP ESI
00401339  81c400020000         ADD ESP,0x200
0040133f  c3                   RET
00401340  8b842414020000       MOV EAX,dword ptr [ESP + 0x214]
00401347  8d542408             LEA EDX,[ESP + 0x8]
0040134b  52                   PUSH EDX
0040134c  6834704000           PUSH 0x407034
00401351  6870704000           PUSH 0x407070
00401356  56                   PUSH ESI
00401357  50                   PUSH EAX
00401358  e86e070000           CALL 0x00401acb
0040135d  83c414               ADD ESP,0x14
00401360  b801000000           MOV EAX,0x1
00401365  5f                   POP EDI
00401366  5e                   POP ESI
00401367  81c400020000         ADD ESP,0x200
0040136d  c3                   RET
; undefined 2 bytes at 0040136e

; ==== FUNCTION FUN_00401370 entry=00401370 sig=int __cdecl FUN_00401370(uint * param_1, undefined4 param_2)
00401370  81ec00060000         SUB ESP,0x600
00401376  53                   PUSH EBX
00401377  56                   PUSH ESI
00401378  8bb4240c060000       MOV ESI,dword ptr [ESP + 0x60c]
0040137f  57                   PUSH EDI
00401380  b914000000           MOV ECX,0x14
00401385  33c0                 XOR EAX,EAX
00401387  8d7c240c             LEA EDI,[ESP + 0xc]
0040138b  f3ab                 STOSD.REP ES:EDI
0040138d  8bbc2414060000       MOV EDI,dword ptr [ESP + 0x614]
00401394  8d44240c             LEA EAX,[ESP + 0xc]
00401398  50                   PUSH EAX
00401399  56                   PUSH ESI
0040139a  6a00                 PUSH 0x0
0040139c  89742418             MOV dword ptr [ESP + 0x18],ESI
004013a0  897c241c             MOV dword ptr [ESP + 0x1c],EDI
004013a4  e858430000           CALL 0x00405701
004013a9  8bd8                 MOV EBX,EAX
004013ab  83c40c               ADD ESP,0xc
004013ae  83fbff               CMP EBX,-0x1
004013b1  0f85d4000000         JNZ 0x0040148b
004013b7  8b0d7c7e4000         MOV ECX,dword ptr [0x00407e7c]
004013bd  8d41fe               LEA EAX,[ECX + -0x2]
004013c0  83f814               CMP EAX,0x14
004013c3  0f87c2000000         JA 0x0040148b
004013c9  33d2                 XOR EDX,EDX
004013cb  8a90b0144000         MOV DL,byte ptr [EAX + 0x4014b0]
switchD_004013d1::switchD:
004013d1  ff249598144000       JMP dword ptr [EDX*0x4 + 0x401498]
switchD_004013d1::caseD_7:
004013d8  6a00                 PUSH 0x0
004013da  688c714000           PUSH 0x40718c
004013df  6868714000           PUSH 0x407168
004013e4  6a00                 PUSH 0x0
004013e6  ff15f0604000         CALL dword ptr [0x004060f0]
004013ec  5f                   POP EDI
004013ed  8bc3                 MOV EAX,EBX
004013ef  5e                   POP ESI
004013f0  5b                   POP EBX
004013f1  81c400060000         ADD ESP,0x600
004013f7  c3                   RET
switchD_004013d1::caseD_16:
004013f8  6a00                 PUSH 0x0
004013fa  688c714000           PUSH 0x40718c
004013ff  684c714000           PUSH 0x40714c
00401404  6a00                 PUSH 0x0
00401406  ff15f0604000         CALL dword ptr [0x004060f0]
0040140c  5f                   POP EDI
0040140d  8bc3                 MOV EAX,EBX
0040140f  5e                   POP ESI
00401410  5b                   POP EBX
00401411  81c400060000         ADD ESP,0x600
00401417  c3                   RET
switchD_004013d1::caseD_2:
00401418  57                   PUSH EDI
00401419  56                   PUSH ESI
0040141a  6830714000           PUSH 0x407130
0040141f  8d842418020000       LEA EAX,[ESP + 0x218]
00401426  6800040000           PUSH 0x400
0040142b  50                   PUSH EAX
0040142c  e89a060000           CALL 0x00401acb
00401431  83c414               ADD ESP,0x14
00401434  8d8c240c020000       LEA ECX,[ESP + 0x20c]
0040143b  6a00                 PUSH 0x0
0040143d  688c714000           PUSH 0x40718c
00401442  51                   PUSH ECX
00401443  6a00                 PUSH 0x0
00401445  ff15f0604000         CALL dword ptr [0x004060f0]
0040144b  5f                   POP EDI
0040144c  8bc3                 MOV EAX,EBX
0040144e  5e                   POP ESI
0040144f  5b                   POP EBX
00401450  81c400060000         ADD ESP,0x600
00401456  c3                   RET
switchD_004013d1::caseD_8:
00401457  6a00                 PUSH 0x0
00401459  688c714000           PUSH 0x40718c
0040145e  68e8704000           PUSH 0x4070e8
00401463  6a00                 PUSH 0x0
00401465  ff15f0604000         CALL dword ptr [0x004060f0]
0040146b  5f                   POP EDI
0040146c  8bc3                 MOV EAX,EBX
0040146e  5e                   POP ESI
0040146f  5b                   POP EBX
00401470  81c400060000         ADD ESP,0x600
00401476  c3                   RET
switchD_004013d1::caseD_c:
00401477  6a00                 PUSH 0x0
00401479  688c714000           PUSH 0x40718c
0040147e  68b0704000           PUSH 0x4070b0
00401483  6a00                 PUSH 0x0
00401485  ff15f0604000         CALL dword ptr [0x004060f0]
switchD_004013d1::caseD_3:
0040148b  5f                   POP EDI
0040148c  8bc3                 MOV EAX,EBX
0040148e  5e                   POP ESI
0040148f  5b                   POP EBX
00401490  81c400060000         ADD ESP,0x600
00401496  c3                   RET
; undefined 1 bytes at 00401497
switchD_004013d1::switchdataD_00401498:
00401498  addr 00401418
0040149c  addr 004013d8
004014a0  addr 00401457
004014a4  addr 00401477
004014a8  addr 004013f8
004014ac  addr 0040148b
switchD_004013d1::switchdataD_004014b0:
004014b0  db 0h
004014b1  db 5h
004014b2  db 5h
004014b3  db 5h
004014b4  db 5h
004014b5  db 1h
004014b6  db 2h
004014b7  db 5h
004014b8  db 5h
004014b9  db 5h
004014ba  db 3h
004014bb  db 5h
004014bc  db 5h
004014bd  db 5h
004014be  db 5h
004014bf  db 5h
004014c0  db 5h
004014c1  db 5h
004014c2  db 5h
004014c3  db 5h
004014c4  db 4h
; undefined 11 bytes at 004014c5

; ==== FUNCTION FUN_004014d0 entry=004014d0 sig=int __cdecl FUN_004014d0(uint * param_1, undefined4 param_2, LPCSTR param_3)
004014d0  81ec04010000         SUB ESP,0x104
004014d6  8d442400             LEA EAX,[ESP]
004014da  56                   PUSH ESI
004014db  57                   PUSH EDI
004014dc  50                   PUSH EAX
004014dd  6804010000           PUSH 0x104
004014e2  ff1520604000         CALL dword ptr [0x00406020]
004014e8  8b8c2418010000       MOV ECX,dword ptr [ESP + 0x118]
004014ef  8b351c604000         MOV ESI,dword ptr [0x0040601c]
004014f5  51                   PUSH ECX
004014f6  ffd6                 CALL ESI
004014f8  8b942414010000       MOV EDX,dword ptr [ESP + 0x114]
004014ff  8b842410010000       MOV EAX,dword ptr [ESP + 0x110]
00401506  52                   PUSH EDX
00401507  50                   PUSH EAX
00401508  e863feffff           CALL 0x00401370
0040150d  83c408               ADD ESP,0x8
00401510  8d4c2408             LEA ECX,[ESP + 0x8]
00401514  8bf8                 MOV EDI,EAX
00401516  51                   PUSH ECX
00401517  ffd6                 CALL ESI
00401519  8bc7                 MOV EAX,EDI
0040151b  5f                   POP EDI
0040151c  5e                   POP ESI
0040151d  81c404010000         ADD ESP,0x104
00401523  c3                   RET
; undefined 12 bytes at 00401524

; ==== FUNCTION FUN_00401530 entry=00401530 sig=undefined __stdcall FUN_00401530(void)
00401530  6a01                 PUSH 0x1
00401532  6a00                 PUSH 0x0
00401534  6a00                 PUSH 0x0
00401536  68ac714000           PUSH 0x4071ac
0040153b  68a4714000           PUSH 0x4071a4
00401540  6a00                 PUSH 0x0
00401542  ff15e8604000         CALL dword ptr [0x004060e8]
00401548  c3                   RET
; undefined 7 bytes at 00401549

; ==== FUNCTION FUN_00401550 entry=00401550 sig=undefined4 __cdecl FUN_00401550(int param_1)
00401550  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401554  81ec8c030000         SUB ESP,0x38c
0040155a  85c0                 TEST EAX,EAX
0040155c  7419                 JZ 0x00401577
0040155e  6880000000           PUSH 0x80
00401563  8d442404             LEA EAX,[ESP + 0x4]
00401567  6810724000           PUSH 0x407210
0040156c  50                   PUSH EAX
0040156d  e8ae050000           CALL 0x00401b20
00401572  83c40c               ADD ESP,0xc
00401575  eb0f                 JMP 0x00401586
00401577  57                   PUSH EDI
00401578  b920000000           MOV ECX,0x20
0040157d  33c0                 XOR EAX,EAX
0040157f  8d7c2404             LEA EDI,[ESP + 0x4]
00401583  f3ab                 STOSD.REP ES:EDI
00401585  5f                   POP EDI
00401586  8d4c2400             LEA ECX,[ESP]
0040158a  51                   PUSH ECX
0040158b  6808724000           PUSH 0x407208
00401590  e8dbfdffff           CALL 0x00401370
00401595  83c0d8               ADD EAX,-0x28
00401598  83c408               ADD ESP,0x8
0040159b  3dd7000000           CMP EAX,0xd7
004015a0  0f878e000000         JA 0x00401634
004015a6  33d2                 XOR EDX,EDX
004015a8  8a9050164000         MOV DL,byte ptr [EAX + 0x401650]
switchD_004015ae::switchD:
004015ae  ff249540164000       JMP dword ptr [EDX*0x4 + 0x401640]
switchD_004015ae::caseD_28:
004015b5  8d842488020000       LEA EAX,[ESP + 0x288]
004015bc  6804010000           PUSH 0x104
004015c1  8d8c2484000000       LEA ECX,[ESP + 0x84]
004015c8  50                   PUSH EAX
004015c9  8d94248c010000       LEA EDX,[ESP + 0x18c]
004015d0  51                   PUSH ECX
004015d1  52                   PUSH EDX
004015d2  e879fcffff           CALL 0x00401250
004015d7  83c410               ADD ESP,0x10
004015da  85c0                 TEST EAX,EAX
004015dc  7456                 JZ 0x00401634
004015de  8d842480000000       LEA EAX,[ESP + 0x80]
004015e5  8d8c2484010000       LEA ECX,[ESP + 0x184]
004015ec  50                   PUSH EAX
004015ed  68787e4000           PUSH 0x407e78
004015f2  51                   PUSH ECX
004015f3  e8d8feffff           CALL 0x004014d0
004015f8  83c40c               ADD ESP,0xc
004015fb  b801000000           MOV EAX,0x1
00401600  81c48c030000         ADD ESP,0x38c
00401606  c3                   RET
switchD_004015ae::caseD_2d:
00401607  e824ffffff           CALL 0x00401530
0040160c  33c0                 XOR EAX,EAX
0040160e  81c48c030000         ADD ESP,0x38c
00401614  c3                   RET
switchD_004015ae::caseD_ff:
00401615  6834704000           PUSH 0x407034
0040161a  68f0714000           PUSH 0x4071f0
0040161f  8d942490020000       LEA EDX,[ESP + 0x290]
00401626  6804010000           PUSH 0x104
0040162b  52                   PUSH EDX
0040162c  e89a040000           CALL 0x00401acb
00401631  83c410               ADD ESP,0x10
switchD_004015ae::caseD_2a:
00401634  33c0                 XOR EAX,EAX
00401636  81c48c030000         ADD ESP,0x38c
0040163c  c3                   RET

; ==== FUNCTION FUN_0040163d entry=0040163d sig=undefined4 __fastcall FUN_0040163d(undefined4 param_1, char param_2, undefined4 param_3, int param_4)
0040163d  8d4900               LEA ECX,[ECX]
switchD_004015ae::switchdataD_00401640:
00401640  addr 004015b5
00401644  addr 00401607
00401648  addr 00401615
0040164c  addr 00401634
switchD_004015ae::switchdataD_00401650:
00401650  db 0h
00401651  db 0h
00401652  db 3h
00401653  db 3h
00401654  db 3h
00401655  db 1h
00401656  db 3h
00401657  db 3h
00401658  db 3h
00401659  db 3h
0040165a  db 3h
0040165b  db 3h
0040165c  db 3h
0040165d  db 3h
0040165e  db 3h
0040165f  db 3h
00401660  db 3h
00401661  db 3h
00401662  db 3h
00401663  db 3h
00401664  db 3h
00401665  db 3h
00401666  db 3h
00401667  db 3h
00401668  db 3h
00401669  db 3h
0040166a  db 3h
0040166b  db 3h
0040166c  db 3h
0040166d  db 3h
0040166e  db 3h
0040166f  db 3h
00401670  db 3h
00401671  db 3h
00401672  db 3h
00401673  db 3h
00401674  db 3h
00401675  db 3h
00401676  db 3h
00401677  db 3h
00401678  db 3h
00401679  db 3h
0040167a  db 3h
0040167b  db 3h
0040167c  db 3h
0040167d  db 3h
0040167e  db 3h
0040167f  db 3h
00401680  db 3h
00401681  db 3h
00401682  db 3h
00401683  db 3h
00401684  db 3h
00401685  db 3h
00401686  db 3h
00401687  db 3h
00401688  db 3h
00401689  db 3h
0040168a  db 3h
0040168b  db 3h
0040168c  db 3h
0040168d  db 3h
0040168e  db 3h
0040168f  db 3h
00401690  db 3h
00401691  db 3h
00401692  db 3h
00401693  db 3h
00401694  db 3h
00401695  db 3h
00401696  db 3h
00401697  db 3h
00401698  db 3h
00401699  db 3h
0040169a  db 3h
0040169b  db 3h
0040169c  db 3h
0040169d  db 3h
0040169e  db 3h
0040169f  db 3h
004016a0  db 3h
004016a1  db 3h
004016a2  db 3h
004016a3  db 3h
004016a4  db 3h
004016a5  db 3h
004016a6  db 3h
004016a7  db 3h
004016a8  db 3h
004016a9  db 3h
004016aa  db 3h
004016ab  db 3h
004016ac  db 3h
004016ad  db 3h
004016ae  db 3h
004016af  db 3h
004016b0  db 3h
004016b1  db 3h
004016b2  db 3h
004016b3  db 3h
004016b4  db 3h
004016b5  db 3h
004016b6  db 3h
004016b7  db 3h
004016b8  db 3h
004016b9  db 3h
004016ba  db 3h
004016bb  db 3h
004016bc  db 3h
004016bd  db 3h
004016be  db 3h
004016bf  db 3h
004016c0  db 3h
004016c1  db 3h
004016c2  db 3h
004016c3  db 3h
004016c4  db 3h
004016c5  db 3h
004016c6  db 3h
004016c7  db 3h
004016c8  db 3h
004016c9  db 3h
004016ca  db 3h
004016cb  db 3h
004016cc  db 3h
004016cd  db 3h
004016ce  db 3h
004016cf  db 3h
004016d0  db 3h
004016d1  db 3h
004016d2  db 3h
004016d3  db 3h
004016d4  db 3h
004016d5  db 3h
004016d6  db 3h
004016d7  db 3h
004016d8  db 3h
004016d9  db 3h
004016da  db 3h
004016db  db 3h
004016dc  db 3h
004016dd  db 3h
004016de  db 3h
004016df  db 3h
004016e0  db 3h
004016e1  db 3h
004016e2  db 3h
004016e3  db 3h
004016e4  db 3h
004016e5  db 3h
004016e6  db 3h
004016e7  db 3h
004016e8  db 3h
004016e9  db 3h
004016ea  db 3h
004016eb  db 3h
004016ec  db 3h
004016ed  db 3h
004016ee  db 3h
004016ef  db 3h
004016f0  db 3h
004016f1  db 3h
004016f2  db 3h
004016f3  db 3h
004016f4  db 3h
004016f5  db 3h
004016f6  db 3h
004016f7  db 3h
004016f8  db 3h
004016f9  db 3h
004016fa  db 3h
004016fb  db 3h
004016fc  db 3h
004016fd  db 3h
004016fe  db 3h
004016ff  db 3h
00401700  db 3h
00401701  db 3h
00401702  db 3h
00401703  db 3h
00401704  db 3h
00401705  db 3h
00401706  db 3h
00401707  db 3h
00401708  db 3h
00401709  db 3h
0040170a  db 3h
0040170b  db 3h
0040170c  db 3h
0040170d  db 3h
0040170e  db 3h
0040170f  db 3h
00401710  db 3h
00401711  db 3h
00401712  db 3h
00401713  db 3h
00401714  db 3h
00401715  db 3h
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
00401727  db 2h
; undefined 8 bytes at 00401728

; ==== FUNCTION FUN_00401730 entry=00401730 sig=undefined4 __stdcall FUN_00401730(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401730  83ec50               SUB ESP,0x50
00401733  53                   PUSH EBX
00401734  56                   PUSH ESI
00401735  57                   PUSH EDI
00401736  33db                 XOR EBX,EBX
00401738  6870724000           PUSH 0x407270
0040173d  53                   PUSH EBX
0040173e  53                   PUSH EBX
0040173f  53                   PUSH EBX
00401740  ff1528604000         CALL dword ptr [0x00406028]
00401746  6864724000           PUSH 0x407264
0040174b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040174f  e83cf9ffff           CALL 0x00401090
00401754  53                   PUSH EBX
00401755  6858724000           PUSH 0x407258
0040175a  6850724000           PUSH 0x407250
0040175f  e8ccf9ffff           CALL 0x00401130
00401764  8b442474             MOV EAX,dword ptr [ESP + 0x74]
00401768  83c410               ADD ESP,0x10
0040176b  3bc3                 CMP EAX,EBX
0040176d  0f858d000000         JNZ 0x00401800
00401773  8b742460             MOV ESI,dword ptr [ESP + 0x60]
00401777  68007f0000           PUSH 0x7f00
0040177c  53                   PUSH EBX
0040177d  c744243430000000     MOV dword ptr [ESP + 0x34],0x30
00401785  c744245c8c714000     MOV dword ptr [ESP + 0x5c],0x40718c
0040178d  89742448             MOV dword ptr [ESP + 0x48],ESI
00401791  c744243ce0184000     MOV dword ptr [ESP + 0x3c],0x4018e0
00401799  ff1508614000         CALL dword ptr [0x00406108]
0040179f  8b3d18614000         MOV EDI,dword ptr [0x00406118]
004017a5  68007f0000           PUSH 0x7f00
004017aa  56                   PUSH ESI
004017ab  89442450             MOV dword ptr [ESP + 0x50],EAX
004017af  ffd7                 CALL EDI
004017b1  68007f0000           PUSH 0x7f00
004017b6  56                   PUSH ESI
004017b7  8944244c             MOV dword ptr [ESP + 0x4c],EAX
004017bb  ffd7                 CALL EDI
004017bd  6a04                 PUSH 0x4
004017bf  895c2454             MOV dword ptr [ESP + 0x54],EBX
004017c3  8944245c             MOV dword ptr [ESP + 0x5c],EAX
004017c7  ff1500604000         CALL dword ptr [0x00406000]
004017cd  895c2430             MOV dword ptr [ESP + 0x30],EBX
004017d1  895c2438             MOV dword ptr [ESP + 0x38],EBX
004017d5  8944244c             MOV dword ptr [ESP + 0x4c],EAX
004017d9  8d44242c             LEA EAX,[ESP + 0x2c]
004017dd  50                   PUSH EAX
004017de  895c2440             MOV dword ptr [ESP + 0x40],EBX
004017e2  ff151c614000         CALL dword ptr [0x0040611c]
004017e8  6685c0               TEST AX,AX
004017eb  751e                 JNZ 0x0040180b
004017ed  6a30                 PUSH 0x30
004017ef  6838724000           PUSH 0x407238
004017f4  6814724000           PUSH 0x407214
004017f9  53                   PUSH EBX
004017fa  ff15f0604000         CALL dword ptr [0x004060f0]
00401800  5f                   POP EDI
00401801  5e                   POP ESI
00401802  33c0                 XOR EAX,EAX
00401804  5b                   POP EBX
00401805  83c450               ADD ESP,0x50
00401808  c21000               RET 0x10
0040180b  53                   PUSH EBX
0040180c  56                   PUSH ESI
0040180d  8b3514614000         MOV ESI,dword ptr [0x00406114]
00401813  53                   PUSH EBX
00401814  53                   PUSH EBX
00401815  6a01                 PUSH 0x1
00401817  ffd6                 CALL ESI
00401819  50                   PUSH EAX
0040181a  53                   PUSH EBX
0040181b  ffd6                 CALL ESI
0040181d  50                   PUSH EAX
0040181e  53                   PUSH EBX
0040181f  53                   PUSH EBX
00401820  6800000080           PUSH 0x80000000
00401825  68787e4000           PUSH 0x407e78
0040182a  688c714000           PUSH 0x40718c
0040182f  6800000400           PUSH 0x40000
00401834  ff1524614000         CALL dword ptr [0x00406124]
0040183a  8bf0                 MOV ESI,EAX
0040183c  3bf3                 CMP ESI,EBX
0040183e  74c0                 JZ 0x00401800
00401840  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
00401844  55                   PUSH EBP
00401845  51                   PUSH ECX
00401846  56                   PUSH ESI
00401847  ff1528614000         CALL dword ptr [0x00406128]
0040184d  bf01000000           MOV EDI,0x1
00401852  e8d9f9ffff           CALL 0x00401230
00401857  8b2d20614000         MOV EBP,dword ptr [0x00406120]
0040185d  6a01                 PUSH 0x1
0040185f  53                   PUSH EBX
00401860  53                   PUSH EBX
00401861  8d542420             LEA EDX,[ESP + 0x20]
00401865  53                   PUSH EBX
00401866  52                   PUSH EDX
00401867  ff1530614000         CALL dword ptr [0x00406130]
0040186d  85c0                 TEST EAX,EAX
0040186f  7430                 JZ 0x004018a1
00401871  8d442414             LEA EAX,[ESP + 0x14]
00401875  50                   PUSH EAX
00401876  53                   PUSH EBX
00401877  56                   PUSH ESI
00401878  ff1534614000         CALL dword ptr [0x00406134]
0040187e  85c0                 TEST EAX,EAX
00401880  75db                 JNZ 0x0040185d
00401882  837c241812           CMP dword ptr [ESP + 0x18],0x12
00401887  7430                 JZ 0x004018b9
00401889  8d4c2414             LEA ECX,[ESP + 0x14]
0040188d  51                   PUSH ECX
0040188e  ff152c614000         CALL dword ptr [0x0040612c]
00401894  8d542414             LEA EDX,[ESP + 0x14]
00401898  52                   PUSH EDX
00401899  ff15f8604000         CALL dword ptr [0x004060f8]
0040189f  ebbc                 JMP 0x0040185d
004018a1  57                   PUSH EDI
004018a2  e8a9fcffff           CALL 0x00401550
004018a7  83c404               ADD ESP,0x4
004018aa  85c0                 TEST EAX,EAX
004018ac  7507                 JNZ 0x004018b5
004018ae  53                   PUSH EBX
004018af  53                   PUSH EBX
004018b0  6a10                 PUSH 0x10
004018b2  56                   PUSH ESI
004018b3  ffd5                 CALL EBP
004018b5  33ff                 XOR EDI,EDI
004018b7  eba4                 JMP 0x0040185d
004018b9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004018bd  6aff                 PUSH -0x1
004018bf  50                   PUSH EAX
004018c0  ff1524604000         CALL dword ptr [0x00406024]
004018c6  5d                   POP EBP
004018c7  5f                   POP EDI
004018c8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004018cc  5e                   POP ESI
004018cd  5b                   POP EBX
004018ce  83c450               ADD ESP,0x50
004018d1  c21000               RET 0x10
; undefined 12 bytes at 004018d4

; ==== FUNCTION FUN_004018e0 entry=004018e0 sig=LRESULT __stdcall FUN_004018e0(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
004018e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004018e4  83ec40               SUB ESP,0x40
004018e7  83f80f               CMP EAX,0xf
004018ea  7740                 JA 0x0040192c
004018ec  7418                 JZ 0x00401906
004018ee  8bc8                 MOV ECX,EAX
004018f0  49                   DEC ECX
004018f1  747c                 JZ 0x0040196f
004018f3  49                   DEC ECX
004018f4  7542                 JNZ 0x00401938
004018f6  6a00                 PUSH 0x0
004018f8  ff15f4604000         CALL dword ptr [0x004060f4]
004018fe  33c0                 XOR EAX,EAX
00401900  83c440               ADD ESP,0x40
00401903  c21000               RET 0x10
00401906  56                   PUSH ESI
00401907  8b742448             MOV ESI,dword ptr [ESP + 0x48]
0040190b  8d442404             LEA EAX,[ESP + 0x4]
0040190f  50                   PUSH EAX
00401910  56                   PUSH ESI
00401911  ff1500614000         CALL dword ptr [0x00406100]
00401917  8d4c2404             LEA ECX,[ESP + 0x4]
0040191b  51                   PUSH ECX
0040191c  56                   PUSH ESI
0040191d  ff1504614000         CALL dword ptr [0x00406104]
00401923  5e                   POP ESI
00401924  33c0                 XOR EAX,EAX
00401926  83c440               ADD ESP,0x40
00401929  c21000               RET 0x10
0040192c  83f810               CMP EAX,0x10
0040192f  7433                 JZ 0x00401964
00401931  3d00020000           CMP EAX,0x200
00401936  741c                 JZ 0x00401954
00401938  8b542450             MOV EDX,dword ptr [ESP + 0x50]
0040193c  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
00401940  52                   PUSH EDX
00401941  8b542448             MOV EDX,dword ptr [ESP + 0x48]
00401945  51                   PUSH ECX
00401946  50                   PUSH EAX
00401947  52                   PUSH EDX
00401948  ff15fc604000         CALL dword ptr [0x004060fc]
0040194e  83c440               ADD ESP,0x40
00401951  c21000               RET 0x10
00401954  6a00                 PUSH 0x0
00401956  ff150c614000         CALL dword ptr [0x0040610c]
0040195c  33c0                 XOR EAX,EAX
0040195e  83c440               ADD ESP,0x40
00401961  c21000               RET 0x10
00401964  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00401968  50                   PUSH EAX
00401969  ff1510614000         CALL dword ptr [0x00406110]
0040196f  33c0                 XOR EAX,EAX
00401971  83c440               ADD ESP,0x40
00401974  c21000               RET 0x10
; undefined 9 bytes at 00401977

; ==== FUNCTION FUN_00401980 entry=00401980 sig=undefined4 __cdecl FUN_00401980(int * param_1)
00401980  56                   PUSH ESI
00401981  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401985  57                   PUSH EDI
00401986  83cfff               OR EDI,0xffffffff
00401989  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040198c  a840                 TEST AL,0x40
0040198e  7405                 JZ 0x00401995
00401990  83c8ff               OR EAX,0xffffffff
00401993  eb3a                 JMP 0x004019cf
00401995  a883                 TEST AL,0x83
00401997  7434                 JZ 0x004019cd
00401999  56                   PUSH ESI
0040199a  e86a060000           CALL 0x00402009
0040199f  56                   PUSH ESI
004019a0  8bf8                 MOV EDI,EAX
004019a2  e8fc050000           CALL 0x00401fa3
004019a7  ff7610               PUSH dword ptr [ESI + 0x10]
004019aa  e841050000           CALL 0x00401ef0
004019af  83c40c               ADD ESP,0xc
004019b2  85c0                 TEST EAX,EAX
004019b4  7d05                 JGE 0x004019bb
004019b6  83cfff               OR EDI,0xffffffff
004019b9  eb12                 JMP 0x004019cd
004019bb  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004019be  85c0                 TEST EAX,EAX
004019c0  740b                 JZ 0x004019cd
004019c2  50                   PUSH EAX
004019c3  e80e000000           CALL 0x004019d6
004019c8  83661c00             AND dword ptr [ESI + 0x1c],0x0
004019cc  59                   POP ECX
004019cd  8bc7                 MOV EAX,EDI
004019cf  83660c00             AND dword ptr [ESI + 0xc],0x0
004019d3  5f                   POP EDI
004019d4  5e                   POP ESI
004019d5  c3                   RET

; ==== FUNCTION FUN_004019d6 entry=004019d6 sig=undefined __cdecl FUN_004019d6(LPVOID param_1)
004019d6  56                   PUSH ESI
004019d7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004019db  85f6                 TEST ESI,ESI
004019dd  7424                 JZ 0x00401a03
004019df  56                   PUSH ESI
004019e0  e813100000           CALL 0x004029f8
004019e5  59                   POP ECX
004019e6  85c0                 TEST EAX,EAX
004019e8  56                   PUSH ESI
004019e9  740a                 JZ 0x004019f5
004019eb  50                   PUSH EAX
004019ec  e832100000           CALL 0x00402a23
004019f1  59                   POP ECX
004019f2  59                   POP ECX
004019f3  5e                   POP ESI
004019f4  c3                   RET
004019f5  6a00                 PUSH 0x0
004019f7  ff359c924000         PUSH dword ptr [0x0040929c]
004019fd  ff1588604000         CALL dword ptr [0x00406088]
00401a03  5e                   POP ESI
00401a04  c3                   RET

; ==== FUNCTION _malloc entry=00401a05 sig=void * __cdecl _malloc(size_t _Size)
00401a05  ff35d47e4000         PUSH dword ptr [0x00407ed4]
00401a0b  ff742408             PUSH dword ptr [ESP + 0x8]
00401a0f  e803000000           CALL 0x00401a17
00401a14  59                   POP ECX
00401a15  59                   POP ECX
00401a16  c3                   RET

; ==== FUNCTION __nh_malloc entry=00401a17 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
00401a17  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
00401a1c  7722                 JA 0x00401a40
00401a1e  ff742404             PUSH dword ptr [ESP + 0x4]
00401a22  e81c000000           CALL 0x00401a43
00401a27  85c0                 TEST EAX,EAX
00401a29  59                   POP ECX
00401a2a  7516                 JNZ 0x00401a42
00401a2c  39442408             CMP dword ptr [ESP + 0x8],EAX
00401a30  7410                 JZ 0x00401a42
00401a32  ff742404             PUSH dword ptr [ESP + 0x4]
00401a36  e8c8170000           CALL 0x00403203
00401a3b  85c0                 TEST EAX,EAX
00401a3d  59                   POP ECX
00401a3e  75de                 JNZ 0x00401a1e
00401a40  33c0                 XOR EAX,EAX
00401a42  c3                   RET

; ==== FUNCTION FUN_00401a43 entry=00401a43 sig=undefined __cdecl FUN_00401a43(uint * param_1)
00401a43  56                   PUSH ESI
00401a44  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401a48  3b350c744000         CMP ESI,dword ptr [0x0040740c]
00401a4e  770b                 JA 0x00401a5b
00401a50  56                   PUSH ESI
00401a51  e8f8120000           CALL 0x00402d4e
00401a56  85c0                 TEST EAX,EAX
00401a58  59                   POP ECX
00401a59  751c                 JNZ 0x00401a77
00401a5b  85f6                 TEST ESI,ESI
00401a5d  7503                 JNZ 0x00401a62
00401a5f  6a01                 PUSH 0x1
00401a61  5e                   POP ESI
00401a62  83c60f               ADD ESI,0xf
00401a65  83e6f0               AND ESI,0xfffffff0
00401a68  56                   PUSH ESI
00401a69  6a00                 PUSH 0x0
00401a6b  ff359c924000         PUSH dword ptr [0x0040929c]
00401a71  ff158c604000         CALL dword ptr [0x0040608c]
00401a77  5e                   POP ESI
00401a78  c3                   RET

; ==== FUNCTION FUN_00401a79 entry=00401a79 sig=int __cdecl FUN_00401a79(undefined1 * param_1, byte * param_2)
00401a79  55                   PUSH EBP
00401a7a  8bec                 MOV EBP,ESP
00401a7c  83ec20               SUB ESP,0x20
00401a7f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401a82  56                   PUSH ESI
00401a83  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401a86  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401a89  8d4510               LEA EAX,[EBP + 0x10]
00401a8c  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
00401a93  50                   PUSH EAX
00401a94  8d45e0               LEA EAX,[EBP + -0x20]
00401a97  ff750c               PUSH dword ptr [EBP + 0xc]
00401a9a  c745e4ffffff7f       MOV dword ptr [EBP + -0x1c],0x7fffffff
00401aa1  50                   PUSH EAX
00401aa2  e877170000           CALL 0x0040321e
00401aa7  83c40c               ADD ESP,0xc
00401aaa  ff4de4               DEC dword ptr [EBP + -0x1c]
00401aad  8bf0                 MOV ESI,EAX
00401aaf  7808                 JS 0x00401ab9
00401ab1  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401ab4  802000               AND byte ptr [EAX],0x0
00401ab7  eb0d                 JMP 0x00401ac6
00401ab9  8d45e0               LEA EAX,[EBP + -0x20]
00401abc  50                   PUSH EAX
00401abd  6a00                 PUSH 0x0
00401abf  e8910b0000           CALL 0x00402655
00401ac4  59                   POP ECX
00401ac5  59                   POP ECX
00401ac6  8bc6                 MOV EAX,ESI
00401ac8  5e                   POP ESI
00401ac9  c9                   LEAVE
00401aca  c3                   RET

; ==== FUNCTION FUN_00401acb entry=00401acb sig=int __cdecl FUN_00401acb(undefined1 * param_1, int param_2, byte * param_3)
00401acb  55                   PUSH EBP
00401acc  8bec                 MOV EBP,ESP
00401ace  83ec20               SUB ESP,0x20
00401ad1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401ad4  56                   PUSH ESI
00401ad5  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401ad8  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401adb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401ade  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
00401ae5  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00401ae8  8d4514               LEA EAX,[EBP + 0x14]
00401aeb  50                   PUSH EAX
00401aec  8d45e0               LEA EAX,[EBP + -0x20]
00401aef  ff7510               PUSH dword ptr [EBP + 0x10]
00401af2  50                   PUSH EAX
00401af3  e826170000           CALL 0x0040321e
00401af8  83c40c               ADD ESP,0xc
00401afb  ff4de4               DEC dword ptr [EBP + -0x1c]
00401afe  8bf0                 MOV ESI,EAX
00401b00  7808                 JS 0x00401b0a
00401b02  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401b05  802000               AND byte ptr [EAX],0x0
00401b08  eb0d                 JMP 0x00401b17
00401b0a  8d45e0               LEA EAX,[EBP + -0x20]
00401b0d  50                   PUSH EAX
00401b0e  6a00                 PUSH 0x0
00401b10  e8400b0000           CALL 0x00402655
00401b15  59                   POP ECX
00401b16  59                   POP ECX
00401b17  8bc6                 MOV EAX,ESI
00401b19  5e                   POP ESI
00401b1a  c9                   LEAVE
00401b1b  c3                   RET
; undefined 4 bytes at 00401b1c

; ==== FUNCTION _strncpy entry=00401b20 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00401b20  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401b24  57                   PUSH EDI
00401b25  85c9                 TEST ECX,ECX
00401b27  747a                 JZ 0x00401ba3
00401b29  56                   PUSH ESI
00401b2a  53                   PUSH EBX
00401b2b  8bd9                 MOV EBX,ECX
00401b2d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401b31  f7c603000000         TEST ESI,0x3
00401b37  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401b3b  7507                 JNZ 0x00401b44
00401b3d  c1e902               SHR ECX,0x2
00401b40  756f                 JNZ 0x00401bb1
00401b42  eb21                 JMP 0x00401b65
00401b44  8a06                 MOV AL,byte ptr [ESI]
00401b46  46                   INC ESI
00401b47  8807                 MOV byte ptr [EDI],AL
00401b49  47                   INC EDI
00401b4a  49                   DEC ECX
00401b4b  7425                 JZ 0x00401b72
00401b4d  84c0                 TEST AL,AL
00401b4f  7429                 JZ 0x00401b7a
00401b51  f7c603000000         TEST ESI,0x3
00401b57  75eb                 JNZ 0x00401b44
00401b59  8bd9                 MOV EBX,ECX
00401b5b  c1e902               SHR ECX,0x2
00401b5e  7551                 JNZ 0x00401bb1
00401b60  83e303               AND EBX,0x3
00401b63  740d                 JZ 0x00401b72
00401b65  8a06                 MOV AL,byte ptr [ESI]
00401b67  46                   INC ESI
00401b68  8807                 MOV byte ptr [EDI],AL
00401b6a  47                   INC EDI
00401b6b  84c0                 TEST AL,AL
00401b6d  742f                 JZ 0x00401b9e
00401b6f  4b                   DEC EBX
00401b70  75f3                 JNZ 0x00401b65
00401b72  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b76  5b                   POP EBX
00401b77  5e                   POP ESI
00401b78  5f                   POP EDI
00401b79  c3                   RET
00401b7a  f7c703000000         TEST EDI,0x3
00401b80  7412                 JZ 0x00401b94
00401b82  8807                 MOV byte ptr [EDI],AL
00401b84  47                   INC EDI
00401b85  49                   DEC ECX
00401b86  0f848a000000         JZ 0x00401c16
00401b8c  f7c703000000         TEST EDI,0x3
00401b92  75ee                 JNZ 0x00401b82
00401b94  8bd9                 MOV EBX,ECX
00401b96  c1e902               SHR ECX,0x2
00401b99  756c                 JNZ 0x00401c07
00401b9b  8807                 MOV byte ptr [EDI],AL
00401b9d  47                   INC EDI
00401b9e  4b                   DEC EBX
00401b9f  75fa                 JNZ 0x00401b9b
00401ba1  5b                   POP EBX
00401ba2  5e                   POP ESI
00401ba3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401ba7  5f                   POP EDI
00401ba8  c3                   RET
00401ba9  8917                 MOV dword ptr [EDI],EDX
00401bab  83c704               ADD EDI,0x4
00401bae  49                   DEC ECX
00401baf  74af                 JZ 0x00401b60
00401bb1  bafffefe7e           MOV EDX,0x7efefeff
00401bb6  8b06                 MOV EAX,dword ptr [ESI]
00401bb8  03d0                 ADD EDX,EAX
00401bba  83f0ff               XOR EAX,0xffffffff
00401bbd  33c2                 XOR EAX,EDX
00401bbf  8b16                 MOV EDX,dword ptr [ESI]
00401bc1  83c604               ADD ESI,0x4
00401bc4  a900010181           TEST EAX,0x81010100
00401bc9  74de                 JZ 0x00401ba9
00401bcb  84d2                 TEST DL,DL
00401bcd  742c                 JZ 0x00401bfb
00401bcf  84f6                 TEST DH,DH
00401bd1  741e                 JZ 0x00401bf1
00401bd3  f7c20000ff00         TEST EDX,0xff0000
00401bd9  740c                 JZ 0x00401be7
00401bdb  f7c2000000ff         TEST EDX,0xff000000
00401be1  75c6                 JNZ 0x00401ba9
00401be3  8917                 MOV dword ptr [EDI],EDX
00401be5  eb18                 JMP 0x00401bff
00401be7  81e2ffff0000         AND EDX,0xffff
00401bed  8917                 MOV dword ptr [EDI],EDX
00401bef  eb0e                 JMP 0x00401bff
00401bf1  81e2ff000000         AND EDX,0xff
00401bf7  8917                 MOV dword ptr [EDI],EDX
00401bf9  eb04                 JMP 0x00401bff
00401bfb  33d2                 XOR EDX,EDX
00401bfd  8917                 MOV dword ptr [EDI],EDX
00401bff  83c704               ADD EDI,0x4
00401c02  33c0                 XOR EAX,EAX
00401c04  49                   DEC ECX
00401c05  740a                 JZ 0x00401c11
00401c07  33c0                 XOR EAX,EAX
00401c09  8907                 MOV dword ptr [EDI],EAX
00401c0b  83c704               ADD EDI,0x4
00401c0e  49                   DEC ECX
00401c0f  75f8                 JNZ 0x00401c09
00401c11  83e303               AND EBX,0x3
00401c14  7585                 JNZ 0x00401b9b
00401c16  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401c1a  5b                   POP EBX
00401c1b  5e                   POP ESI
00401c1c  5f                   POP EDI
00401c1d  c3                   RET

; ==== FUNCTION FUN_00401c1e entry=00401c1e sig=undefined __cdecl FUN_00401c1e(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
00401c1e  55                   PUSH EBP
00401c1f  8bec                 MOV EBP,ESP
00401c21  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401c24  56                   PUSH ESI
00401c25  85c0                 TEST EAX,EAX
00401c27  7412                 JZ 0x00401c3b
00401c29  8a00                 MOV AL,byte ptr [EAX]
00401c2b  84c0                 TEST AL,AL
00401c2d  740c                 JZ 0x00401c3b
00401c2f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00401c32  8806                 MOV byte ptr [ESI],AL
00401c34  46                   INC ESI
00401c35  c6063a               MOV byte ptr [ESI],0x3a
00401c38  46                   INC ESI
00401c39  eb03                 JMP 0x00401c3e
00401c3b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00401c3e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00401c41  85d2                 TEST EDX,EDX
00401c43  8bca                 MOV ECX,EDX
00401c45  7428                 JZ 0x00401c6f
00401c47  8a02                 MOV AL,byte ptr [EDX]
00401c49  84c0                 TEST AL,AL
00401c4b  7422                 JZ 0x00401c6f
00401c4d  8806                 MOV byte ptr [ESI],AL
00401c4f  8a4101               MOV AL,byte ptr [ECX + 0x1]
00401c52  46                   INC ESI
00401c53  41                   INC ECX
00401c54  84c0                 TEST AL,AL
00401c56  75f5                 JNZ 0x00401c4d
00401c58  51                   PUSH ECX
00401c59  52                   PUSH EDX
00401c5a  e8c91d0000           CALL 0x00403a28
00401c5f  8a00                 MOV AL,byte ptr [EAX]
00401c61  59                   POP ECX
00401c62  3c2f                 CMP AL,0x2f
00401c64  59                   POP ECX
00401c65  7408                 JZ 0x00401c6f
00401c67  3c5c                 CMP AL,0x5c
00401c69  7404                 JZ 0x00401c6f
00401c6b  c6065c               MOV byte ptr [ESI],0x5c
00401c6e  46                   INC ESI
00401c6f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401c72  85c0                 TEST EAX,EAX
00401c74  8bc8                 MOV ECX,EAX
00401c76  740f                 JZ 0x00401c87
00401c78  8a00                 MOV AL,byte ptr [EAX]
00401c7a  84c0                 TEST AL,AL
00401c7c  7409                 JZ 0x00401c87
00401c7e  8806                 MOV byte ptr [ESI],AL
00401c80  8a4101               MOV AL,byte ptr [ECX + 0x1]
00401c83  46                   INC ESI
00401c84  41                   INC ECX
00401c85  ebf3                 JMP 0x00401c7a
00401c87  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00401c8a  85c0                 TEST EAX,EAX
00401c8c  741b                 JZ 0x00401ca9
00401c8e  8a08                 MOV CL,byte ptr [EAX]
00401c90  84c9                 TEST CL,CL
00401c92  7409                 JZ 0x00401c9d
00401c94  80f92e               CMP CL,0x2e
00401c97  7404                 JZ 0x00401c9d
00401c99  c6062e               MOV byte ptr [ESI],0x2e
00401c9c  46                   INC ESI
00401c9d  8a08                 MOV CL,byte ptr [EAX]
00401c9f  880e                 MOV byte ptr [ESI],CL
00401ca1  46                   INC ESI
00401ca2  40                   INC EAX
00401ca3  84c9                 TEST CL,CL
00401ca5  7405                 JZ 0x00401cac
00401ca7  ebf4                 JMP 0x00401c9d
00401ca9  802600               AND byte ptr [ESI],0x0
00401cac  5e                   POP ESI
00401cad  5d                   POP EBP
00401cae  c3                   RET

; ==== FUNCTION FUN_00401caf entry=00401caf sig=undefined __stdcall FUN_00401caf(void)
00401caf  a1b8934000           MOV EAX,[0x004093b8]
00401cb4  85c0                 TEST EAX,EAX
00401cb6  7402                 JZ 0x00401cba
00401cb8  ffd0                 CALL EAX
00401cba  6814704000           PUSH 0x407014
00401cbf  6808704000           PUSH 0x407008
00401cc4  e8ce000000           CALL 0x00401d97
00401cc9  6804704000           PUSH 0x407004
00401cce  6800704000           PUSH 0x407000
00401cd3  e8bf000000           CALL 0x00401d97
00401cd8  83c410               ADD ESP,0x10
00401cdb  c3                   RET

; ==== FUNCTION FUN_00401cdc entry=00401cdc sig=undefined __cdecl FUN_00401cdc(UINT param_1)
00401cdc  6a00                 PUSH 0x0
00401cde  6a00                 PUSH 0x0
00401ce0  ff74240c             PUSH dword ptr [ESP + 0xc]
00401ce4  e815000000           CALL 0x00401cfe
00401ce9  83c40c               ADD ESP,0xc
00401cec  c3                   RET

; ==== FUNCTION __exit entry=00401ced sig=noreturn void __cdecl __exit(int _Code)
00401ced  6a00                 PUSH 0x0
00401cef  6a01                 PUSH 0x1
00401cf1  ff74240c             PUSH dword ptr [ESP + 0xc]
00401cf5  e804000000           CALL 0x00401cfe
00401cfa  83c40c               ADD ESP,0xc
00401cfd  c3                   RET

; ==== FUNCTION FUN_00401cfe entry=00401cfe sig=undefined __cdecl FUN_00401cfe(UINT param_1, int param_2, int param_3)
00401cfe  57                   PUSH EDI
00401cff  6a01                 PUSH 0x1
00401d01  5f                   POP EDI
00401d02  393dc47e4000         CMP dword ptr [0x00407ec4],EDI
00401d08  7511                 JNZ 0x00401d1b
00401d0a  ff742408             PUSH dword ptr [ESP + 0x8]
00401d0e  ff1530604000         CALL dword ptr [0x00406030]
00401d14  50                   PUSH EAX
00401d15  ff1594604000         CALL dword ptr [0x00406094]
00401d1b  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00401d20  53                   PUSH EBX
00401d21  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401d25  893dc07e4000         MOV dword ptr [0x00407ec0],EDI
00401d2b  881dbc7e4000         MOV byte ptr [0x00407ebc],BL
00401d31  753c                 JNZ 0x00401d6f
00401d33  a1b4934000           MOV EAX,[0x004093b4]
00401d38  85c0                 TEST EAX,EAX
00401d3a  7422                 JZ 0x00401d5e
00401d3c  8b0db0934000         MOV ECX,dword ptr [0x004093b0]
00401d42  56                   PUSH ESI
00401d43  8d71fc               LEA ESI,[ECX + -0x4]
00401d46  3bf0                 CMP ESI,EAX
00401d48  7213                 JC 0x00401d5d
00401d4a  8b06                 MOV EAX,dword ptr [ESI]
00401d4c  85c0                 TEST EAX,EAX
00401d4e  7402                 JZ 0x00401d52
00401d50  ffd0                 CALL EAX
00401d52  83ee04               SUB ESI,0x4
00401d55  3b35b4934000         CMP ESI,dword ptr [0x004093b4]
00401d5b  73ed                 JNC 0x00401d4a
00401d5d  5e                   POP ESI
00401d5e  6820704000           PUSH 0x407020
00401d63  6818704000           PUSH 0x407018
00401d68  e82a000000           CALL 0x00401d97
00401d6d  59                   POP ECX
00401d6e  59                   POP ECX
00401d6f  6828704000           PUSH 0x407028
00401d74  6824704000           PUSH 0x407024
00401d79  e819000000           CALL 0x00401d97
00401d7e  59                   POP ECX
00401d7f  59                   POP ECX
00401d80  85db                 TEST EBX,EBX
00401d82  5b                   POP EBX
00401d83  7510                 JNZ 0x00401d95
00401d85  ff742408             PUSH dword ptr [ESP + 0x8]
00401d89  893dc47e4000         MOV dword ptr [0x00407ec4],EDI
00401d8f  ff1590604000         CALL dword ptr [0x00406090]
00401d95  5f                   POP EDI
00401d96  c3                   RET

; ==== FUNCTION FUN_00401d97 entry=00401d97 sig=undefined __cdecl FUN_00401d97(undefined4 * param_1, undefined4 * param_2)
00401d97  56                   PUSH ESI
00401d98  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401d9c  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00401da0  730d                 JNC 0x00401daf
00401da2  8b06                 MOV EAX,dword ptr [ESI]
00401da4  85c0                 TEST EAX,EAX
00401da6  7402                 JZ 0x00401daa
00401da8  ffd0                 CALL EAX
00401daa  83c604               ADD ESI,0x4
00401dad  ebed                 JMP 0x00401d9c
00401daf  5e                   POP ESI
00401db0  c3                   RET

; ==== FUNCTION entry entry=00401db1 sig=undefined __stdcall entry(void)
00401db1  55                   PUSH EBP
00401db2  8bec                 MOV EBP,ESP
00401db4  6aff                 PUSH -0x1
00401db6  6840614000           PUSH 0x406140
00401dbb  687c414000           PUSH 0x40417c
00401dc0  64a100000000         MOV EAX,FS:[0x0]
00401dc6  50                   PUSH EAX
00401dc7  64892500000000       MOV dword ptr FS:[0x0],ESP
00401dce  83ec58               SUB ESP,0x58
00401dd1  53                   PUSH EBX
00401dd2  56                   PUSH ESI
00401dd3  57                   PUSH EDI
00401dd4  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401dd7  ff15a8604000         CALL dword ptr [0x004060a8]
00401ddd  33d2                 XOR EDX,EDX
00401ddf  8ad4                 MOV DL,AH
00401de1  8915947e4000         MOV dword ptr [0x00407e94],EDX
00401de7  8bc8                 MOV ECX,EAX
00401de9  81e1ff000000         AND ECX,0xff
00401def  890d907e4000         MOV dword ptr [0x00407e90],ECX
00401df5  c1e108               SHL ECX,0x8
00401df8  03ca                 ADD ECX,EDX
00401dfa  890d8c7e4000         MOV dword ptr [0x00407e8c],ECX
00401e00  c1e810               SHR EAX,0x10
00401e03  a3887e4000           MOV [0x00407e88],EAX
00401e08  33f6                 XOR ESI,ESI
00401e0a  56                   PUSH ESI
00401e0b  e86e0b0000           CALL 0x0040297e
00401e10  59                   POP ECX
00401e11  85c0                 TEST EAX,EAX
00401e13  7508                 JNZ 0x00401e1d
00401e15  6a1c                 PUSH 0x1c
00401e17  e8b0000000           CALL 0x00401ecc
00401e1c  59                   POP ECX
00401e1d  8975fc               MOV dword ptr [EBP + -0x4],ESI
00401e20  e8b6020000           CALL 0x004020db
00401e25  ff15a4604000         CALL dword ptr [0x004060a4]
00401e2b  a3a4934000           MOV [0x004093a4],EAX
00401e30  e81d210000           CALL 0x00403f52
00401e35  a3c87e4000           MOV [0x00407ec8],EAX
00401e3a  e8c61e0000           CALL 0x00403d05
00401e3f  e8081e0000           CALL 0x00403c4c
00401e44  e866feffff           CALL 0x00401caf
00401e49  8975d0               MOV dword ptr [EBP + -0x30],ESI
00401e4c  8d45a4               LEA EAX,[EBP + -0x5c]
00401e4f  50                   PUSH EAX
00401e50  ff15a0604000         CALL dword ptr [0x004060a0]
00401e56  e8991d0000           CALL 0x00403bf4
00401e5b  89459c               MOV dword ptr [EBP + -0x64],EAX
00401e5e  f645d001             TEST byte ptr [EBP + -0x30],0x1
00401e62  7406                 JZ 0x00401e6a
00401e64  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
00401e68  eb03                 JMP 0x00401e6d
00401e6a  6a0a                 PUSH 0xa
00401e6c  58                   POP EAX
00401e6d  50                   PUSH EAX
00401e6e  ff759c               PUSH dword ptr [EBP + -0x64]
00401e71  56                   PUSH ESI
00401e72  56                   PUSH ESI
00401e73  ff159c604000         CALL dword ptr [0x0040609c]
00401e79  50                   PUSH EAX
00401e7a  e8b1f8ffff           CALL 0x00401730
00401e7f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401e82  50                   PUSH EAX
00401e83  e854feffff           CALL 0x00401cdc
00401e88  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401e8b  8b08                 MOV ECX,dword ptr [EAX]
00401e8d  8b09                 MOV ECX,dword ptr [ECX]
00401e8f  894d98               MOV dword ptr [EBP + -0x68],ECX
00401e92  50                   PUSH EAX
00401e93  51                   PUSH ECX
00401e94  e8d71b0000           CALL 0x00403a70
00401e99  59                   POP ECX
00401e9a  59                   POP ECX
00401e9b  c3                   RET

; ==== FUNCTION FUN_00401e9c entry=00401e9c sig=undefined __stdcall FUN_00401e9c(void)
00401e9c  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401e9f  ff7598               PUSH dword ptr [EBP + -0x68]
00401ea2  e846feffff           CALL 0x00401ced

; ==== FUNCTION __amsg_exit entry=00401ea7 sig=void __cdecl __amsg_exit(int param_1)
00401ea7  833dd07e400001       CMP dword ptr [0x00407ed0],0x1
00401eae  7505                 JNZ 0x00401eb5
00401eb0  e89f230000           CALL 0x00404254
00401eb5  ff742404             PUSH dword ptr [ESP + 0x4]
00401eb9  e8cf230000           CALL 0x0040428d
00401ebe  68ff000000           PUSH 0xff
00401ec3  ff1590724000         CALL dword ptr [0x00407290]
00401ec9  59                   POP ECX
00401eca  59                   POP ECX
00401ecb  c3                   RET

; ==== FUNCTION FUN_00401ecc entry=00401ecc sig=undefined __cdecl FUN_00401ecc(DWORD param_1)
00401ecc  833dd07e400001       CMP dword ptr [0x00407ed0],0x1
00401ed3  7505                 JNZ 0x00401eda
00401ed5  e87a230000           CALL 0x00404254
00401eda  ff742404             PUSH dword ptr [ESP + 0x4]
00401ede  e8aa230000           CALL 0x0040428d
00401ee3  59                   POP ECX
00401ee4  68ff000000           PUSH 0xff
00401ee9  ff1590604000         CALL dword ptr [0x00406090]
00401eef  c3                   RET

; ==== FUNCTION FUN_00401ef0 entry=00401ef0 sig=undefined4 __cdecl FUN_00401ef0(uint param_1)
00401ef0  53                   PUSH EBX
00401ef1  55                   PUSH EBP
00401ef2  56                   PUSH ESI
00401ef3  57                   PUSH EDI
00401ef4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00401ef8  3b3da0934000         CMP EDI,dword ptr [0x004093a0]
00401efe  0f8386000000         JNC 0x00401f8a
00401f04  8bc7                 MOV EAX,EDI
00401f06  8bf7                 MOV ESI,EDI
00401f08  c1f805               SAR EAX,0x5
00401f0b  83e61f               AND ESI,0x1f
00401f0e  8d1c85a0924000       LEA EBX,[EAX*0x4 + 0x4092a0]
00401f15  c1e603               SHL ESI,0x3
00401f18  8b03                 MOV EAX,dword ptr [EBX]
00401f1a  f644300401           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
00401f1f  7469                 JZ 0x00401f8a
00401f21  57                   PUSH EDI
00401f22  e833250000           CALL 0x0040445a
00401f27  83f8ff               CMP EAX,-0x1
00401f2a  59                   POP ECX
00401f2b  743c                 JZ 0x00401f69
00401f2d  83ff01               CMP EDI,0x1
00401f30  7405                 JZ 0x00401f37
00401f32  83ff02               CMP EDI,0x2
00401f35  7516                 JNZ 0x00401f4d
00401f37  6a02                 PUSH 0x2
00401f39  e81c250000           CALL 0x0040445a
00401f3e  6a01                 PUSH 0x1
00401f40  8be8                 MOV EBP,EAX
00401f42  e813250000           CALL 0x0040445a
00401f47  59                   POP ECX
00401f48  3bc5                 CMP EAX,EBP
00401f4a  59                   POP ECX
00401f4b  741c                 JZ 0x00401f69
00401f4d  57                   PUSH EDI
00401f4e  e807250000           CALL 0x0040445a
00401f53  59                   POP ECX
00401f54  50                   PUSH EAX
00401f55  ff1518604000         CALL dword ptr [0x00406018]
00401f5b  85c0                 TEST EAX,EAX
00401f5d  750a                 JNZ 0x00401f69
00401f5f  ff1584604000         CALL dword ptr [0x00406084]
00401f65  8be8                 MOV EBP,EAX
00401f67  eb02                 JMP 0x00401f6b
00401f69  33ed                 XOR EBP,EBP
00401f6b  57                   PUSH EDI
00401f6c  e86f240000           CALL 0x004043e0
00401f71  8b03                 MOV EAX,dword ptr [EBX]
00401f73  59                   POP ECX
00401f74  8064300400           AND byte ptr [EAX + ESI*0x1 + 0x4],0x0
00401f79  85ed                 TEST EBP,EBP
00401f7b  7409                 JZ 0x00401f86
00401f7d  55                   PUSH EBP
00401f7e  e894090000           CALL 0x00402917
00401f83  59                   POP ECX
00401f84  eb15                 JMP 0x00401f9b
00401f86  33c0                 XOR EAX,EAX
00401f88  eb14                 JMP 0x00401f9e
00401f8a  8325807e400000       AND dword ptr [0x00407e80],0x0
00401f91  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
00401f9b  83c8ff               OR EAX,0xffffffff
00401f9e  5f                   POP EDI
00401f9f  5e                   POP ESI
00401fa0  5d                   POP EBP
00401fa1  5b                   POP EBX
00401fa2  c3                   RET

; ==== FUNCTION FUN_00401fa3 entry=00401fa3 sig=undefined __cdecl FUN_00401fa3(undefined4 * param_1)
00401fa3  56                   PUSH ESI
00401fa4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401fa8  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401fab  a883                 TEST AL,0x83
00401fad  741d                 JZ 0x00401fcc
00401faf  a808                 TEST AL,0x8
00401fb1  7419                 JZ 0x00401fcc
00401fb3  ff7608               PUSH dword ptr [ESI + 0x8]
00401fb6  e81bfaffff           CALL 0x004019d6
00401fbb  6681660cf7fb         AND word ptr [ESI + 0xc],0xfbf7
00401fc1  33c0                 XOR EAX,EAX
00401fc3  59                   POP ECX
00401fc4  8906                 MOV dword ptr [ESI],EAX
00401fc6  894608               MOV dword ptr [ESI + 0x8],EAX
00401fc9  894604               MOV dword ptr [ESI + 0x4],EAX
00401fcc  5e                   POP ESI
00401fcd  c3                   RET

; ==== FUNCTION FUN_00401fce entry=00401fce sig=int __cdecl FUN_00401fce(int * param_1)
00401fce  56                   PUSH ESI
00401fcf  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401fd3  85f6                 TEST ESI,ESI
00401fd5  7509                 JNZ 0x00401fe0
00401fd7  56                   PUSH ESI
00401fd8  e891000000           CALL 0x0040206e
00401fdd  59                   POP ECX
00401fde  5e                   POP ESI
00401fdf  c3                   RET
00401fe0  56                   PUSH ESI
00401fe1  e823000000           CALL 0x00402009
00401fe6  85c0                 TEST EAX,EAX
00401fe8  59                   POP ECX
00401fe9  7405                 JZ 0x00401ff0
00401feb  83c8ff               OR EAX,0xffffffff
00401fee  5e                   POP ESI
00401fef  c3                   RET
00401ff0  f6460d40             TEST byte ptr [ESI + 0xd],0x40
00401ff4  740f                 JZ 0x00402005
00401ff6  ff7610               PUSH dword ptr [ESI + 0x10]
00401ff9  e899240000           CALL 0x00404497
00401ffe  f7d8                 NEG EAX
00402000  59                   POP ECX
00402001  5e                   POP ESI
00402002  1bc0                 SBB EAX,EAX
00402004  c3                   RET
00402005  33c0                 XOR EAX,EAX
00402007  5e                   POP ESI
00402008  c3                   RET

; ==== FUNCTION FUN_00402009 entry=00402009 sig=undefined4 __cdecl FUN_00402009(int * param_1)
00402009  53                   PUSH EBX
0040200a  56                   PUSH ESI
0040200b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040200f  33db                 XOR EBX,EBX
00402011  57                   PUSH EDI
00402012  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402015  8bc8                 MOV ECX,EAX
00402017  83e103               AND ECX,0x3
0040201a  80f902               CMP CL,0x2
0040201d  7537                 JNZ 0x00402056
0040201f  66a90801             TEST AX,0x108
00402023  7431                 JZ 0x00402056
00402025  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402028  8b3e                 MOV EDI,dword ptr [ESI]
0040202a  2bf8                 SUB EDI,EAX
0040202c  85ff                 TEST EDI,EDI
0040202e  7e26                 JLE 0x00402056
00402030  57                   PUSH EDI
00402031  50                   PUSH EAX
00402032  ff7610               PUSH dword ptr [ESI + 0x10]
00402035  e830070000           CALL 0x0040276a
0040203a  83c40c               ADD ESP,0xc
0040203d  3bc7                 CMP EAX,EDI
0040203f  750e                 JNZ 0x0040204f
00402041  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402044  a880                 TEST AL,0x80
00402046  740e                 JZ 0x00402056
00402048  24fd                 AND AL,0xfd
0040204a  89460c               MOV dword ptr [ESI + 0xc],EAX
0040204d  eb07                 JMP 0x00402056
0040204f  834e0c20             OR dword ptr [ESI + 0xc],0x20
00402053  83cbff               OR EBX,0xffffffff
00402056  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402059  83660400             AND dword ptr [ESI + 0x4],0x0
0040205d  8906                 MOV dword ptr [ESI],EAX
0040205f  5f                   POP EDI
00402060  8bc3                 MOV EAX,EBX
00402062  5e                   POP ESI
00402063  5b                   POP EBX
00402064  c3                   RET

; ==== FUNCTION FUN_00402065 entry=00402065 sig=undefined __stdcall FUN_00402065(void)
00402065  6a01                 PUSH 0x1
00402067  e802000000           CALL 0x0040206e
0040206c  59                   POP ECX
0040206d  c3                   RET

; ==== FUNCTION flsall entry=0040206e sig=int __cdecl flsall(int param_1)
0040206e  53                   PUSH EBX
0040206f  56                   PUSH ESI
00402070  57                   PUSH EDI
00402071  33f6                 XOR ESI,ESI
00402073  33db                 XOR EBX,EBX
00402075  33ff                 XOR EDI,EDI
00402077  393580924000         CMP dword ptr [0x00409280],ESI
0040207d  7e4d                 JLE 0x004020cc
0040207f  a168824000           MOV EAX,[0x00408268]
00402084  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00402087  85c0                 TEST EAX,EAX
00402089  7438                 JZ 0x004020c3
0040208b  8b480c               MOV ECX,dword ptr [EAX + 0xc]
0040208e  f6c183               TEST CL,0x83
00402091  7430                 JZ 0x004020c3
00402093  837c241001           CMP dword ptr [ESP + 0x10],0x1
00402098  750f                 JNZ 0x004020a9
0040209a  50                   PUSH EAX
0040209b  e82effffff           CALL 0x00401fce
004020a0  83f8ff               CMP EAX,-0x1
004020a3  59                   POP ECX
004020a4  741d                 JZ 0x004020c3
004020a6  43                   INC EBX
004020a7  eb1a                 JMP 0x004020c3
004020a9  837c241000           CMP dword ptr [ESP + 0x10],0x0
004020ae  7513                 JNZ 0x004020c3
004020b0  f6c102               TEST CL,0x2
004020b3  740e                 JZ 0x004020c3
004020b5  50                   PUSH EAX
004020b6  e813ffffff           CALL 0x00401fce
004020bb  83f8ff               CMP EAX,-0x1
004020be  59                   POP ECX
004020bf  7502                 JNZ 0x004020c3
004020c1  0bf8                 OR EDI,EAX
004020c3  46                   INC ESI
004020c4  3b3580924000         CMP ESI,dword ptr [0x00409280]
004020ca  7cb3                 JL 0x0040207f
004020cc  837c241001           CMP dword ptr [ESP + 0x10],0x1
004020d1  8bc3                 MOV EAX,EBX
004020d3  7402                 JZ 0x004020d7
004020d5  8bc7                 MOV EAX,EDI
004020d7  5f                   POP EDI
004020d8  5e                   POP ESI
004020d9  5b                   POP EBX
004020da  c3                   RET

; ==== FUNCTION FUN_004020db entry=004020db sig=undefined __stdcall FUN_004020db(void)
004020db  83ec44               SUB ESP,0x44
004020de  53                   PUSH EBX
004020df  55                   PUSH EBP
004020e0  56                   PUSH ESI
004020e1  57                   PUSH EDI
004020e2  6800010000           PUSH 0x100
004020e7  e819f9ffff           CALL 0x00401a05
004020ec  8bf0                 MOV ESI,EAX
004020ee  59                   POP ECX
004020ef  85f6                 TEST ESI,ESI
004020f1  7508                 JNZ 0x004020fb
004020f3  6a1b                 PUSH 0x1b
004020f5  e8adfdffff           CALL 0x00401ea7
004020fa  59                   POP ECX
004020fb  8935a0924000         MOV dword ptr [0x004092a0],ESI
00402101  c705a093400020000000 MOV dword ptr [0x004093a0],0x20
0040210b  8d8600010000         LEA EAX,[ESI + 0x100]
00402111  3bf0                 CMP ESI,EAX
00402113  731a                 JNC 0x0040212f
00402115  80660400             AND byte ptr [ESI + 0x4],0x0
00402119  830eff               OR dword ptr [ESI],0xffffffff
0040211c  c646050a             MOV byte ptr [ESI + 0x5],0xa
00402120  a1a0924000           MOV EAX,[0x004092a0]
00402125  83c608               ADD ESI,0x8
00402128  0500010000           ADD EAX,0x100
0040212d  ebe2                 JMP 0x00402111
0040212f  8d442410             LEA EAX,[ESP + 0x10]
00402133  50                   PUSH EAX
00402134  ff15a0604000         CALL dword ptr [0x004060a0]
0040213a  66837c244200         CMP word ptr [ESP + 0x42],0x0
00402140  0f84c5000000         JZ 0x0040220b
00402146  8b442444             MOV EAX,dword ptr [ESP + 0x44]
0040214a  85c0                 TEST EAX,EAX
0040214c  0f84b9000000         JZ 0x0040220b
00402152  8b30                 MOV ESI,dword ptr [EAX]
00402154  8d6804               LEA EBP,[EAX + 0x4]
00402157  b800080000           MOV EAX,0x800
0040215c  3bf0                 CMP ESI,EAX
0040215e  8d1c2e               LEA EBX,[ESI + EBP*0x1]
00402161  7c02                 JL 0x00402165
00402163  8bf0                 MOV ESI,EAX
00402165  3935a0934000         CMP dword ptr [0x004093a0],ESI
0040216b  7d52                 JGE 0x004021bf
0040216d  bfa4924000           MOV EDI,0x4092a4
00402172  6800010000           PUSH 0x100
00402177  e889f8ffff           CALL 0x00401a05
0040217c  85c0                 TEST EAX,EAX
0040217e  59                   POP ECX
0040217f  7438                 JZ 0x004021b9
00402181  8305a093400020       ADD dword ptr [0x004093a0],0x20
00402188  8907                 MOV dword ptr [EDI],EAX
0040218a  8d8800010000         LEA ECX,[EAX + 0x100]
00402190  3bc1                 CMP EAX,ECX
00402192  7318                 JNC 0x004021ac
00402194  80600400             AND byte ptr [EAX + 0x4],0x0
00402198  8308ff               OR dword ptr [EAX],0xffffffff
0040219b  c640050a             MOV byte ptr [EAX + 0x5],0xa
0040219f  8b0f                 MOV ECX,dword ptr [EDI]
004021a1  83c008               ADD EAX,0x8
004021a4  81c100010000         ADD ECX,0x100
004021aa  ebe4                 JMP 0x00402190
004021ac  83c704               ADD EDI,0x4
004021af  3935a0934000         CMP dword ptr [0x004093a0],ESI
004021b5  7cbb                 JL 0x00402172
004021b7  eb06                 JMP 0x004021bf
004021b9  8b35a0934000         MOV ESI,dword ptr [0x004093a0]
004021bf  33ff                 XOR EDI,EDI
004021c1  85f6                 TEST ESI,ESI
004021c3  7e46                 JLE 0x0040220b
004021c5  8b03                 MOV EAX,dword ptr [EBX]
004021c7  83f8ff               CMP EAX,-0x1
004021ca  7436                 JZ 0x00402202
004021cc  8a4d00               MOV CL,byte ptr [EBP]
004021cf  f6c101               TEST CL,0x1
004021d2  742e                 JZ 0x00402202
004021d4  f6c108               TEST CL,0x8
004021d7  750b                 JNZ 0x004021e4
004021d9  50                   PUSH EAX
004021da  ff1534604000         CALL dword ptr [0x00406034]
004021e0  85c0                 TEST EAX,EAX
004021e2  741e                 JZ 0x00402202
004021e4  8bc7                 MOV EAX,EDI
004021e6  8bcf                 MOV ECX,EDI
004021e8  c1f805               SAR EAX,0x5
004021eb  83e11f               AND ECX,0x1f
004021ee  8b0485a0924000       MOV EAX,dword ptr [EAX*0x4 + 0x4092a0]
004021f5  8d04c8               LEA EAX,[EAX + ECX*0x8]
004021f8  8b0b                 MOV ECX,dword ptr [EBX]
004021fa  8908                 MOV dword ptr [EAX],ECX
004021fc  8a4d00               MOV CL,byte ptr [EBP]
004021ff  884804               MOV byte ptr [EAX + 0x4],CL
00402202  47                   INC EDI
00402203  45                   INC EBP
00402204  83c304               ADD EBX,0x4
00402207  3bfe                 CMP EDI,ESI
00402209  7cba                 JL 0x004021c5
0040220b  33db                 XOR EBX,EBX
0040220d  a1a0924000           MOV EAX,[0x004092a0]
00402212  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00402216  8d34d8               LEA ESI,[EAX + EBX*0x8]
00402219  754d                 JNZ 0x00402268
0040221b  85db                 TEST EBX,EBX
0040221d  c6460481             MOV byte ptr [ESI + 0x4],0x81
00402221  7505                 JNZ 0x00402228
00402223  6af6                 PUSH -0xa
00402225  58                   POP EAX
00402226  eb0a                 JMP 0x00402232
00402228  8bc3                 MOV EAX,EBX
0040222a  48                   DEC EAX
0040222b  f7d8                 NEG EAX
0040222d  1bc0                 SBB EAX,EAX
0040222f  83c0f5               ADD EAX,-0xb
00402232  50                   PUSH EAX
00402233  ff15b0604000         CALL dword ptr [0x004060b0]
00402239  8bf8                 MOV EDI,EAX
0040223b  83ffff               CMP EDI,-0x1
0040223e  7417                 JZ 0x00402257
00402240  57                   PUSH EDI
00402241  ff1534604000         CALL dword ptr [0x00406034]
00402247  85c0                 TEST EAX,EAX
00402249  740c                 JZ 0x00402257
0040224b  25ff000000           AND EAX,0xff
00402250  893e                 MOV dword ptr [ESI],EDI
00402252  83f802               CMP EAX,0x2
00402255  7506                 JNZ 0x0040225d
00402257  804e0440             OR byte ptr [ESI + 0x4],0x40
0040225b  eb0f                 JMP 0x0040226c
0040225d  83f803               CMP EAX,0x3
00402260  750a                 JNZ 0x0040226c
00402262  804e0408             OR byte ptr [ESI + 0x4],0x8
00402266  eb04                 JMP 0x0040226c
00402268  804e0480             OR byte ptr [ESI + 0x4],0x80
0040226c  43                   INC EBX
0040226d  83fb03               CMP EBX,0x3
00402270  7c9b                 JL 0x0040220d
00402272  ff35a0934000         PUSH dword ptr [0x004093a0]
00402278  ff15ac604000         CALL dword ptr [0x004060ac]
0040227e  5f                   POP EDI
0040227f  5e                   POP ESI
00402280  5d                   POP EBP
00402281  5b                   POP EBX
00402282  83c444               ADD ESP,0x44
00402285  c3                   RET

; ==== FUNCTION FUN_00402286 entry=00402286 sig=DWORD __cdecl FUN_00402286(uint param_1, LONG param_2, DWORD param_3)
00402286  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040228a  53                   PUSH EBX
0040228b  3b05a0934000         CMP EAX,dword ptr [0x004093a0]
00402291  56                   PUSH ESI
00402292  57                   PUSH EDI
00402293  7373                 JNC 0x00402308
00402295  8bc8                 MOV ECX,EAX
00402297  8bf0                 MOV ESI,EAX
00402299  c1f905               SAR ECX,0x5
0040229c  83e61f               AND ESI,0x1f
0040229f  8d3c8da0924000       LEA EDI,[ECX*0x4 + 0x4092a0]
004022a6  c1e603               SHL ESI,0x3
004022a9  8b0f                 MOV ECX,dword ptr [EDI]
004022ab  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
004022b0  7456                 JZ 0x00402308
004022b2  50                   PUSH EAX
004022b3  e8a2210000           CALL 0x0040445a
004022b8  83f8ff               CMP EAX,-0x1
004022bb  59                   POP ECX
004022bc  750c                 JNZ 0x004022ca
004022be  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
004022c8  eb4f                 JMP 0x00402319
004022ca  ff742418             PUSH dword ptr [ESP + 0x18]
004022ce  6a00                 PUSH 0x0
004022d0  ff74241c             PUSH dword ptr [ESP + 0x1c]
004022d4  50                   PUSH EAX
004022d5  ff1538604000         CALL dword ptr [0x00406038]
004022db  8bd8                 MOV EBX,EAX
004022dd  83fbff               CMP EBX,-0x1
004022e0  7508                 JNZ 0x004022ea
004022e2  ff1584604000         CALL dword ptr [0x00406084]
004022e8  eb02                 JMP 0x004022ec
004022ea  33c0                 XOR EAX,EAX
004022ec  85c0                 TEST EAX,EAX
004022ee  7409                 JZ 0x004022f9
004022f0  50                   PUSH EAX
004022f1  e821060000           CALL 0x00402917
004022f6  59                   POP ECX
004022f7  eb20                 JMP 0x00402319
004022f9  8b07                 MOV EAX,dword ptr [EDI]
004022fb  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
00402300  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00402304  8bc3                 MOV EAX,EBX
00402306  eb14                 JMP 0x0040231c
00402308  8325807e400000       AND dword ptr [0x00407e80],0x0
0040230f  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
00402319  83c8ff               OR EAX,0xffffffff
0040231c  5f                   POP EDI
0040231d  5e                   POP ESI
0040231e  5b                   POP EBX
0040231f  c3                   RET

; ==== FUNCTION FUN_00402320 entry=00402320 sig=undefined4 * __cdecl FUN_00402320(undefined4 * param_1, undefined4 * param_2, uint param_3)
00402320  55                   PUSH EBP
00402321  8bec                 MOV EBP,ESP
00402323  57                   PUSH EDI
00402324  56                   PUSH ESI
00402325  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00402328  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040232b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040232e  8bc1                 MOV EAX,ECX
00402330  8bd1                 MOV EDX,ECX
00402332  03c6                 ADD EAX,ESI
00402334  3bfe                 CMP EDI,ESI
00402336  7608                 JBE 0x00402340
00402338  3bf8                 CMP EDI,EAX
0040233a  0f8278010000         JC 0x004024b8
00402340  f7c703000000         TEST EDI,0x3
00402346  7514                 JNZ 0x0040235c
00402348  c1e902               SHR ECX,0x2
0040234b  83e203               AND EDX,0x3
0040234e  83f908               CMP ECX,0x8
00402351  7229                 JC 0x0040237c
00402353  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402355::switchD:
00402355  ff249568244000       JMP dword ptr [EDX*0x4 + 0x402468]
0040235c  8bc7                 MOV EAX,EDI
0040235e  ba03000000           MOV EDX,0x3
00402363  83e904               SUB ECX,0x4
00402366  720c                 JC 0x00402374
switchD_00402374::default:
00402368  83e003               AND EAX,0x3
0040236b  03c8                 ADD ECX,EAX
switchD_0040236d::switchD:
0040236d  ff248580234000       JMP dword ptr [EAX*0x4 + 0x402380]
switchD_00402374::switchD:
00402374  ff248d78244000       JMP dword ptr [ECX*0x4 + 0x402478]
; undefined 1 bytes at 0040237b
switchD_0040237c::switchD:
0040237c  ff248dfc234000       JMP dword ptr [ECX*0x4 + 0x4023fc]
; undefined 1 bytes at 00402383
switchD_0040236d::switchdataD_00402384:
00402384  addr 00402390
00402388  addr 004023bc
0040238c  addr 004023e0
switchD_0040236d::caseD_1:
00402390  23d1                 AND EDX,ECX
00402392  8a06                 MOV AL,byte ptr [ESI]
00402394  8807                 MOV byte ptr [EDI],AL
00402396  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402399  884701               MOV byte ptr [EDI + 0x1],AL
0040239c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040239f  c1e902               SHR ECX,0x2
004023a2  884702               MOV byte ptr [EDI + 0x2],AL
004023a5  83c603               ADD ESI,0x3
004023a8  83c703               ADD EDI,0x3
004023ab  83f908               CMP ECX,0x8
004023ae  72cc                 JC 0x0040237c
004023b0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004023b2::switchD:
004023b2  ff249568244000       JMP dword ptr [EDX*0x4 + 0x402468]

; ==== FUNCTION FUN_004023b9 entry=004023b9 sig=undefined __fastcall FUN_004023b9(uint param_1, uint param_2)
004023b9  8d4900               LEA ECX,[ECX]
switchD_0040236d::caseD_2:
004023bc  23d1                 AND EDX,ECX
004023be  8a06                 MOV AL,byte ptr [ESI]
004023c0  8807                 MOV byte ptr [EDI],AL
004023c2  8a4601               MOV AL,byte ptr [ESI + 0x1]
004023c5  c1e902               SHR ECX,0x2
004023c8  884701               MOV byte ptr [EDI + 0x1],AL
004023cb  83c602               ADD ESI,0x2
004023ce  83c702               ADD EDI,0x2
004023d1  83f908               CMP ECX,0x8
004023d4  72a6                 JC 0x0040237c
004023d6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004023d8::switchD:
004023d8  ff249568244000       JMP dword ptr [EDX*0x4 + 0x402468]
; undefined 1 bytes at 004023df

; ==== FUNCTION switchD_0040236d::caseD_3 entry=004023e0 sig=undefined caseD_3(void)
004023e0  23d1                 AND EDX,ECX
004023e2  8a06                 MOV AL,byte ptr [ESI]
004023e4  8807                 MOV byte ptr [EDI],AL
004023e6  46                   INC ESI
004023e7  c1e902               SHR ECX,0x2
004023ea  47                   INC EDI
004023eb  83f908               CMP ECX,0x8
004023ee  728c                 JC 0x0040237c
004023f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004023f2::switchD:
004023f2  ff249568244000       JMP dword ptr [EDX*0x4 + 0x402468]

; ==== FUNCTION FUN_004023f9 entry=004023f9 sig=undefined __fastcall FUN_004023f9(char param_1)
004023f9  8d4900               LEA ECX,[ECX]
switchD_0040237c::switchdataD_004023fc:
004023fc  addr 0040245f
00402400  addr 0040244c
00402404  addr 00402444
00402408  addr 0040243c
0040240c  addr 00402434
00402410  addr 0040242c
00402414  addr 00402424
00402418  addr 0040241c
switchD_0040237c::caseD_7:
0040241c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00402420  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040237c::caseD_6:
00402424  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00402428  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040237c::caseD_5:
0040242c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00402430  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040237c::caseD_4:
00402434  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00402438  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040237c::caseD_3:
0040243c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00402440  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040237c::caseD_2:
00402444  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00402448  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040237c::caseD_1:
0040244c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00402450  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00402454  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040245b  03f0                 ADD ESI,EAX
0040245d  03f8                 ADD EDI,EAX
switchD_0040237c::caseD_0:
0040245f  ff249568244000       JMP dword ptr [EDX*0x4 + 0x402468]

; ==== FUNCTION FUN_00402466 entry=00402466 sig=uint __stdcall FUN_00402466(void)
00402466  8bff                 MOV EDI,EDI
switchD_00402355::switchdataD_00402468:
00402468  addr 00402478
0040246c  addr 00402480
00402470  addr 0040248c
00402474  addr 004024a0

; ==== FUNCTION switchD_00402355::caseD_0 entry=00402478 sig=undefined4 __stdcall caseD_0(void)
00402478  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040247b  5e                   POP ESI
0040247c  5f                   POP EDI
0040247d  c9                   LEAVE
0040247e  c3                   RET
; undefined 1 bytes at 0040247f
switchD_00402355::caseD_1:
00402480  8a06                 MOV AL,byte ptr [ESI]
00402482  8807                 MOV byte ptr [EDI],AL
00402484  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402487  5e                   POP ESI
00402488  5f                   POP EDI
00402489  c9                   LEAVE
0040248a  c3                   RET
; undefined 1 bytes at 0040248b
switchD_00402355::caseD_2:
0040248c  8a06                 MOV AL,byte ptr [ESI]
0040248e  8807                 MOV byte ptr [EDI],AL
00402490  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402493  884701               MOV byte ptr [EDI + 0x1],AL
00402496  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402499  5e                   POP ESI
0040249a  5f                   POP EDI
0040249b  c9                   LEAVE
0040249c  c3                   RET

; ==== FUNCTION FUN_0040249d entry=0040249d sig=undefined4 __stdcall FUN_0040249d(void)
0040249d  8d4900               LEA ECX,[ECX]
switchD_00402355::caseD_3:
004024a0  8a06                 MOV AL,byte ptr [ESI]
004024a2  8807                 MOV byte ptr [EDI],AL
004024a4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004024a7  884701               MOV byte ptr [EDI + 0x1],AL
004024aa  8a4602               MOV AL,byte ptr [ESI + 0x2]
004024ad  884702               MOV byte ptr [EDI + 0x2],AL
004024b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004024b3  5e                   POP ESI
004024b4  5f                   POP EDI
004024b5  c9                   LEAVE
004024b6  c3                   RET
; undefined 1 bytes at 004024b7
004024b8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
004024bc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
004024c0  f7c703000000         TEST EDI,0x3
004024c6  7524                 JNZ 0x004024ec
004024c8  c1e902               SHR ECX,0x2
004024cb  83e203               AND EDX,0x3
004024ce  83f908               CMP ECX,0x8
004024d1  720d                 JC 0x004024e0
004024d3  fd                   STD
004024d4  f3a5                 MOVSD.REP ES:EDI,ESI
004024d6  fc                   CLD
switchD_004024d7::switchD:
004024d7  ff249500264000       JMP dword ptr [EDX*0x4 + 0x402600]

; ==== FUNCTION FUN_004024de entry=004024de sig=undefined __fastcall FUN_004024de(int param_1)
004024de  8bff                 MOV EDI,EDI
004024e0  f7d9                 NEG ECX
switchD_004024e2::switchD:
004024e2  ff248db0254000       JMP dword ptr [ECX*0x4 + 0x4025b0]

; ==== FUNCTION FUN_004024e9 entry=004024e9 sig=undefined4 __fastcall FUN_004024e9(int param_1)
004024e9  8d4900               LEA ECX,[ECX]
004024ec  8bc7                 MOV EAX,EDI
004024ee  ba03000000           MOV EDX,0x3
004024f3  83f904               CMP ECX,0x4
004024f6  720c                 JC 0x00402504
switchD_00402504::default:
004024f8  83e003               AND EAX,0x3
004024fb  2bc8                 SUB ECX,EAX
switchD_004024fd::switchD:
004024fd  ff248508254000       JMP dword ptr [EAX*0x4 + 0x402508]
switchD_00402504::switchD:
00402504  ff248d00264000       JMP dword ptr [ECX*0x4 + 0x402600]
; undefined 1 bytes at 0040250b
switchD_004024fd::switchdataD_0040250c:
0040250c  addr 00402518
00402510  addr 00402538
00402514  addr 00402560
switchD_004024fd::caseD_1:
00402518  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040251b  23d1                 AND EDX,ECX
0040251d  884703               MOV byte ptr [EDI + 0x3],AL
00402520  4e                   DEC ESI
00402521  c1e902               SHR ECX,0x2
00402524  4f                   DEC EDI
00402525  83f908               CMP ECX,0x8
00402528  72b6                 JC 0x004024e0
0040252a  fd                   STD
0040252b  f3a5                 MOVSD.REP ES:EDI,ESI
0040252d  fc                   CLD
switchD_0040252e::switchD:
0040252e  ff249500264000       JMP dword ptr [EDX*0x4 + 0x402600]

; ==== FUNCTION FUN_00402535 entry=00402535 sig=undefined __fastcall FUN_00402535(uint param_1, uint param_2)
00402535  8d4900               LEA ECX,[ECX]
switchD_004024fd::caseD_2:
00402538  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040253b  23d1                 AND EDX,ECX
0040253d  884703               MOV byte ptr [EDI + 0x3],AL
00402540  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402543  c1e902               SHR ECX,0x2
00402546  884702               MOV byte ptr [EDI + 0x2],AL
00402549  83ee02               SUB ESI,0x2
0040254c  83ef02               SUB EDI,0x2
0040254f  83f908               CMP ECX,0x8
00402552  728c                 JC 0x004024e0
00402554  fd                   STD
00402555  f3a5                 MOVSD.REP ES:EDI,ESI
00402557  fc                   CLD
switchD_00402558::switchD:
00402558  ff249500264000       JMP dword ptr [EDX*0x4 + 0x402600]
; undefined 1 bytes at 0040255f

; ==== FUNCTION switchD_004024fd::caseD_3 entry=00402560 sig=undefined caseD_3(void)
00402560  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402563  23d1                 AND EDX,ECX
00402565  884703               MOV byte ptr [EDI + 0x3],AL
00402568  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040256b  884702               MOV byte ptr [EDI + 0x2],AL
0040256e  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402571  c1e902               SHR ECX,0x2
00402574  884701               MOV byte ptr [EDI + 0x1],AL
00402577  83ee03               SUB ESI,0x3
0040257a  83ef03               SUB EDI,0x3
0040257d  83f908               CMP ECX,0x8
00402580  0f825affffff         JC 0x004024e0
00402586  fd                   STD
00402587  f3a5                 MOVSD.REP ES:EDI,ESI
00402589  fc                   CLD
switchD_0040258a::switchD:
0040258a  ff249500264000       JMP dword ptr [EDX*0x4 + 0x402600]

; ==== FUNCTION FUN_00402591 entry=00402591 sig=undefined __stdcall FUN_00402591(void)
00402591  8d4900               LEA ECX,[ECX]
switchD_004024e2::switchdataD_00402594:
00402594  addr 004025b4
00402598  addr 004025bc
0040259c  addr 004025c4
004025a0  addr 004025cc
004025a4  addr 004025d4
004025a8  addr 004025dc
004025ac  addr 004025e4
004025b0  addr 004025f7
switchD_004024e2::caseD_7:
004025b4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004025b8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_004024e2::caseD_6:
004025bc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004025c0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_004024e2::caseD_5:
004025c4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004025c8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_004024e2::caseD_4:
004025cc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
004025d0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_004024e2::caseD_3:
004025d4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
004025d8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_004024e2::caseD_2:
004025dc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
004025e0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_004024e2::caseD_1:
004025e4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
004025e8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
004025ec  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004025f3  03f0                 ADD ESI,EAX
004025f5  03f8                 ADD EDI,EAX
switchD_004024e2::caseD_0:
004025f7  ff249500264000       JMP dword ptr [EDX*0x4 + 0x402600]

; ==== FUNCTION FUN_004025fe entry=004025fe sig=int __fastcall FUN_004025fe(undefined4 param_1)
004025fe  8bff                 MOV EDI,EDI
switchD_004024d7::switchdataD_00402600:
00402600  addr 00402610
00402604  addr 00402618
00402608  addr 00402628
0040260c  addr 0040263c

; ==== FUNCTION switchD_004024d7::caseD_0 entry=00402610 sig=undefined4 __stdcall caseD_0(void)
00402610  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402613  5e                   POP ESI
00402614  5f                   POP EDI
00402615  c9                   LEAVE
00402616  c3                   RET
; undefined 1 bytes at 00402617
switchD_004024d7::caseD_1:
00402618  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040261b  884703               MOV byte ptr [EDI + 0x3],AL
0040261e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402621  5e                   POP ESI
00402622  5f                   POP EDI
00402623  c9                   LEAVE
00402624  c3                   RET

; ==== FUNCTION FUN_00402625 entry=00402625 sig=undefined4 __stdcall FUN_00402625(void)
00402625  8d4900               LEA ECX,[ECX]
switchD_004024d7::caseD_2:
00402628  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040262b  884703               MOV byte ptr [EDI + 0x3],AL
0040262e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402631  884702               MOV byte ptr [EDI + 0x2],AL
00402634  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402637  5e                   POP ESI
00402638  5f                   POP EDI
00402639  c9                   LEAVE
0040263a  c3                   RET
; undefined 1 bytes at 0040263b
switchD_004024d7::caseD_3:
0040263c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040263f  884703               MOV byte ptr [EDI + 0x3],AL
00402642  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402645  884702               MOV byte ptr [EDI + 0x2],AL
00402648  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040264b  884701               MOV byte ptr [EDI + 0x1],AL
0040264e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402651  5e                   POP ESI
00402652  5f                   POP EDI
00402653  c9                   LEAVE
00402654  c3                   RET

; ==== FUNCTION FUN_00402655 entry=00402655 sig=uint __cdecl FUN_00402655(uint param_1, int * param_2)
00402655  55                   PUSH EBP
00402656  8bec                 MOV EBP,ESP
00402658  53                   PUSH EBX
00402659  56                   PUSH ESI
0040265a  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040265d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402660  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00402663  a882                 TEST AL,0x82
00402665  0f84f3000000         JZ 0x0040275e
0040266b  a840                 TEST AL,0x40
0040266d  0f85eb000000         JNZ 0x0040275e
00402673  a801                 TEST AL,0x1
00402675  7416                 JZ 0x0040268d
00402677  83660400             AND dword ptr [ESI + 0x4],0x0
0040267b  a810                 TEST AL,0x10
0040267d  0f84db000000         JZ 0x0040275e
00402683  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00402686  24fe                 AND AL,0xfe
00402688  890e                 MOV dword ptr [ESI],ECX
0040268a  89460c               MOV dword ptr [ESI + 0xc],EAX
0040268d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402690  83660400             AND dword ptr [ESI + 0x4],0x0
00402694  83650c00             AND dword ptr [EBP + 0xc],0x0
00402698  24ef                 AND AL,0xef
0040269a  0c02                 OR AL,0x2
0040269c  66a90c01             TEST AX,0x10c
004026a0  89460c               MOV dword ptr [ESI + 0xc],EAX
004026a3  7522                 JNZ 0x004026c7
004026a5  81fe60754000         CMP ESI,0x407560
004026ab  7408                 JZ 0x004026b5
004026ad  81fe80754000         CMP ESI,0x407580
004026b3  750b                 JNZ 0x004026c0
004026b5  53                   PUSH EBX
004026b6  e8301f0000           CALL 0x004045eb
004026bb  85c0                 TEST EAX,EAX
004026bd  59                   POP ECX
004026be  7507                 JNZ 0x004026c7
004026c0  56                   PUSH ESI
004026c1  e8e11e0000           CALL 0x004045a7
004026c6  59                   POP ECX
004026c7  66f7460c0801         TEST word ptr [ESI + 0xc],0x108
004026cd  57                   PUSH EDI
004026ce  7464                 JZ 0x00402734
004026d0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004026d3  8b3e                 MOV EDI,dword ptr [ESI]
004026d5  2bf8                 SUB EDI,EAX
004026d7  8d4801               LEA ECX,[EAX + 0x1]
004026da  890e                 MOV dword ptr [ESI],ECX
004026dc  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
004026df  49                   DEC ECX
004026e0  85ff                 TEST EDI,EDI
004026e2  894e04               MOV dword ptr [ESI + 0x4],ECX
004026e5  7e10                 JLE 0x004026f7
004026e7  57                   PUSH EDI
004026e8  50                   PUSH EAX
004026e9  53                   PUSH EBX
004026ea  e87b000000           CALL 0x0040276a
004026ef  83c40c               ADD ESP,0xc
004026f2  89450c               MOV dword ptr [EBP + 0xc],EAX
004026f5  eb33                 JMP 0x0040272a
004026f7  83fbff               CMP EBX,-0x1
004026fa  7416                 JZ 0x00402712
004026fc  8bc3                 MOV EAX,EBX
004026fe  8bcb                 MOV ECX,EBX
00402700  c1f805               SAR EAX,0x5
00402703  83e11f               AND ECX,0x1f
00402706  8b0485a0924000       MOV EAX,dword ptr [EAX*0x4 + 0x4092a0]
0040270d  8d04c8               LEA EAX,[EAX + ECX*0x8]
00402710  eb05                 JMP 0x00402717
00402712  b898724000           MOV EAX,0x407298
00402717  f6400420             TEST byte ptr [EAX + 0x4],0x20
0040271b  740d                 JZ 0x0040272a
0040271d  6a02                 PUSH 0x2
0040271f  6a00                 PUSH 0x0
00402721  53                   PUSH EBX
00402722  e85ffbffff           CALL 0x00402286
00402727  83c40c               ADD ESP,0xc
0040272a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040272d  8a4d08               MOV CL,byte ptr [EBP + 0x8]
00402730  8808                 MOV byte ptr [EAX],CL
00402732  eb14                 JMP 0x00402748
00402734  6a01                 PUSH 0x1
00402736  8d4508               LEA EAX,[EBP + 0x8]
00402739  5f                   POP EDI
0040273a  57                   PUSH EDI
0040273b  50                   PUSH EAX
0040273c  53                   PUSH EBX
0040273d  e828000000           CALL 0x0040276a
00402742  83c40c               ADD ESP,0xc
00402745  89450c               MOV dword ptr [EBP + 0xc],EAX
00402748  397d0c               CMP dword ptr [EBP + 0xc],EDI
0040274b  5f                   POP EDI
0040274c  7406                 JZ 0x00402754
0040274e  834e0c20             OR dword ptr [ESI + 0xc],0x20
00402752  eb0f                 JMP 0x00402763
00402754  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402757  25ff000000           AND EAX,0xff
0040275c  eb08                 JMP 0x00402766
0040275e  0c20                 OR AL,0x20
00402760  89460c               MOV dword ptr [ESI + 0xc],EAX
00402763  83c8ff               OR EAX,0xffffffff
00402766  5e                   POP ESI
00402767  5b                   POP EBX
00402768  5d                   POP EBP
00402769  c3                   RET

; ==== FUNCTION FUN_0040276a entry=0040276a sig=int __cdecl FUN_0040276a(DWORD param_1, char * param_2, uint param_3)
0040276a  55                   PUSH EBP
0040276b  8bec                 MOV EBP,ESP
0040276d  81ec14040000         SUB ESP,0x414
00402773  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402776  53                   PUSH EBX
00402777  3b0da0934000         CMP ECX,dword ptr [0x004093a0]
0040277d  56                   PUSH ESI
0040277e  57                   PUSH EDI
0040277f  0f8379010000         JNC 0x004028fe
00402785  8bc1                 MOV EAX,ECX
00402787  8bf1                 MOV ESI,ECX
00402789  c1f805               SAR EAX,0x5
0040278c  83e61f               AND ESI,0x1f
0040278f  8d1c85a0924000       LEA EBX,[EAX*0x4 + 0x4092a0]
00402796  c1e603               SHL ESI,0x3
00402799  8b03                 MOV EAX,dword ptr [EBX]
0040279b  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
0040279f  a801                 TEST AL,0x1
004027a1  0f8457010000         JZ 0x004028fe
004027a7  33ff                 XOR EDI,EDI
004027a9  397d10               CMP dword ptr [EBP + 0x10],EDI
004027ac  897df8               MOV dword ptr [EBP + -0x8],EDI
004027af  897df0               MOV dword ptr [EBP + -0x10],EDI
004027b2  7507                 JNZ 0x004027bb
004027b4  33c0                 XOR EAX,EAX
004027b6  e957010000           JMP 0x00402912
004027bb  a820                 TEST AL,0x20
004027bd  740c                 JZ 0x004027cb
004027bf  6a02                 PUSH 0x2
004027c1  57                   PUSH EDI
004027c2  51                   PUSH ECX
004027c3  e8befaffff           CALL 0x00402286
004027c8  83c40c               ADD ESP,0xc
004027cb  8b03                 MOV EAX,dword ptr [EBX]
004027cd  03c6                 ADD EAX,ESI
004027cf  f6400480             TEST byte ptr [EAX + 0x4],0x80
004027d3  0f84c1000000         JZ 0x0040289a
004027d9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004027dc  397d10               CMP dword ptr [EBP + 0x10],EDI
004027df  8945fc               MOV dword ptr [EBP + -0x4],EAX
004027e2  897d08               MOV dword ptr [EBP + 0x8],EDI
004027e5  0f86e7000000         JBE 0x004028d2
004027eb  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
004027f1  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004027f4  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
004027f7  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
004027fa  7329                 JNC 0x00402825
004027fc  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004027ff  ff45fc               INC dword ptr [EBP + -0x4]
00402802  8a09                 MOV CL,byte ptr [ECX]
00402804  80f90a               CMP CL,0xa
00402807  7507                 JNZ 0x00402810
00402809  ff45f0               INC dword ptr [EBP + -0x10]
0040280c  c6000d               MOV byte ptr [EAX],0xd
0040280f  40                   INC EAX
00402810  8808                 MOV byte ptr [EAX],CL
00402812  40                   INC EAX
00402813  8bc8                 MOV ECX,EAX
00402815  8d95ecfbffff         LEA EDX,[EBP + 0xfffffbec]
0040281b  2bca                 SUB ECX,EDX
0040281d  81f900040000         CMP ECX,0x400
00402823  7ccc                 JL 0x004027f1
00402825  8bf8                 MOV EDI,EAX
00402827  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
0040282d  2bf8                 SUB EDI,EAX
0040282f  8d45f4               LEA EAX,[EBP + -0xc]
00402832  6a00                 PUSH 0x0
00402834  50                   PUSH EAX
00402835  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
0040283b  57                   PUSH EDI
0040283c  50                   PUSH EAX
0040283d  8b03                 MOV EAX,dword ptr [EBX]
0040283f  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00402842  ff15bc604000         CALL dword ptr [0x004060bc]
00402848  85c0                 TEST EAX,EAX
0040284a  7443                 JZ 0x0040288f
0040284c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040284f  0145f8               ADD dword ptr [EBP + -0x8],EAX
00402852  3bc7                 CMP EAX,EDI
00402854  7c0b                 JL 0x00402861
00402856  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402859  2b450c               SUB EAX,dword ptr [EBP + 0xc]
0040285c  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040285f  728a                 JC 0x004027eb
00402861  33ff                 XOR EDI,EDI
00402863  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402866  3bc7                 CMP EAX,EDI
00402868  0f858b000000         JNZ 0x004028f9
0040286e  397d08               CMP dword ptr [EBP + 0x8],EDI
00402871  745f                 JZ 0x004028d2
00402873  6a05                 PUSH 0x5
00402875  58                   POP EAX
00402876  394508               CMP dword ptr [EBP + 0x8],EAX
00402879  754c                 JNZ 0x004028c7
0040287b  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
00402885  a3807e4000           MOV [0x00407e80],EAX
0040288a  e980000000           JMP 0x0040290f
0040288f  ff1584604000         CALL dword ptr [0x00406084]
00402895  894508               MOV dword ptr [EBP + 0x8],EAX
00402898  ebc7                 JMP 0x00402861
0040289a  8d4df4               LEA ECX,[EBP + -0xc]
0040289d  57                   PUSH EDI
0040289e  51                   PUSH ECX
0040289f  ff7510               PUSH dword ptr [EBP + 0x10]
004028a2  ff750c               PUSH dword ptr [EBP + 0xc]
004028a5  ff30                 PUSH dword ptr [EAX]
004028a7  ff15bc604000         CALL dword ptr [0x004060bc]
004028ad  85c0                 TEST EAX,EAX
004028af  740b                 JZ 0x004028bc
004028b1  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004028b4  897d08               MOV dword ptr [EBP + 0x8],EDI
004028b7  8945f8               MOV dword ptr [EBP + -0x8],EAX
004028ba  eba7                 JMP 0x00402863
004028bc  ff1584604000         CALL dword ptr [0x00406084]
004028c2  894508               MOV dword ptr [EBP + 0x8],EAX
004028c5  eb9c                 JMP 0x00402863
004028c7  ff7508               PUSH dword ptr [EBP + 0x8]
004028ca  e848000000           CALL 0x00402917
004028cf  59                   POP ECX
004028d0  eb3d                 JMP 0x0040290f
004028d2  8b03                 MOV EAX,dword ptr [EBX]
004028d4  f644300440           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
004028d9  740c                 JZ 0x004028e7
004028db  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004028de  80381a               CMP byte ptr [EAX],0x1a
004028e1  0f84cdfeffff         JZ 0x004027b4
004028e7  c7057c7e40001c000000 MOV dword ptr [0x00407e7c],0x1c
004028f1  893d807e4000         MOV dword ptr [0x00407e80],EDI
004028f7  eb16                 JMP 0x0040290f
004028f9  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
004028fc  eb14                 JMP 0x00402912
004028fe  8325807e400000       AND dword ptr [0x00407e80],0x0
00402905  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
0040290f  83c8ff               OR EAX,0xffffffff
00402912  5f                   POP EDI
00402913  5e                   POP ESI
00402914  5b                   POP EBX
00402915  c9                   LEAVE
00402916  c3                   RET

; ==== FUNCTION FUN_00402917 entry=00402917 sig=undefined __cdecl FUN_00402917(uint param_1)
00402917  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040291b  33d2                 XOR EDX,EDX
0040291d  890d807e4000         MOV dword ptr [0x00407e80],ECX
00402923  b8a0724000           MOV EAX,0x4072a0
00402928  3b08                 CMP ECX,dword ptr [EAX]
0040292a  7420                 JZ 0x0040294c
0040292c  83c008               ADD EAX,0x8
0040292f  42                   INC EDX
00402930  3d08744000           CMP EAX,0x407408
00402935  7cf1                 JL 0x00402928
00402937  83f913               CMP ECX,0x13
0040293a  721d                 JC 0x00402959
0040293c  83f924               CMP ECX,0x24
0040293f  7718                 JA 0x00402959
00402941  c7057c7e40000d000000 MOV dword ptr [0x00407e7c],0xd
0040294b  c3                   RET
0040294c  8b04d5a4724000       MOV EAX,dword ptr [EDX*0x8 + 0x4072a4]
00402953  a37c7e4000           MOV [0x00407e7c],EAX
00402958  c3                   RET
00402959  81f9bc000000         CMP ECX,0xbc
0040295f  7212                 JC 0x00402973
00402961  81f9ca000000         CMP ECX,0xca
00402967  c7057c7e400008000000 MOV dword ptr [0x00407e7c],0x8
00402971  760a                 JBE 0x0040297d
00402973  c7057c7e400016000000 MOV dword ptr [0x00407e7c],0x16
0040297d  c3                   RET

; ==== FUNCTION FUN_0040297e entry=0040297e sig=undefined4 __cdecl FUN_0040297e(int param_1)
0040297e  33c0                 XOR EAX,EAX
00402980  6a00                 PUSH 0x0
00402982  39442408             CMP dword ptr [ESP + 0x8],EAX
00402986  6800100000           PUSH 0x1000
0040298b  0f94c0               SETZ AL
0040298e  50                   PUSH EAX
0040298f  ff15c4604000         CALL dword ptr [0x004060c4]
00402995  85c0                 TEST EAX,EAX
00402997  a39c924000           MOV [0x0040929c],EAX
0040299c  7415                 JZ 0x004029b3
0040299e  e817000000           CALL 0x004029ba
004029a3  85c0                 TEST EAX,EAX
004029a5  750f                 JNZ 0x004029b6
004029a7  ff359c924000         PUSH dword ptr [0x0040929c]
004029ad  ff15c0604000         CALL dword ptr [0x004060c0]
004029b3  33c0                 XOR EAX,EAX
004029b5  c3                   RET
004029b6  6a01                 PUSH 0x1
004029b8  58                   POP EAX
004029b9  c3                   RET

; ==== FUNCTION FUN_004029ba entry=004029ba sig=undefined4 __stdcall FUN_004029ba(void)
004029ba  6840010000           PUSH 0x140
004029bf  6a00                 PUSH 0x0
004029c1  ff359c924000         PUSH dword ptr [0x0040929c]
004029c7  ff158c604000         CALL dword ptr [0x0040608c]
004029cd  85c0                 TEST EAX,EAX
004029cf  a398924000           MOV [0x00409298],EAX
004029d4  7501                 JNZ 0x004029d7
004029d6  c3                   RET
004029d7  83259092400000       AND dword ptr [0x00409290],0x0
004029de  83259492400000       AND dword ptr [0x00409294],0x0
004029e5  6a01                 PUSH 0x1
004029e7  a38c924000           MOV [0x0040928c],EAX
004029ec  c7058492400010000000 MOV dword ptr [0x00409284],0x10
004029f6  58                   POP EAX
004029f7  c3                   RET

; ==== FUNCTION FUN_004029f8 entry=004029f8 sig=uint __cdecl FUN_004029f8(int param_1)
004029f8  a194924000           MOV EAX,[0x00409294]
004029fd  8d0c80               LEA ECX,[EAX + EAX*0x4]
00402a00  a198924000           MOV EAX,[0x00409298]
00402a05  8d0c88               LEA ECX,[EAX + ECX*0x4]
00402a08  3bc1                 CMP EAX,ECX
00402a0a  7314                 JNC 0x00402a20
00402a0c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402a10  2b500c               SUB EDX,dword ptr [EAX + 0xc]
00402a13  81fa00001000         CMP EDX,0x100000
00402a19  7207                 JC 0x00402a22
00402a1b  83c014               ADD EAX,0x14
00402a1e  ebe8                 JMP 0x00402a08
00402a20  33c0                 XOR EAX,EAX
00402a22  c3                   RET

; ==== FUNCTION FUN_00402a23 entry=00402a23 sig=undefined __cdecl FUN_00402a23(uint * param_1, uint param_2)
00402a23  55                   PUSH EBP
00402a24  8bec                 MOV EBP,ESP
00402a26  83ec14               SUB ESP,0x14
00402a29  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00402a2c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402a2f  53                   PUSH EBX
00402a30  56                   PUSH ESI
00402a31  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00402a34  8bf2                 MOV ESI,EDX
00402a36  2b710c               SUB ESI,dword ptr [ECX + 0xc]
00402a39  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
00402a3c  83c2fc               ADD EDX,-0x4
00402a3f  57                   PUSH EDI
00402a40  c1ee0f               SHR ESI,0xf
00402a43  8bce                 MOV ECX,ESI
00402a45  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
00402a48  69c904020000         IMUL ECX,ECX,0x204
00402a4e  4b                   DEC EBX
00402a4f  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402a52  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00402a59  895df4               MOV dword ptr [EBP + -0xc],EBX
00402a5c  894df0               MOV dword ptr [EBP + -0x10],ECX
00402a5f  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
00402a62  f6c101               TEST CL,0x1
00402a65  894df8               MOV dword ptr [EBP + -0x8],ECX
00402a68  757f                 JNZ 0x00402ae9
00402a6a  c1f904               SAR ECX,0x4
00402a6d  6a3f                 PUSH 0x3f
00402a6f  49                   DEC ECX
00402a70  5f                   POP EDI
00402a71  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402a74  3bcf                 CMP ECX,EDI
00402a76  7603                 JBE 0x00402a7b
00402a78  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402a7b  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402a7f  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402a83  7548                 JNZ 0x00402acd
00402a85  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402a88  83f920               CMP ECX,0x20
00402a8b  731c                 JNC 0x00402aa9
00402a8d  bf00000080           MOV EDI,0x80000000
00402a92  d3ef                 SHR EDI,CL
00402a94  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402a98  f7d7                 NOT EDI
00402a9a  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
00402a9e  fe09                 DEC byte ptr [ECX]
00402aa0  752b                 JNZ 0x00402acd
00402aa2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402aa5  2139                 AND dword ptr [ECX],EDI
00402aa7  eb24                 JMP 0x00402acd
00402aa9  83c1e0               ADD ECX,-0x20
00402aac  bf00000080           MOV EDI,0x80000000
00402ab1  d3ef                 SHR EDI,CL
00402ab3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402ab6  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402aba  f7d7                 NOT EDI
00402abc  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
00402ac3  fe09                 DEC byte ptr [ECX]
00402ac5  7506                 JNZ 0x00402acd
00402ac7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402aca  217904               AND dword ptr [ECX + 0x4],EDI
00402acd  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402ad1  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
00402ad5  897904               MOV dword ptr [ECX + 0x4],EDI
00402ad8  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402adc  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
00402ae0  035df8               ADD EBX,dword ptr [EBP + -0x8]
00402ae3  897908               MOV dword ptr [ECX + 0x8],EDI
00402ae6  895df4               MOV dword ptr [EBP + -0xc],EBX
00402ae9  8bfb                 MOV EDI,EBX
00402aeb  c1ff04               SAR EDI,0x4
00402aee  4f                   DEC EDI
00402aef  83ff3f               CMP EDI,0x3f
00402af2  7603                 JBE 0x00402af7
00402af4  6a3f                 PUSH 0x3f
00402af6  5f                   POP EDI
00402af7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402afa  83e101               AND ECX,0x1
00402afd  894dec               MOV dword ptr [EBP + -0x14],ECX
00402b00  0f85a0000000         JNZ 0x00402ba6
00402b06  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
00402b09  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402b0c  c1f904               SAR ECX,0x4
00402b0f  6a3f                 PUSH 0x3f
00402b11  8955f8               MOV dword ptr [EBP + -0x8],EDX
00402b14  49                   DEC ECX
00402b15  5a                   POP EDX
00402b16  3bca                 CMP ECX,EDX
00402b18  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402b1b  7605                 JBE 0x00402b22
00402b1d  89550c               MOV dword ptr [EBP + 0xc],EDX
00402b20  8bca                 MOV ECX,EDX
00402b22  035dfc               ADD EBX,dword ptr [EBP + -0x4]
00402b25  8bfb                 MOV EDI,EBX
00402b27  895df4               MOV dword ptr [EBP + -0xc],EBX
00402b2a  c1ff04               SAR EDI,0x4
00402b2d  4f                   DEC EDI
00402b2e  3bfa                 CMP EDI,EDX
00402b30  7602                 JBE 0x00402b34
00402b32  8bfa                 MOV EDI,EDX
00402b34  3bcf                 CMP ECX,EDI
00402b36  746b                 JZ 0x00402ba3
00402b38  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402b3b  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402b3e  3b5108               CMP EDX,dword ptr [ECX + 0x8]
00402b41  7548                 JNZ 0x00402b8b
00402b43  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402b46  83f920               CMP ECX,0x20
00402b49  731c                 JNC 0x00402b67
00402b4b  ba00000080           MOV EDX,0x80000000
00402b50  d3ea                 SHR EDX,CL
00402b52  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402b56  f7d2                 NOT EDX
00402b58  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00402b5c  fe09                 DEC byte ptr [ECX]
00402b5e  752b                 JNZ 0x00402b8b
00402b60  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402b63  2111                 AND dword ptr [ECX],EDX
00402b65  eb24                 JMP 0x00402b8b
00402b67  83c1e0               ADD ECX,-0x20
00402b6a  ba00000080           MOV EDX,0x80000000
00402b6f  d3ea                 SHR EDX,CL
00402b71  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402b74  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402b78  f7d2                 NOT EDX
00402b7a  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00402b81  fe09                 DEC byte ptr [ECX]
00402b83  7506                 JNZ 0x00402b8b
00402b85  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402b88  215104               AND dword ptr [ECX + 0x4],EDX
00402b8b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402b8e  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00402b91  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402b94  894a04               MOV dword ptr [EDX + 0x4],ECX
00402b97  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402b9a  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402b9d  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00402ba0  894a08               MOV dword ptr [EDX + 0x8],ECX
00402ba3  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00402ba6  837dec00             CMP dword ptr [EBP + -0x14],0x0
00402baa  7509                 JNZ 0x00402bb5
00402bac  397d0c               CMP dword ptr [EBP + 0xc],EDI
00402baf  0f8489000000         JZ 0x00402c3e
00402bb5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402bb8  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00402bbb  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402bbe  894a04               MOV dword ptr [EDX + 0x4],ECX
00402bc1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402bc4  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00402bc7  894a08               MOV dword ptr [EDX + 0x8],ECX
00402bca  895104               MOV dword ptr [ECX + 0x4],EDX
00402bcd  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402bd0  895108               MOV dword ptr [ECX + 0x8],EDX
00402bd3  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402bd6  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00402bd9  7563                 JNZ 0x00402c3e
00402bdb  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00402bdf  83ff20               CMP EDI,0x20
00402be2  884d0f               MOV byte ptr [EBP + 0xf],CL
00402be5  fec1                 INC CL
00402be7  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00402beb  7325                 JNC 0x00402c12
00402bed  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00402bf1  750e                 JNZ 0x00402c01
00402bf3  bb00000080           MOV EBX,0x80000000
00402bf8  8bcf                 MOV ECX,EDI
00402bfa  d3eb                 SHR EBX,CL
00402bfc  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402bff  0919                 OR dword ptr [ECX],EBX
00402c01  bb00000080           MOV EBX,0x80000000
00402c06  8bcf                 MOV ECX,EDI
00402c08  d3eb                 SHR EBX,CL
00402c0a  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
00402c0e  0918                 OR dword ptr [EAX],EBX
00402c10  eb29                 JMP 0x00402c3b
00402c12  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00402c16  7510                 JNZ 0x00402c28
00402c18  8d4fe0               LEA ECX,[EDI + -0x20]
00402c1b  bb00000080           MOV EBX,0x80000000
00402c20  d3eb                 SHR EBX,CL
00402c22  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402c25  095904               OR dword ptr [ECX + 0x4],EBX
00402c28  8d4fe0               LEA ECX,[EDI + -0x20]
00402c2b  bf00000080           MOV EDI,0x80000000
00402c30  d3ef                 SHR EDI,CL
00402c32  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
00402c39  0938                 OR dword ptr [EAX],EDI
00402c3b  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00402c3e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402c41  891a                 MOV dword ptr [EDX],EBX
00402c43  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
00402c47  ff08                 DEC dword ptr [EAX]
00402c49  0f85fa000000         JNZ 0x00402d49
00402c4f  a190924000           MOV EAX,[0x00409290]
00402c54  85c0                 TEST EAX,EAX
00402c56  0f84df000000         JZ 0x00402d3b
00402c5c  8b0d88924000         MOV ECX,dword ptr [0x00409288]
00402c62  8b3dc8604000         MOV EDI,dword ptr [0x004060c8]
00402c68  c1e10f               SHL ECX,0xf
00402c6b  03480c               ADD ECX,dword ptr [EAX + 0xc]
00402c6e  bb00800000           MOV EBX,0x8000
00402c73  6800400000           PUSH 0x4000
00402c78  53                   PUSH EBX
00402c79  51                   PUSH ECX
00402c7a  ffd7                 CALL EDI
00402c7c  8b0d88924000         MOV ECX,dword ptr [0x00409288]
00402c82  a190924000           MOV EAX,[0x00409290]
00402c87  ba00000080           MOV EDX,0x80000000
00402c8c  d3ea                 SHR EDX,CL
00402c8e  095008               OR dword ptr [EAX + 0x8],EDX
00402c91  a190924000           MOV EAX,[0x00409290]
00402c96  8b0d88924000         MOV ECX,dword ptr [0x00409288]
00402c9c  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00402c9f  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
00402ca7  a190924000           MOV EAX,[0x00409290]
00402cac  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00402caf  fe4843               DEC byte ptr [EAX + 0x43]
00402cb2  a190924000           MOV EAX,[0x00409290]
00402cb7  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00402cba  80794300             CMP byte ptr [ECX + 0x43],0x0
00402cbe  7509                 JNZ 0x00402cc9
00402cc0  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00402cc4  a190924000           MOV EAX,[0x00409290]
00402cc9  837808ff             CMP dword ptr [EAX + 0x8],-0x1
00402ccd  756c                 JNZ 0x00402d3b
00402ccf  53                   PUSH EBX
00402cd0  6a00                 PUSH 0x0
00402cd2  ff700c               PUSH dword ptr [EAX + 0xc]
00402cd5  ffd7                 CALL EDI
00402cd7  a190924000           MOV EAX,[0x00409290]
00402cdc  ff7010               PUSH dword ptr [EAX + 0x10]
00402cdf  6a00                 PUSH 0x0
00402ce1  ff359c924000         PUSH dword ptr [0x0040929c]
00402ce7  ff1588604000         CALL dword ptr [0x00406088]
00402ced  a194924000           MOV EAX,[0x00409294]
00402cf2  8b1598924000         MOV EDX,dword ptr [0x00409298]
00402cf8  8d0480               LEA EAX,[EAX + EAX*0x4]
00402cfb  c1e002               SHL EAX,0x2
00402cfe  8bc8                 MOV ECX,EAX
00402d00  a190924000           MOV EAX,[0x00409290]
00402d05  2bc8                 SUB ECX,EAX
00402d07  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
00402d0b  51                   PUSH ECX
00402d0c  8d4814               LEA ECX,[EAX + 0x14]
00402d0f  51                   PUSH ECX
00402d10  50                   PUSH EAX
00402d11  e80a190000           CALL 0x00404620
00402d16  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d19  83c40c               ADD ESP,0xc
00402d1c  ff0d94924000         DEC dword ptr [0x00409294]
00402d22  3b0590924000         CMP EAX,dword ptr [0x00409290]
00402d28  7603                 JBE 0x00402d2d
00402d2a  83e814               SUB EAX,0x14
00402d2d  8b0d98924000         MOV ECX,dword ptr [0x00409298]
00402d33  890d8c924000         MOV dword ptr [0x0040928c],ECX
00402d39  eb03                 JMP 0x00402d3e
00402d3b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d3e  a390924000           MOV [0x00409290],EAX
00402d43  893588924000         MOV dword ptr [0x00409288],ESI
00402d49  5f                   POP EDI
00402d4a  5e                   POP ESI
00402d4b  5b                   POP EBX
00402d4c  c9                   LEAVE
00402d4d  c3                   RET

; ==== FUNCTION FUN_00402d4e entry=00402d4e sig=int * __cdecl FUN_00402d4e(uint * param_1)
00402d4e  55                   PUSH EBP
00402d4f  8bec                 MOV EBP,ESP
00402d51  83ec14               SUB ESP,0x14
00402d54  a194924000           MOV EAX,[0x00409294]
00402d59  8b1598924000         MOV EDX,dword ptr [0x00409298]
00402d5f  53                   PUSH EBX
00402d60  56                   PUSH ESI
00402d61  8d0480               LEA EAX,[EAX + EAX*0x4]
00402d64  57                   PUSH EDI
00402d65  8d3c82               LEA EDI,[EDX + EAX*0x4]
00402d68  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d6b  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402d6e  8d4817               LEA ECX,[EAX + 0x17]
00402d71  83e1f0               AND ECX,0xfffffff0
00402d74  894df0               MOV dword ptr [EBP + -0x10],ECX
00402d77  c1f904               SAR ECX,0x4
00402d7a  49                   DEC ECX
00402d7b  83f920               CMP ECX,0x20
00402d7e  7d0e                 JGE 0x00402d8e
00402d80  83ceff               OR ESI,0xffffffff
00402d83  d3ee                 SHR ESI,CL
00402d85  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00402d89  8975f4               MOV dword ptr [EBP + -0xc],ESI
00402d8c  eb10                 JMP 0x00402d9e
00402d8e  83c1e0               ADD ECX,-0x20
00402d91  83c8ff               OR EAX,0xffffffff
00402d94  33f6                 XOR ESI,ESI
00402d96  d3e8                 SHR EAX,CL
00402d98  8975f4               MOV dword ptr [EBP + -0xc],ESI
00402d9b  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402d9e  a18c924000           MOV EAX,[0x0040928c]
00402da3  8bd8                 MOV EBX,EAX
00402da5  3bdf                 CMP EBX,EDI
00402da7  895d08               MOV dword ptr [EBP + 0x8],EBX
00402daa  7319                 JNC 0x00402dc5
00402dac  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00402daf  8b3b                 MOV EDI,dword ptr [EBX]
00402db1  234df8               AND ECX,dword ptr [EBP + -0x8]
00402db4  23fe                 AND EDI,ESI
00402db6  0bcf                 OR ECX,EDI
00402db8  750b                 JNZ 0x00402dc5
00402dba  83c314               ADD EBX,0x14
00402dbd  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402dc0  895d08               MOV dword ptr [EBP + 0x8],EBX
00402dc3  72e7                 JC 0x00402dac
00402dc5  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402dc8  7579                 JNZ 0x00402e43
00402dca  8bda                 MOV EBX,EDX
00402dcc  3bd8                 CMP EBX,EAX
00402dce  895d08               MOV dword ptr [EBP + 0x8],EBX
00402dd1  7315                 JNC 0x00402de8
00402dd3  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00402dd6  8b3b                 MOV EDI,dword ptr [EBX]
00402dd8  234df8               AND ECX,dword ptr [EBP + -0x8]
00402ddb  23fe                 AND EDI,ESI
00402ddd  0bcf                 OR ECX,EDI
00402ddf  7505                 JNZ 0x00402de6
00402de1  83c314               ADD EBX,0x14
00402de4  ebe6                 JMP 0x00402dcc
00402de6  3bd8                 CMP EBX,EAX
00402de8  7559                 JNZ 0x00402e43
00402dea  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402ded  7311                 JNC 0x00402e00
00402def  837b0800             CMP dword ptr [EBX + 0x8],0x0
00402df3  7508                 JNZ 0x00402dfd
00402df5  83c314               ADD EBX,0x14
00402df8  895d08               MOV dword ptr [EBP + 0x8],EBX
00402dfb  ebed                 JMP 0x00402dea
00402dfd  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402e00  7526                 JNZ 0x00402e28
00402e02  8bda                 MOV EBX,EDX
00402e04  3bd8                 CMP EBX,EAX
00402e06  895d08               MOV dword ptr [EBP + 0x8],EBX
00402e09  730d                 JNC 0x00402e18
00402e0b  837b0800             CMP dword ptr [EBX + 0x8],0x0
00402e0f  7505                 JNZ 0x00402e16
00402e11  83c314               ADD EBX,0x14
00402e14  ebee                 JMP 0x00402e04
00402e16  3bd8                 CMP EBX,EAX
00402e18  750e                 JNZ 0x00402e28
00402e1a  e838020000           CALL 0x00403057
00402e1f  8bd8                 MOV EBX,EAX
00402e21  85db                 TEST EBX,EBX
00402e23  895d08               MOV dword ptr [EBP + 0x8],EBX
00402e26  7414                 JZ 0x00402e3c
00402e28  53                   PUSH EBX
00402e29  e8da020000           CALL 0x00403108
00402e2e  59                   POP ECX
00402e2f  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
00402e32  8901                 MOV dword ptr [ECX],EAX
00402e34  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00402e37  8338ff               CMP dword ptr [EAX],-0x1
00402e3a  7507                 JNZ 0x00402e43
00402e3c  33c0                 XOR EAX,EAX
00402e3e  e90f020000           JMP 0x00403052
00402e43  891d8c924000         MOV dword ptr [0x0040928c],EBX
00402e49  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00402e4c  8b10                 MOV EDX,dword ptr [EAX]
00402e4e  83faff               CMP EDX,-0x1
00402e51  8955fc               MOV dword ptr [EBP + -0x4],EDX
00402e54  7414                 JZ 0x00402e6a
00402e56  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00402e5d  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
00402e61  234df8               AND ECX,dword ptr [EBP + -0x8]
00402e64  23fe                 AND EDI,ESI
00402e66  0bcf                 OR ECX,EDI
00402e68  7537                 JNZ 0x00402ea1
00402e6a  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
00402e70  8b7044               MOV ESI,dword ptr [EAX + 0x44]
00402e73  2355f8               AND EDX,dword ptr [EBP + -0x8]
00402e76  2375f4               AND ESI,dword ptr [EBP + -0xc]
00402e79  8365fc00             AND dword ptr [EBP + -0x4],0x0
00402e7d  8d4844               LEA ECX,[EAX + 0x44]
00402e80  0bd6                 OR EDX,ESI
00402e82  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00402e85  7517                 JNZ 0x00402e9e
00402e87  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
00402e8d  ff45fc               INC dword ptr [EBP + -0x4]
00402e90  2355f8               AND EDX,dword ptr [EBP + -0x8]
00402e93  83c104               ADD ECX,0x4
00402e96  8bfe                 MOV EDI,ESI
00402e98  2339                 AND EDI,dword ptr [ECX]
00402e9a  0bd7                 OR EDX,EDI
00402e9c  74e9                 JZ 0x00402e87
00402e9e  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00402ea1  8bca                 MOV ECX,EDX
00402ea3  33ff                 XOR EDI,EDI
00402ea5  69c904020000         IMUL ECX,ECX,0x204
00402eab  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00402eb2  894df4               MOV dword ptr [EBP + -0xc],ECX
00402eb5  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
00402eb9  23ce                 AND ECX,ESI
00402ebb  750d                 JNZ 0x00402eca
00402ebd  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00402ec4  6a20                 PUSH 0x20
00402ec6  234df8               AND ECX,dword ptr [EBP + -0x8]
00402ec9  5f                   POP EDI
00402eca  85c9                 TEST ECX,ECX
00402ecc  7c05                 JL 0x00402ed3
00402ece  d1e1                 SHL ECX,0x1
00402ed0  47                   INC EDI
00402ed1  ebf7                 JMP 0x00402eca
00402ed3  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00402ed6  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
00402eda  8b0a                 MOV ECX,dword ptr [EDX]
00402edc  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00402edf  8bf1                 MOV ESI,ECX
00402ee1  894df8               MOV dword ptr [EBP + -0x8],ECX
00402ee4  c1fe04               SAR ESI,0x4
00402ee7  4e                   DEC ESI
00402ee8  83fe3f               CMP ESI,0x3f
00402eeb  7e03                 JLE 0x00402ef0
00402eed  6a3f                 PUSH 0x3f
00402eef  5e                   POP ESI
00402ef0  3bf7                 CMP ESI,EDI
00402ef2  0f840d010000         JZ 0x00403005
00402ef8  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402efb  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00402efe  7561                 JNZ 0x00402f61
00402f00  83ff20               CMP EDI,0x20
00402f03  7d2b                 JGE 0x00402f30
00402f05  bb00000080           MOV EBX,0x80000000
00402f0a  8bcf                 MOV ECX,EDI
00402f0c  d3eb                 SHR EBX,CL
00402f0e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402f11  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00402f15  f7d3                 NOT EBX
00402f17  895dec               MOV dword ptr [EBP + -0x14],EBX
00402f1a  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
00402f1e  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
00402f22  fe0f                 DEC byte ptr [EDI]
00402f24  7538                 JNZ 0x00402f5e
00402f26  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402f29  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00402f2c  210b                 AND dword ptr [EBX],ECX
00402f2e  eb31                 JMP 0x00402f61
00402f30  8d4fe0               LEA ECX,[EDI + -0x20]
00402f33  bb00000080           MOV EBX,0x80000000
00402f38  d3eb                 SHR EBX,CL
00402f3a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402f3d  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00402f41  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
00402f48  f7d3                 NOT EBX
00402f4a  2119                 AND dword ptr [ECX],EBX
00402f4c  fe0f                 DEC byte ptr [EDI]
00402f4e  895dec               MOV dword ptr [EBP + -0x14],EBX
00402f51  750b                 JNZ 0x00402f5e
00402f53  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402f56  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00402f59  214b04               AND dword ptr [EBX + 0x4],ECX
00402f5c  eb03                 JMP 0x00402f61
00402f5e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402f61  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00402f64  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
00402f67  837df800             CMP dword ptr [EBP + -0x8],0x0
00402f6b  897904               MOV dword ptr [ECX + 0x4],EDI
00402f6e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402f71  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
00402f74  897908               MOV dword ptr [ECX + 0x8],EDI
00402f77  0f8494000000         JZ 0x00403011
00402f7d  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00402f80  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
00402f84  8d0cf1               LEA ECX,[ECX + ESI*0x8]
00402f87  897a04               MOV dword ptr [EDX + 0x4],EDI
00402f8a  894a08               MOV dword ptr [EDX + 0x8],ECX
00402f8d  895104               MOV dword ptr [ECX + 0x4],EDX
00402f90  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402f93  895108               MOV dword ptr [ECX + 0x8],EDX
00402f96  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402f99  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00402f9c  7564                 JNZ 0x00403002
00402f9e  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
00402fa2  83fe20               CMP ESI,0x20
00402fa5  884d0b               MOV byte ptr [EBP + 0xb],CL
00402fa8  7d29                 JGE 0x00402fd3
00402faa  fec1                 INC CL
00402fac  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00402fb0  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00402fb4  750b                 JNZ 0x00402fc1
00402fb6  bf00000080           MOV EDI,0x80000000
00402fbb  8bce                 MOV ECX,ESI
00402fbd  d3ef                 SHR EDI,CL
00402fbf  093b                 OR dword ptr [EBX],EDI
00402fc1  bf00000080           MOV EDI,0x80000000
00402fc6  8bce                 MOV ECX,ESI
00402fc8  d3ef                 SHR EDI,CL
00402fca  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402fcd  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
00402fd1  eb2f                 JMP 0x00403002
00402fd3  fec1                 INC CL
00402fd5  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00402fd9  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00402fdd  750d                 JNZ 0x00402fec
00402fdf  8d4ee0               LEA ECX,[ESI + -0x20]
00402fe2  bf00000080           MOV EDI,0x80000000
00402fe7  d3ef                 SHR EDI,CL
00402fe9  097b04               OR dword ptr [EBX + 0x4],EDI
00402fec  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402fef  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
00402ff6  8d4ee0               LEA ECX,[ESI + -0x20]
00402ff9  be00000080           MOV ESI,0x80000000
00402ffe  d3ee                 SHR ESI,CL
00403000  0937                 OR dword ptr [EDI],ESI
00403002  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403005  85c9                 TEST ECX,ECX
00403007  740b                 JZ 0x00403014
00403009  890a                 MOV dword ptr [EDX],ECX
0040300b  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
0040300f  eb03                 JMP 0x00403014
00403011  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403014  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00403017  03d1                 ADD EDX,ECX
00403019  8d4e01               LEA ECX,[ESI + 0x1]
0040301c  890a                 MOV dword ptr [EDX],ECX
0040301e  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
00403022  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00403025  8b0e                 MOV ECX,dword ptr [ESI]
00403027  85c9                 TEST ECX,ECX
00403029  8d7901               LEA EDI,[ECX + 0x1]
0040302c  893e                 MOV dword ptr [ESI],EDI
0040302e  751a                 JNZ 0x0040304a
00403030  3b1d90924000         CMP EBX,dword ptr [0x00409290]
00403036  7512                 JNZ 0x0040304a
00403038  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040303b  3b0d88924000         CMP ECX,dword ptr [0x00409288]
00403041  7507                 JNZ 0x0040304a
00403043  83259092400000       AND dword ptr [0x00409290],0x0
0040304a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040304d  8908                 MOV dword ptr [EAX],ECX
0040304f  8d4204               LEA EAX,[EDX + 0x4]
00403052  5f                   POP EDI
00403053  5e                   POP ESI
00403054  5b                   POP EBX
00403055  c9                   LEAVE
00403056  c3                   RET

; ==== FUNCTION FUN_00403057 entry=00403057 sig=undefined4 * __stdcall FUN_00403057(void)
00403057  a194924000           MOV EAX,[0x00409294]
0040305c  8b0d84924000         MOV ECX,dword ptr [0x00409284]
00403062  56                   PUSH ESI
00403063  57                   PUSH EDI
00403064  33ff                 XOR EDI,EDI
00403066  3bc1                 CMP EAX,ECX
00403068  7530                 JNZ 0x0040309a
0040306a  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
0040306e  c1e002               SHL EAX,0x2
00403071  50                   PUSH EAX
00403072  ff3598924000         PUSH dword ptr [0x00409298]
00403078  57                   PUSH EDI
00403079  ff359c924000         PUSH dword ptr [0x0040929c]
0040307f  ff15b8604000         CALL dword ptr [0x004060b8]
00403085  3bc7                 CMP EAX,EDI
00403087  7461                 JZ 0x004030ea
00403089  83058492400010       ADD dword ptr [0x00409284],0x10
00403090  a398924000           MOV [0x00409298],EAX
00403095  a194924000           MOV EAX,[0x00409294]
0040309a  8b0d98924000         MOV ECX,dword ptr [0x00409298]
004030a0  68c4410000           PUSH 0x41c4
004030a5  6a08                 PUSH 0x8
004030a7  8d0480               LEA EAX,[EAX + EAX*0x4]
004030aa  ff359c924000         PUSH dword ptr [0x0040929c]
004030b0  8d3481               LEA ESI,[ECX + EAX*0x4]
004030b3  ff158c604000         CALL dword ptr [0x0040608c]
004030b9  3bc7                 CMP EAX,EDI
004030bb  894610               MOV dword ptr [ESI + 0x10],EAX
004030be  742a                 JZ 0x004030ea
004030c0  6a04                 PUSH 0x4
004030c2  6800200000           PUSH 0x2000
004030c7  6800001000           PUSH 0x100000
004030cc  57                   PUSH EDI
004030cd  ff15cc604000         CALL dword ptr [0x004060cc]
004030d3  3bc7                 CMP EAX,EDI
004030d5  89460c               MOV dword ptr [ESI + 0xc],EAX
004030d8  7514                 JNZ 0x004030ee
004030da  ff7610               PUSH dword ptr [ESI + 0x10]
004030dd  57                   PUSH EDI
004030de  ff359c924000         PUSH dword ptr [0x0040929c]
004030e4  ff1588604000         CALL dword ptr [0x00406088]
004030ea  33c0                 XOR EAX,EAX
004030ec  eb17                 JMP 0x00403105
004030ee  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
004030f2  893e                 MOV dword ptr [ESI],EDI
004030f4  897e04               MOV dword ptr [ESI + 0x4],EDI
004030f7  ff0594924000         INC dword ptr [0x00409294]
004030fd  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00403100  8308ff               OR dword ptr [EAX],0xffffffff
00403103  8bc6                 MOV EAX,ESI
00403105  5f                   POP EDI
00403106  5e                   POP ESI
00403107  c3                   RET

; ==== FUNCTION FUN_00403108 entry=00403108 sig=int __cdecl FUN_00403108(int param_1)
00403108  55                   PUSH EBP
00403109  8bec                 MOV EBP,ESP
0040310b  51                   PUSH ECX
0040310c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040310f  53                   PUSH EBX
00403110  56                   PUSH ESI
00403111  57                   PUSH EDI
00403112  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00403115  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00403118  33db                 XOR EBX,EBX
0040311a  85c0                 TEST EAX,EAX
0040311c  7c05                 JL 0x00403123
0040311e  d1e0                 SHL EAX,0x1
00403120  43                   INC EBX
00403121  ebf7                 JMP 0x0040311a
00403123  8bc3                 MOV EAX,EBX
00403125  6a3f                 PUSH 0x3f
00403127  69c004020000         IMUL EAX,EAX,0x204
0040312d  5a                   POP EDX
0040312e  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00403135  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403138  894008               MOV dword ptr [EAX + 0x8],EAX
0040313b  894004               MOV dword ptr [EAX + 0x4],EAX
0040313e  83c008               ADD EAX,0x8
00403141  4a                   DEC EDX
00403142  75f4                 JNZ 0x00403138
00403144  8bfb                 MOV EDI,EBX
00403146  6a04                 PUSH 0x4
00403148  c1e70f               SHL EDI,0xf
0040314b  03790c               ADD EDI,dword ptr [ECX + 0xc]
0040314e  6800100000           PUSH 0x1000
00403153  6800800000           PUSH 0x8000
00403158  57                   PUSH EDI
00403159  ff15cc604000         CALL dword ptr [0x004060cc]
0040315f  85c0                 TEST EAX,EAX
00403161  7508                 JNZ 0x0040316b
00403163  83c8ff               OR EAX,0xffffffff
00403166  e993000000           JMP 0x004031fe
0040316b  8d9700700000         LEA EDX,[EDI + 0x7000]
00403171  3bfa                 CMP EDI,EDX
00403173  773c                 JA 0x004031b1
00403175  8d4710               LEA EAX,[EDI + 0x10]
00403178  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
0040317c  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
00403183  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
00403189  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
00403190  8908                 MOV dword ptr [EAX],ECX
00403192  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
00403198  894804               MOV dword ptr [EAX + 0x4],ECX
0040319b  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
004031a5  0500100000           ADD EAX,0x1000
004031aa  8d48f0               LEA ECX,[EAX + -0x10]
004031ad  3bca                 CMP ECX,EDX
004031af  76c7                 JBE 0x00403178
004031b1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004031b4  8d4f0c               LEA ECX,[EDI + 0xc]
004031b7  05f8010000           ADD EAX,0x1f8
004031bc  6a01                 PUSH 0x1
004031be  5f                   POP EDI
004031bf  894804               MOV dword ptr [EAX + 0x4],ECX
004031c2  894108               MOV dword ptr [ECX + 0x8],EAX
004031c5  8d4a0c               LEA ECX,[EDX + 0xc]
004031c8  894808               MOV dword ptr [EAX + 0x8],ECX
004031cb  894104               MOV dword ptr [ECX + 0x4],EAX
004031ce  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
004031d3  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
004031da  8a4643               MOV AL,byte ptr [ESI + 0x43]
004031dd  8ac8                 MOV CL,AL
004031df  fec1                 INC CL
004031e1  84c0                 TEST AL,AL
004031e3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004031e6  884e43               MOV byte ptr [ESI + 0x43],CL
004031e9  7503                 JNZ 0x004031ee
004031eb  097804               OR dword ptr [EAX + 0x4],EDI
004031ee  ba00000080           MOV EDX,0x80000000
004031f3  8bcb                 MOV ECX,EBX
004031f5  d3ea                 SHR EDX,CL
004031f7  f7d2                 NOT EDX
004031f9  215008               AND dword ptr [EAX + 0x8],EDX
004031fc  8bc3                 MOV EAX,EBX
004031fe  5f                   POP EDI
004031ff  5e                   POP ESI
00403200  5b                   POP EBX
00403201  c9                   LEAVE
00403202  c3                   RET

; ==== FUNCTION FUN_00403203 entry=00403203 sig=undefined4 __cdecl FUN_00403203(undefined4 param_1)
00403203  a1d87e4000           MOV EAX,[0x00407ed8]
00403208  85c0                 TEST EAX,EAX
0040320a  740f                 JZ 0x0040321b
0040320c  ff742404             PUSH dword ptr [ESP + 0x4]
00403210  ffd0                 CALL EAX
00403212  85c0                 TEST EAX,EAX
00403214  59                   POP ECX
00403215  7404                 JZ 0x0040321b
00403217  6a01                 PUSH 0x1
00403219  58                   POP EAX
0040321a  c3                   RET
0040321b  33c0                 XOR EAX,EAX
0040321d  c3                   RET

; ==== FUNCTION FUN_0040321e entry=0040321e sig=int __cdecl FUN_0040321e(int * param_1, byte * param_2, undefined4 * param_3)
0040321e  55                   PUSH EBP
0040321f  8bec                 MOV EBP,ESP
00403221  81ec48020000         SUB ESP,0x248
00403227  53                   PUSH EBX
00403228  56                   PUSH ESI
00403229  57                   PUSH EDI
0040322a  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040322d  33f6                 XOR ESI,ESI
0040322f  8a1f                 MOV BL,byte ptr [EDI]
00403231  47                   INC EDI
00403232  84db                 TEST BL,BL
00403234  8975f4               MOV dword ptr [EBP + -0xc],ESI
00403237  8975ec               MOV dword ptr [EBP + -0x14],ESI
0040323a  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040323d  0f84f4060000         JZ 0x00403937
00403243  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403246  33d2                 XOR EDX,EDX
00403248  eb08                 JMP 0x00403252
0040324a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040324d  8b75d0               MOV ESI,dword ptr [EBP + -0x30]
00403250  33d2                 XOR EDX,EDX
00403252  3955ec               CMP dword ptr [EBP + -0x14],EDX
00403255  0f8cdc060000         JL 0x00403937
0040325b  80fb20               CMP BL,0x20
0040325e  7c13                 JL 0x00403273
00403260  80fb78               CMP BL,0x78
00403263  7f0e                 JG 0x00403273
00403265  0fbec3               MOVSX EAX,BL
00403268  8a802c614000         MOV AL,byte ptr [EAX + 0x40612c]
0040326e  83e00f               AND EAX,0xf
00403271  eb02                 JMP 0x00403275
00403273  33c0                 XOR EAX,EAX
00403275  0fbe84c64c614000     MOVSX EAX,byte ptr [ESI + EAX*0x8 + 0x40614c]
0040327d  c1f804               SAR EAX,0x4
00403280  83f807               CMP EAX,0x7
00403283  8945d0               MOV dword ptr [EBP + -0x30],EAX
00403286  0f879a060000         JA 0x00403926
switchD_0040328c::switchD:
0040328c  ff24853f394000       JMP dword ptr [EAX*0x4 + 0x40393f]
switchD_0040328c::caseD_1:
00403293  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
00403297  8955cc               MOV dword ptr [EBP + -0x34],EDX
0040329a  8955d8               MOV dword ptr [EBP + -0x28],EDX
0040329d  8955e0               MOV dword ptr [EBP + -0x20],EDX
004032a0  8955e4               MOV dword ptr [EBP + -0x1c],EDX
004032a3  8955fc               MOV dword ptr [EBP + -0x4],EDX
004032a6  8955dc               MOV dword ptr [EBP + -0x24],EDX
004032a9  e978060000           JMP 0x00403926
switchD_0040328c::caseD_2:
004032ae  0fbec3               MOVSX EAX,BL
004032b1  83e820               SUB EAX,0x20
004032b4  743b                 JZ 0x004032f1
004032b6  83e803               SUB EAX,0x3
004032b9  742d                 JZ 0x004032e8
004032bb  83e808               SUB EAX,0x8
004032be  741f                 JZ 0x004032df
004032c0  48                   DEC EAX
004032c1  48                   DEC EAX
004032c2  7412                 JZ 0x004032d6
004032c4  83e803               SUB EAX,0x3
004032c7  0f8559060000         JNZ 0x00403926
004032cd  834dfc08             OR dword ptr [EBP + -0x4],0x8
004032d1  e950060000           JMP 0x00403926
004032d6  834dfc04             OR dword ptr [EBP + -0x4],0x4
004032da  e947060000           JMP 0x00403926
004032df  834dfc01             OR dword ptr [EBP + -0x4],0x1
004032e3  e93e060000           JMP 0x00403926
004032e8  804dfc80             OR byte ptr [EBP + -0x4],0x80
004032ec  e935060000           JMP 0x00403926
004032f1  834dfc02             OR dword ptr [EBP + -0x4],0x2
004032f5  e92c060000           JMP 0x00403926
switchD_0040328c::caseD_3:
004032fa  80fb2a               CMP BL,0x2a
004032fd  7523                 JNZ 0x00403322
004032ff  8d4510               LEA EAX,[EBP + 0x10]
00403302  50                   PUSH EAX
00403303  e8f5060000           CALL 0x004039fd
00403308  85c0                 TEST EAX,EAX
0040330a  59                   POP ECX
0040330b  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040330e  0f8d12060000         JGE 0x00403926
00403314  834dfc04             OR dword ptr [EBP + -0x4],0x4
00403318  f7d8                 NEG EAX
0040331a  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040331d  e904060000           JMP 0x00403926
00403322  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00403325  0fbecb               MOVSX ECX,BL
00403328  8d0480               LEA EAX,[EAX + EAX*0x4]
0040332b  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
0040332f  ebe9                 JMP 0x0040331a
switchD_0040328c::caseD_4:
00403331  8955f0               MOV dword ptr [EBP + -0x10],EDX
00403334  e9ed050000           JMP 0x00403926
switchD_0040328c::caseD_5:
00403339  80fb2a               CMP BL,0x2a
0040333c  751e                 JNZ 0x0040335c
0040333e  8d4510               LEA EAX,[EBP + 0x10]
00403341  50                   PUSH EAX
00403342  e8b6060000           CALL 0x004039fd
00403347  85c0                 TEST EAX,EAX
00403349  59                   POP ECX
0040334a  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040334d  0f8dd3050000         JGE 0x00403926
00403353  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
00403357  e9ca050000           JMP 0x00403926
0040335c  8d0489               LEA EAX,[ECX + ECX*0x4]
0040335f  0fbecb               MOVSX ECX,BL
00403362  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
00403366  8945f0               MOV dword ptr [EBP + -0x10],EAX
00403369  e9b8050000           JMP 0x00403926
switchD_0040328c::caseD_6:
0040336e  80fb49               CMP BL,0x49
00403371  742e                 JZ 0x004033a1
00403373  80fb68               CMP BL,0x68
00403376  7420                 JZ 0x00403398
00403378  80fb6c               CMP BL,0x6c
0040337b  7412                 JZ 0x0040338f
0040337d  80fb77               CMP BL,0x77
00403380  0f85a0050000         JNZ 0x00403926
00403386  804dfd08             OR byte ptr [EBP + -0x3],0x8
0040338a  e997050000           JMP 0x00403926
0040338f  834dfc10             OR dword ptr [EBP + -0x4],0x10
00403393  e98e050000           JMP 0x00403926
00403398  834dfc20             OR dword ptr [EBP + -0x4],0x20
0040339c  e985050000           JMP 0x00403926
004033a1  803f36               CMP byte ptr [EDI],0x36
004033a4  7514                 JNZ 0x004033ba
004033a6  807f0134             CMP byte ptr [EDI + 0x1],0x34
004033aa  750e                 JNZ 0x004033ba
004033ac  47                   INC EDI
004033ad  47                   INC EDI
004033ae  804dfd80             OR byte ptr [EBP + -0x3],0x80
004033b2  897d0c               MOV dword ptr [EBP + 0xc],EDI
004033b5  e96c050000           JMP 0x00403926
004033ba  8955d0               MOV dword ptr [EBP + -0x30],EDX
switchD_0040328c::caseD_0:
004033bd  8b0dd8774000         MOV ECX,dword ptr [0x004077d8]
004033c3  8955dc               MOV dword ptr [EBP + -0x24],EDX
004033c6  0fb6c3               MOVZX EAX,BL
004033c9  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004033ce  7419                 JZ 0x004033e9
004033d0  8d45ec               LEA EAX,[EBP + -0x14]
004033d3  50                   PUSH EAX
004033d4  ff7508               PUSH dword ptr [EBP + 0x8]
004033d7  0fbec3               MOVSX EAX,BL
004033da  50                   PUSH EAX
004033db  e87f050000           CALL 0x0040395f
004033e0  8a1f                 MOV BL,byte ptr [EDI]
004033e2  83c40c               ADD ESP,0xc
004033e5  47                   INC EDI
004033e6  897d0c               MOV dword ptr [EBP + 0xc],EDI
004033e9  8d45ec               LEA EAX,[EBP + -0x14]
004033ec  50                   PUSH EAX
004033ed  ff7508               PUSH dword ptr [EBP + 0x8]
004033f0  0fbec3               MOVSX EAX,BL
004033f3  50                   PUSH EAX
004033f4  e866050000           CALL 0x0040395f
004033f9  83c40c               ADD ESP,0xc
004033fc  e925050000           JMP 0x00403926
switchD_0040328c::caseD_7:
00403401  0fbec3               MOVSX EAX,BL
00403404  83f867               CMP EAX,0x67
00403407  0f8f1c020000         JG 0x00403629
0040340d  83f865               CMP EAX,0x65
00403410  0f8d96000000         JGE 0x004034ac
00403416  83f858               CMP EAX,0x58
00403419  0f8feb000000         JG 0x0040350a
0040341f  0f8478020000         JZ 0x0040369d
00403425  83e843               SUB EAX,0x43
00403428  0f849f000000         JZ 0x004034cd
0040342e  48                   DEC EAX
0040342f  48                   DEC EAX
00403430  7470                 JZ 0x004034a2
00403432  48                   DEC EAX
00403433  48                   DEC EAX
00403434  746c                 JZ 0x004034a2
00403436  83e80c               SUB EAX,0xc
00403439  0f85e9030000         JNZ 0x00403828
0040343f  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
00403445  7504                 JNZ 0x0040344b
00403447  804dfd08             OR byte ptr [EBP + -0x3],0x8
0040344b  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
0040344e  83feff               CMP ESI,-0x1
00403451  7505                 JNZ 0x00403458
00403453  beffffff7f           MOV ESI,0x7fffffff
00403458  8d4510               LEA EAX,[EBP + 0x10]
0040345b  50                   PUSH EAX
0040345c  e89c050000           CALL 0x004039fd
00403461  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
00403467  59                   POP ECX
00403468  8bc8                 MOV ECX,EAX
0040346a  894df8               MOV dword ptr [EBP + -0x8],ECX
0040346d  0f84fe010000         JZ 0x00403671
00403473  85c9                 TEST ECX,ECX
00403475  7509                 JNZ 0x00403480
00403477  8b0d14744000         MOV ECX,dword ptr [0x00407414]
0040347d  894df8               MOV dword ptr [EBP + -0x8],ECX
00403480  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
00403487  8bc1                 MOV EAX,ECX
00403489  8bd6                 MOV EDX,ESI
0040348b  4e                   DEC ESI
0040348c  85d2                 TEST EDX,EDX
0040348e  0f84d4010000         JZ 0x00403668
00403494  66833800             CMP word ptr [EAX],0x0
00403498  0f84ca010000         JZ 0x00403668
0040349e  40                   INC EAX
0040349f  40                   INC EAX
004034a0  ebe7                 JMP 0x00403489
004034a2  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
004034a9  80c320               ADD BL,0x20
004034ac  834dfc40             OR dword ptr [EBP + -0x4],0x40
004034b0  8dbdb8fdffff         LEA EDI,[EBP + 0xfffffdb8]
004034b6  3bca                 CMP ECX,EDX
004034b8  897df8               MOV dword ptr [EBP + -0x8],EDI
004034bb  0f8dcf000000         JGE 0x00403590
004034c1  c745f006000000       MOV dword ptr [EBP + -0x10],0x6
004034c8  e9d1000000           JMP 0x0040359e
004034cd  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
004034d3  7504                 JNZ 0x004034d9
004034d5  804dfd08             OR byte ptr [EBP + -0x3],0x8
004034d9  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
004034df  8d4510               LEA EAX,[EBP + 0x10]
004034e2  50                   PUSH EAX
004034e3  743b                 JZ 0x00403520
004034e5  e830050000           CALL 0x00403a1a
004034ea  50                   PUSH EAX
004034eb  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004034f1  50                   PUSH EAX
004034f2  e8e4140000           CALL 0x004049db
004034f7  83c40c               ADD ESP,0xc
004034fa  8945f4               MOV dword ptr [EBP + -0xc],EAX
004034fd  85c0                 TEST EAX,EAX
004034ff  7d32                 JGE 0x00403533
00403501  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
00403508  eb29                 JMP 0x00403533
0040350a  83e85a               SUB EAX,0x5a
0040350d  7432                 JZ 0x00403541
0040350f  83e809               SUB EAX,0x9
00403512  74c5                 JZ 0x004034d9
00403514  48                   DEC EAX
00403515  0f84e8010000         JZ 0x00403703
0040351b  e908030000           JMP 0x00403828
00403520  e8d8040000           CALL 0x004039fd
00403525  59                   POP ECX
00403526  8885b8fdffff         MOV byte ptr [EBP + 0xfffffdb8],AL
0040352c  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00403533  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00403539  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040353c  e9e7020000           JMP 0x00403828
00403541  8d4510               LEA EAX,[EBP + 0x10]
00403544  50                   PUSH EAX
00403545  e8b3040000           CALL 0x004039fd
0040354a  85c0                 TEST EAX,EAX
0040354c  59                   POP ECX
0040354d  7433                 JZ 0x00403582
0040354f  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00403552  85c9                 TEST ECX,ECX
00403554  742c                 JZ 0x00403582
00403556  f645fd08             TEST byte ptr [EBP + -0x3],0x8
0040355a  7417                 JZ 0x00403573
0040355c  0fbf00               MOVSX EAX,word ptr [EAX]
0040355f  d1e8                 SHR EAX,0x1
00403561  894df8               MOV dword ptr [EBP + -0x8],ECX
00403564  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403567  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
0040356e  e9b5020000           JMP 0x00403828
00403573  8365dc00             AND dword ptr [EBP + -0x24],0x0
00403577  894df8               MOV dword ptr [EBP + -0x8],ECX
0040357a  0fbf00               MOVSX EAX,word ptr [EAX]
0040357d  e9a3020000           JMP 0x00403825
00403582  a110744000           MOV EAX,[0x00407410]
00403587  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040358a  50                   PUSH EAX
0040358b  e98e000000           JMP 0x0040361e
00403590  750c                 JNZ 0x0040359e
00403592  80fb67               CMP BL,0x67
00403595  7507                 JNZ 0x0040359e
00403597  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040359e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004035a1  ff75cc               PUSH dword ptr [EBP + -0x34]
004035a4  83c008               ADD EAX,0x8
004035a7  894510               MOV dword ptr [EBP + 0x10],EAX
004035aa  ff75f0               PUSH dword ptr [EBP + -0x10]
004035ad  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
004035b0  894db8               MOV dword ptr [EBP + -0x48],ECX
004035b3  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004035b6  8945bc               MOV dword ptr [EBP + -0x44],EAX
004035b9  0fbec3               MOVSX EAX,BL
004035bc  50                   PUSH EAX
004035bd  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004035c3  50                   PUSH EAX
004035c4  8d45b8               LEA EAX,[EBP + -0x48]
004035c7  50                   PUSH EAX
004035c8  ff15c0774000         CALL dword ptr [0x004077c0]
004035ce  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
004035d1  83c414               ADD ESP,0x14
004035d4  81e680000000         AND ESI,0x80
004035da  7414                 JZ 0x004035f0
004035dc  837df000             CMP dword ptr [EBP + -0x10],0x0
004035e0  750e                 JNZ 0x004035f0
004035e2  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004035e8  50                   PUSH EAX
004035e9  ff15cc774000         CALL dword ptr [0x004077cc]
004035ef  59                   POP ECX
004035f0  80fb67               CMP BL,0x67
004035f3  7512                 JNZ 0x00403607
004035f5  85f6                 TEST ESI,ESI
004035f7  750e                 JNZ 0x00403607
004035f9  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004035ff  50                   PUSH EAX
00403600  ff15c4774000         CALL dword ptr [0x004077c4]
00403606  59                   POP ECX
00403607  80bdb8fdffff2d       CMP byte ptr [EBP + 0xfffffdb8],0x2d
0040360e  750d                 JNZ 0x0040361d
00403610  804dfd01             OR byte ptr [EBP + -0x3],0x1
00403614  8dbdb9fdffff         LEA EDI,[EBP + 0xfffffdb9]
0040361a  897df8               MOV dword ptr [EBP + -0x8],EDI
0040361d  57                   PUSH EDI
0040361e  e83d130000           CALL 0x00404960
00403623  59                   POP ECX
00403624  e9fc010000           JMP 0x00403825
00403629  83e869               SUB EAX,0x69
0040362c  0f84d1000000         JZ 0x00403703
00403632  83e805               SUB EAX,0x5
00403635  0f849e000000         JZ 0x004036d9
0040363b  48                   DEC EAX
0040363c  0f8484000000         JZ 0x004036c6
00403642  48                   DEC EAX
00403643  7451                 JZ 0x00403696
00403645  83e803               SUB EAX,0x3
00403648  0f84fdfdffff         JZ 0x0040344b
0040364e  48                   DEC EAX
0040364f  48                   DEC EAX
00403650  0f84b1000000         JZ 0x00403707
00403656  83e803               SUB EAX,0x3
00403659  0f85c9010000         JNZ 0x00403828
0040365f  c745d427000000       MOV dword ptr [EBP + -0x2c],0x27
00403666  eb3c                 JMP 0x004036a4
00403668  2bc1                 SUB EAX,ECX
0040366a  d1f8                 SAR EAX,0x1
0040366c  e9b4010000           JMP 0x00403825
00403671  85c9                 TEST ECX,ECX
00403673  7509                 JNZ 0x0040367e
00403675  8b0d10744000         MOV ECX,dword ptr [0x00407410]
0040367b  894df8               MOV dword ptr [EBP + -0x8],ECX
0040367e  8bc1                 MOV EAX,ECX
00403680  8bd6                 MOV EDX,ESI
00403682  4e                   DEC ESI
00403683  85d2                 TEST EDX,EDX
00403685  7408                 JZ 0x0040368f
00403687  803800               CMP byte ptr [EAX],0x0
0040368a  7403                 JZ 0x0040368f
0040368c  40                   INC EAX
0040368d  ebf1                 JMP 0x00403680
0040368f  2bc1                 SUB EAX,ECX
00403691  e98f010000           JMP 0x00403825
00403696  c745f008000000       MOV dword ptr [EBP + -0x10],0x8
0040369d  c745d407000000       MOV dword ptr [EBP + -0x2c],0x7
004036a4  f645fc80             TEST byte ptr [EBP + -0x4],0x80
004036a8  c745f410000000       MOV dword ptr [EBP + -0xc],0x10
004036af  745d                 JZ 0x0040370e
004036b1  8a45d4               MOV AL,byte ptr [EBP + -0x2c]
004036b4  c645ea30             MOV byte ptr [EBP + -0x16],0x30
004036b8  0451                 ADD AL,0x51
004036ba  c745e402000000       MOV dword ptr [EBP + -0x1c],0x2
004036c1  8845eb               MOV byte ptr [EBP + -0x15],AL
004036c4  eb48                 JMP 0x0040370e
004036c6  f645fc80             TEST byte ptr [EBP + -0x4],0x80
004036ca  c745f408000000       MOV dword ptr [EBP + -0xc],0x8
004036d1  743b                 JZ 0x0040370e
004036d3  804dfd02             OR byte ptr [EBP + -0x3],0x2
004036d7  eb35                 JMP 0x0040370e
004036d9  8d4510               LEA EAX,[EBP + 0x10]
004036dc  50                   PUSH EAX
004036dd  e81b030000           CALL 0x004039fd
004036e2  f645fc20             TEST byte ptr [EBP + -0x4],0x20
004036e6  59                   POP ECX
004036e7  7409                 JZ 0x004036f2
004036e9  668b4dec             MOV CX,word ptr [EBP + -0x14]
004036ed  668908               MOV word ptr [EAX],CX
004036f0  eb05                 JMP 0x004036f7
004036f2  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
004036f5  8908                 MOV dword ptr [EAX],ECX
004036f7  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
004036fe  e923020000           JMP 0x00403926
00403703  834dfc40             OR dword ptr [EBP + -0x4],0x40
00403707  c745f40a000000       MOV dword ptr [EBP + -0xc],0xa
0040370e  f645fd80             TEST byte ptr [EBP + -0x3],0x80
00403712  740c                 JZ 0x00403720
00403714  8d4510               LEA EAX,[EBP + 0x10]
00403717  50                   PUSH EAX
00403718  e8ed020000           CALL 0x00403a0a
0040371d  59                   POP ECX
0040371e  eb41                 JMP 0x00403761
00403720  f645fc20             TEST byte ptr [EBP + -0x4],0x20
00403724  7421                 JZ 0x00403747
00403726  f645fc40             TEST byte ptr [EBP + -0x4],0x40
0040372a  8d4510               LEA EAX,[EBP + 0x10]
0040372d  50                   PUSH EAX
0040372e  740c                 JZ 0x0040373c
00403730  e8c8020000           CALL 0x004039fd
00403735  59                   POP ECX
00403736  0fbfc0               MOVSX EAX,AX
00403739  99                   CDQ
0040373a  eb25                 JMP 0x00403761
0040373c  e8bc020000           CALL 0x004039fd
00403741  59                   POP ECX
00403742  0fb7c0               MOVZX EAX,AX
00403745  ebf2                 JMP 0x00403739
00403747  f645fc40             TEST byte ptr [EBP + -0x4],0x40
0040374b  8d4510               LEA EAX,[EBP + 0x10]
0040374e  50                   PUSH EAX
0040374f  7408                 JZ 0x00403759
00403751  e8a7020000           CALL 0x004039fd
00403756  59                   POP ECX
00403757  ebe0                 JMP 0x00403739
00403759  e89f020000           CALL 0x004039fd
0040375e  59                   POP ECX
0040375f  33d2                 XOR EDX,EDX
00403761  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00403765  741b                 JZ 0x00403782
00403767  85d2                 TEST EDX,EDX
00403769  7f17                 JG 0x00403782
0040376b  7c04                 JL 0x00403771
0040376d  85c0                 TEST EAX,EAX
0040376f  7311                 JNC 0x00403782
00403771  f7d8                 NEG EAX
00403773  83d200               ADC EDX,0x0
00403776  8bf0                 MOV ESI,EAX
00403778  f7da                 NEG EDX
0040377a  804dfd01             OR byte ptr [EBP + -0x3],0x1
0040377e  8bfa                 MOV EDI,EDX
00403780  eb04                 JMP 0x00403786
00403782  8bf0                 MOV ESI,EAX
00403784  8bfa                 MOV EDI,EDX
00403786  f645fd80             TEST byte ptr [EBP + -0x3],0x80
0040378a  7503                 JNZ 0x0040378f
0040378c  83e700               AND EDI,0x0
0040378f  837df000             CMP dword ptr [EBP + -0x10],0x0
00403793  7d09                 JGE 0x0040379e
00403795  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040379c  eb04                 JMP 0x004037a2
0040379e  8365fcf7             AND dword ptr [EBP + -0x4],0xfffffff7
004037a2  8bc6                 MOV EAX,ESI
004037a4  0bc7                 OR EAX,EDI
004037a6  7504                 JNZ 0x004037ac
004037a8  8365e400             AND dword ptr [EBP + -0x1c],0x0
004037ac  8d45b7               LEA EAX,[EBP + -0x49]
004037af  8945f8               MOV dword ptr [EBP + -0x8],EAX
004037b2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004037b5  ff4df0               DEC dword ptr [EBP + -0x10]
004037b8  85c0                 TEST EAX,EAX
004037ba  7f06                 JG 0x004037c2
004037bc  8bc6                 MOV EAX,ESI
004037be  0bc7                 OR EAX,EDI
004037c0  743b                 JZ 0x004037fd
004037c2  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004037c5  99                   CDQ
004037c6  52                   PUSH EDX
004037c7  50                   PUSH EAX
004037c8  57                   PUSH EDI
004037c9  56                   PUSH ESI
004037ca  8945c0               MOV dword ptr [EBP + -0x40],EAX
004037cd  8955c4               MOV dword ptr [EBP + -0x3c],EDX
004037d0  e8eb120000           CALL 0x00404ac0
004037d5  ff75c4               PUSH dword ptr [EBP + -0x3c]
004037d8  8bd8                 MOV EBX,EAX
004037da  83c330               ADD EBX,0x30
004037dd  ff75c0               PUSH dword ptr [EBP + -0x40]
004037e0  57                   PUSH EDI
004037e1  56                   PUSH ESI
004037e2  e869120000           CALL 0x00404a50
004037e7  83fb39               CMP EBX,0x39
004037ea  8bf0                 MOV ESI,EAX
004037ec  8bfa                 MOV EDI,EDX
004037ee  7e03                 JLE 0x004037f3
004037f0  035dd4               ADD EBX,dword ptr [EBP + -0x2c]
004037f3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004037f6  ff4df8               DEC dword ptr [EBP + -0x8]
004037f9  8818                 MOV byte ptr [EAX],BL
004037fb  ebb5                 JMP 0x004037b2
004037fd  8d45b7               LEA EAX,[EBP + -0x49]
00403800  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
00403803  ff45f8               INC dword ptr [EBP + -0x8]
00403806  f645fd02             TEST byte ptr [EBP + -0x3],0x2
0040380a  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040380d  7419                 JZ 0x00403828
0040380f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403812  803930               CMP byte ptr [ECX],0x30
00403815  7504                 JNZ 0x0040381b
00403817  85c0                 TEST EAX,EAX
00403819  750d                 JNZ 0x00403828
0040381b  ff4df8               DEC dword ptr [EBP + -0x8]
0040381e  40                   INC EAX
0040381f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403822  c60130               MOV byte ptr [ECX],0x30
00403825  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403828  837dd800             CMP dword ptr [EBP + -0x28],0x0
0040382c  0f85f4000000         JNZ 0x00403926
00403832  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00403835  f6c340               TEST BL,0x40
00403838  7426                 JZ 0x00403860
0040383a  f6c701               TEST BH,0x1
0040383d  7406                 JZ 0x00403845
0040383f  c645ea2d             MOV byte ptr [EBP + -0x16],0x2d
00403843  eb14                 JMP 0x00403859
00403845  f6c301               TEST BL,0x1
00403848  7406                 JZ 0x00403850
0040384a  c645ea2b             MOV byte ptr [EBP + -0x16],0x2b
0040384e  eb09                 JMP 0x00403859
00403850  f6c302               TEST BL,0x2
00403853  740b                 JZ 0x00403860
00403855  c645ea20             MOV byte ptr [EBP + -0x16],0x20
00403859  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
00403860  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00403863  2b75e4               SUB ESI,dword ptr [EBP + -0x1c]
00403866  2b75f4               SUB ESI,dword ptr [EBP + -0xc]
00403869  f6c30c               TEST BL,0xc
0040386c  7512                 JNZ 0x00403880
0040386e  8d45ec               LEA EAX,[EBP + -0x14]
00403871  50                   PUSH EAX
00403872  ff7508               PUSH dword ptr [EBP + 0x8]
00403875  56                   PUSH ESI
00403876  6a20                 PUSH 0x20
00403878  e817010000           CALL 0x00403994
0040387d  83c410               ADD ESP,0x10
00403880  8d45ec               LEA EAX,[EBP + -0x14]
00403883  50                   PUSH EAX
00403884  8d45ea               LEA EAX,[EBP + -0x16]
00403887  ff7508               PUSH dword ptr [EBP + 0x8]
0040388a  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040388d  50                   PUSH EAX
0040388e  e832010000           CALL 0x004039c5
00403893  83c410               ADD ESP,0x10
00403896  f6c308               TEST BL,0x8
00403899  7417                 JZ 0x004038b2
0040389b  f6c304               TEST BL,0x4
0040389e  7512                 JNZ 0x004038b2
004038a0  8d45ec               LEA EAX,[EBP + -0x14]
004038a3  50                   PUSH EAX
004038a4  ff7508               PUSH dword ptr [EBP + 0x8]
004038a7  56                   PUSH ESI
004038a8  6a30                 PUSH 0x30
004038aa  e8e5000000           CALL 0x00403994
004038af  83c410               ADD ESP,0x10
004038b2  837ddc00             CMP dword ptr [EBP + -0x24],0x0
004038b6  7441                 JZ 0x004038f9
004038b8  837df400             CMP dword ptr [EBP + -0xc],0x0
004038bc  7e3b                 JLE 0x004038f9
004038be  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004038c1  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
004038c4  8d78ff               LEA EDI,[EAX + -0x1]
004038c7  668b03               MOV AX,word ptr [EBX]
004038ca  43                   INC EBX
004038cb  50                   PUSH EAX
004038cc  8d45c8               LEA EAX,[EBP + -0x38]
004038cf  50                   PUSH EAX
004038d0  43                   INC EBX
004038d1  e805110000           CALL 0x004049db
004038d6  59                   POP ECX
004038d7  85c0                 TEST EAX,EAX
004038d9  59                   POP ECX
004038da  7e32                 JLE 0x0040390e
004038dc  8d4dec               LEA ECX,[EBP + -0x14]
004038df  51                   PUSH ECX
004038e0  ff7508               PUSH dword ptr [EBP + 0x8]
004038e3  50                   PUSH EAX
004038e4  8d45c8               LEA EAX,[EBP + -0x38]
004038e7  50                   PUSH EAX
004038e8  e8d8000000           CALL 0x004039c5
004038ed  83c410               ADD ESP,0x10
004038f0  8bc7                 MOV EAX,EDI
004038f2  4f                   DEC EDI
004038f3  85c0                 TEST EAX,EAX
004038f5  75d0                 JNZ 0x004038c7
004038f7  eb15                 JMP 0x0040390e
004038f9  8d45ec               LEA EAX,[EBP + -0x14]
004038fc  50                   PUSH EAX
004038fd  ff7508               PUSH dword ptr [EBP + 0x8]
00403900  ff75f4               PUSH dword ptr [EBP + -0xc]
00403903  ff75f8               PUSH dword ptr [EBP + -0x8]
00403906  e8ba000000           CALL 0x004039c5
0040390b  83c410               ADD ESP,0x10
0040390e  f645fc04             TEST byte ptr [EBP + -0x4],0x4
00403912  7412                 JZ 0x00403926
00403914  8d45ec               LEA EAX,[EBP + -0x14]
00403917  50                   PUSH EAX
00403918  ff7508               PUSH dword ptr [EBP + 0x8]
0040391b  56                   PUSH ESI
0040391c  6a20                 PUSH 0x20
0040391e  e871000000           CALL 0x00403994
00403923  83c410               ADD ESP,0x10
switchD_0040328c::default:
00403926  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403929  8a1f                 MOV BL,byte ptr [EDI]
0040392b  47                   INC EDI
0040392c  84db                 TEST BL,BL
0040392e  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403931  0f8513f9ffff         JNZ 0x0040324a
00403937  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040393a  5f                   POP EDI
0040393b  5e                   POP ESI
0040393c  5b                   POP EBX
0040393d  c9                   LEAVE
0040393e  c3                   RET
switchD_0040328c::switchdataD_0040393f:
0040393f  addr 004033bd
00403943  addr 00403293
00403947  addr 004032ae
0040394b  addr 004032fa
0040394f  addr 00403331
00403953  addr 00403339
00403957  addr 0040336e
0040395b  addr 00403401

; ==== FUNCTION FUN_0040395f entry=0040395f sig=undefined __cdecl FUN_0040395f(uint param_1, int * param_2, int * param_3)
0040395f  55                   PUSH EBP
00403960  8bec                 MOV EBP,ESP
00403962  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403965  ff4904               DEC dword ptr [ECX + 0x4]
00403968  780e                 JS 0x00403978
0040396a  8b11                 MOV EDX,dword ptr [ECX]
0040396c  8a4508               MOV AL,byte ptr [EBP + 0x8]
0040396f  8802                 MOV byte ptr [EDX],AL
00403971  ff01                 INC dword ptr [ECX]
00403973  0fb6c0               MOVZX EAX,AL
00403976  eb0b                 JMP 0x00403983
00403978  51                   PUSH ECX
00403979  ff7508               PUSH dword ptr [EBP + 0x8]
0040397c  e8d4ecffff           CALL 0x00402655
00403981  59                   POP ECX
00403982  59                   POP ECX
00403983  83f8ff               CMP EAX,-0x1
00403986  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403989  7505                 JNZ 0x00403990
0040398b  8308ff               OR dword ptr [EAX],0xffffffff
0040398e  5d                   POP EBP
0040398f  c3                   RET
00403990  ff00                 INC dword ptr [EAX]
00403992  5d                   POP EBP
00403993  c3                   RET

; ==== FUNCTION FUN_00403994 entry=00403994 sig=undefined __cdecl FUN_00403994(uint param_1, int param_2, int * param_3, int * param_4)
00403994  56                   PUSH ESI
00403995  57                   PUSH EDI
00403996  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040399a  8bc7                 MOV EAX,EDI
0040399c  4f                   DEC EDI
0040399d  85c0                 TEST EAX,EAX
0040399f  7e21                 JLE 0x004039c2
004039a1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004039a5  56                   PUSH ESI
004039a6  ff742418             PUSH dword ptr [ESP + 0x18]
004039aa  ff742414             PUSH dword ptr [ESP + 0x14]
004039ae  e8acffffff           CALL 0x0040395f
004039b3  83c40c               ADD ESP,0xc
004039b6  833eff               CMP dword ptr [ESI],-0x1
004039b9  7407                 JZ 0x004039c2
004039bb  8bc7                 MOV EAX,EDI
004039bd  4f                   DEC EDI
004039be  85c0                 TEST EAX,EAX
004039c0  7fe3                 JG 0x004039a5
004039c2  5f                   POP EDI
004039c3  5e                   POP ESI
004039c4  c3                   RET

; ==== FUNCTION FUN_004039c5 entry=004039c5 sig=undefined __cdecl FUN_004039c5(char * param_1, int param_2, int * param_3, int * param_4)
004039c5  53                   PUSH EBX
004039c6  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
004039ca  8bc3                 MOV EAX,EBX
004039cc  4b                   DEC EBX
004039cd  56                   PUSH ESI
004039ce  57                   PUSH EDI
004039cf  85c0                 TEST EAX,EAX
004039d1  7e26                 JLE 0x004039f9
004039d3  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004039d7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004039db  0fbe06               MOVSX EAX,byte ptr [ESI]
004039de  57                   PUSH EDI
004039df  46                   INC ESI
004039e0  ff74241c             PUSH dword ptr [ESP + 0x1c]
004039e4  50                   PUSH EAX
004039e5  e875ffffff           CALL 0x0040395f
004039ea  83c40c               ADD ESP,0xc
004039ed  833fff               CMP dword ptr [EDI],-0x1
004039f0  7407                 JZ 0x004039f9
004039f2  8bc3                 MOV EAX,EBX
004039f4  4b                   DEC EBX
004039f5  85c0                 TEST EAX,EAX
004039f7  7fe2                 JG 0x004039db
004039f9  5f                   POP EDI
004039fa  5e                   POP ESI
004039fb  5b                   POP EBX
004039fc  c3                   RET

; ==== FUNCTION FUN_004039fd entry=004039fd sig=undefined4 __cdecl FUN_004039fd(int * param_1)
004039fd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403a01  830004               ADD dword ptr [EAX],0x4
00403a04  8b00                 MOV EAX,dword ptr [EAX]
00403a06  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00403a09  c3                   RET

; ==== FUNCTION FUN_00403a0a entry=00403a0a sig=undefined8 __cdecl FUN_00403a0a(int * param_1)
00403a0a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403a0e  830008               ADD dword ptr [EAX],0x8
00403a11  8b08                 MOV ECX,dword ptr [EAX]
00403a13  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
00403a16  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00403a19  c3                   RET

; ==== FUNCTION FUN_00403a1a entry=00403a1a sig=undefined4 __cdecl FUN_00403a1a(int * param_1)
00403a1a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403a1e  830004               ADD dword ptr [EAX],0x4
00403a21  8b00                 MOV EAX,dword ptr [EAX]
00403a23  668b40fc             MOV AX,word ptr [EAX + -0x4]
00403a27  c3                   RET

; ==== FUNCTION FUN_00403a28 entry=00403a28 sig=byte * __cdecl FUN_00403a28(byte * param_1, byte * param_2)
00403a28  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403a2c  39442404             CMP dword ptr [ESP + 0x4],EAX
00403a30  7203                 JC 0x00403a35
00403a32  33c0                 XOR EAX,EAX
00403a34  c3                   RET
00403a35  833d4c80400000       CMP dword ptr [0x0040804c],0x0
00403a3c  7430                 JZ 0x00403a6e
00403a3e  0fb650ff             MOVZX EDX,byte ptr [EAX + -0x1]
00403a42  8d48ff               LEA ECX,[EAX + -0x1]
00403a45  f6826181400004       TEST byte ptr [EDX + 0x408161],0x4
00403a4c  7404                 JZ 0x00403a52
00403a4e  8d41ff               LEA EAX,[ECX + -0x1]
00403a51  c3                   RET
00403a52  49                   DEC ECX
00403a53  394c2404             CMP dword ptr [ESP + 0x4],ECX
00403a57  770c                 JA 0x00403a65
00403a59  0fb611               MOVZX EDX,byte ptr [ECX]
00403a5c  f6826181400004       TEST byte ptr [EDX + 0x408161],0x4
00403a63  75ed                 JNZ 0x00403a52
00403a65  8bd0                 MOV EDX,EAX
00403a67  2bd1                 SUB EDX,ECX
00403a69  83e201               AND EDX,0x1
00403a6c  2bc2                 SUB EAX,EDX
00403a6e  48                   DEC EAX
00403a6f  c3                   RET

; ==== FUNCTION FUN_00403a70 entry=00403a70 sig=LONG __cdecl FUN_00403a70(int param_1, _EXCEPTION_POINTERS * param_2)
00403a70  55                   PUSH EBP
00403a71  8bec                 MOV EBP,ESP
00403a73  53                   PUSH EBX
00403a74  ff7508               PUSH dword ptr [EBP + 0x8]
00403a77  e835010000           CALL 0x00403bb1
00403a7c  85c0                 TEST EAX,EAX
00403a7e  59                   POP ECX
00403a7f  0f8420010000         JZ 0x00403ba5
00403a85  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00403a88  85db                 TEST EBX,EBX
00403a8a  0f8415010000         JZ 0x00403ba5
00403a90  83fb05               CMP EBX,0x5
00403a93  750c                 JNZ 0x00403aa1
00403a95  83600800             AND dword ptr [EAX + 0x8],0x0
00403a99  6a01                 PUSH 0x1
00403a9b  58                   POP EAX
00403a9c  e90d010000           JMP 0x00403bae
00403aa1  83fb01               CMP EBX,0x1
00403aa4  0f84f6000000         JZ 0x00403ba0
00403aaa  8b0ddc7e4000         MOV ECX,dword ptr [0x00407edc]
00403ab0  894d08               MOV dword ptr [EBP + 0x8],ECX
00403ab3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403ab6  890ddc7e4000         MOV dword ptr [0x00407edc],ECX
00403abc  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00403abf  83f908               CMP ECX,0x8
00403ac2  0f85c8000000         JNZ 0x00403b90
00403ac8  8b0d90744000         MOV ECX,dword ptr [0x00407490]
00403ace  8b1594744000         MOV EDX,dword ptr [0x00407494]
00403ad4  03d1                 ADD EDX,ECX
00403ad6  56                   PUSH ESI
00403ad7  3bca                 CMP ECX,EDX
00403ad9  7d15                 JGE 0x00403af0
00403adb  8d3449               LEA ESI,[ECX + ECX*0x2]
00403ade  2bd1                 SUB EDX,ECX
00403ae0  8d34b520744000       LEA ESI,[ESI*0x4 + 0x407420]
00403ae7  832600               AND dword ptr [ESI],0x0
00403aea  83c60c               ADD ESI,0xc
00403aed  4a                   DEC EDX
00403aee  75f7                 JNZ 0x00403ae7
00403af0  8b00                 MOV EAX,dword ptr [EAX]
00403af2  8b359c744000         MOV ESI,dword ptr [0x0040749c]
00403af8  3d8e0000c0           CMP EAX,0xc000008e
00403afd  750c                 JNZ 0x00403b0b
00403aff  c7059c74400083000000 MOV dword ptr [0x0040749c],0x83
00403b09  eb70                 JMP 0x00403b7b
00403b0b  3d900000c0           CMP EAX,0xc0000090
00403b10  750c                 JNZ 0x00403b1e
00403b12  c7059c74400081000000 MOV dword ptr [0x0040749c],0x81
00403b1c  eb5d                 JMP 0x00403b7b
00403b1e  3d910000c0           CMP EAX,0xc0000091
00403b23  750c                 JNZ 0x00403b31
00403b25  c7059c74400084000000 MOV dword ptr [0x0040749c],0x84
00403b2f  eb4a                 JMP 0x00403b7b
00403b31  3d930000c0           CMP EAX,0xc0000093
00403b36  750c                 JNZ 0x00403b44
00403b38  c7059c74400085000000 MOV dword ptr [0x0040749c],0x85
00403b42  eb37                 JMP 0x00403b7b
00403b44  3d8d0000c0           CMP EAX,0xc000008d
00403b49  750c                 JNZ 0x00403b57
00403b4b  c7059c74400082000000 MOV dword ptr [0x0040749c],0x82
00403b55  eb24                 JMP 0x00403b7b
00403b57  3d8f0000c0           CMP EAX,0xc000008f
00403b5c  750c                 JNZ 0x00403b6a
00403b5e  c7059c74400086000000 MOV dword ptr [0x0040749c],0x86
00403b68  eb11                 JMP 0x00403b7b
00403b6a  3d920000c0           CMP EAX,0xc0000092
00403b6f  750a                 JNZ 0x00403b7b
00403b71  c7059c7440008a000000 MOV dword ptr [0x0040749c],0x8a
00403b7b  ff359c744000         PUSH dword ptr [0x0040749c]
00403b81  6a08                 PUSH 0x8
00403b83  ffd3                 CALL EBX
00403b85  59                   POP ECX
00403b86  89359c744000         MOV dword ptr [0x0040749c],ESI
00403b8c  59                   POP ECX
00403b8d  5e                   POP ESI
00403b8e  eb08                 JMP 0x00403b98
00403b90  83600800             AND dword ptr [EAX + 0x8],0x0
00403b94  51                   PUSH ECX
00403b95  ffd3                 CALL EBX
00403b97  59                   POP ECX
00403b98  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403b9b  a3dc7e4000           MOV [0x00407edc],EAX
00403ba0  83c8ff               OR EAX,0xffffffff
00403ba3  eb09                 JMP 0x00403bae
00403ba5  ff750c               PUSH dword ptr [EBP + 0xc]
00403ba8  ff15d0604000         CALL dword ptr [0x004060d0]
00403bae  5b                   POP EBX
00403baf  5d                   POP EBP
00403bb0  c3                   RET

; ==== FUNCTION FUN_00403bb1 entry=00403bb1 sig=int * __cdecl FUN_00403bb1(int param_1)
00403bb1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403bb5  8b0d98744000         MOV ECX,dword ptr [0x00407498]
00403bbb  391518744000         CMP dword ptr [0x00407418],EDX
00403bc1  56                   PUSH ESI
00403bc2  b818744000           MOV EAX,0x407418
00403bc7  7415                 JZ 0x00403bde
00403bc9  8d3449               LEA ESI,[ECX + ECX*0x2]
00403bcc  8d34b518744000       LEA ESI,[ESI*0x4 + 0x407418]
00403bd3  83c00c               ADD EAX,0xc
00403bd6  3bc6                 CMP EAX,ESI
00403bd8  7304                 JNC 0x00403bde
00403bda  3910                 CMP dword ptr [EAX],EDX
00403bdc  75f5                 JNZ 0x00403bd3
00403bde  8d0c49               LEA ECX,[ECX + ECX*0x2]
00403be1  5e                   POP ESI
00403be2  8d0c8d18744000       LEA ECX,[ECX*0x4 + 0x407418]
00403be9  3bc1                 CMP EAX,ECX
00403beb  7304                 JNC 0x00403bf1
00403bed  3910                 CMP dword ptr [EAX],EDX
00403bef  7402                 JZ 0x00403bf3
00403bf1  33c0                 XOR EAX,EAX
00403bf3  c3                   RET

; ==== FUNCTION FUN_00403bf4 entry=00403bf4 sig=byte * __stdcall FUN_00403bf4(void)
00403bf4  833dac93400000       CMP dword ptr [0x004093ac],0x0
00403bfb  7505                 JNZ 0x00403c02
00403bfd  e8f7120000           CALL 0x00404ef9
00403c02  56                   PUSH ESI
00403c03  8b35a4934000         MOV ESI,dword ptr [0x004093a4]
00403c09  8a06                 MOV AL,byte ptr [ESI]
00403c0b  3c22                 CMP AL,0x22
00403c0d  7525                 JNZ 0x00403c34
00403c0f  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403c12  46                   INC ESI
00403c13  3c22                 CMP AL,0x22
00403c15  7415                 JZ 0x00403c2c
00403c17  84c0                 TEST AL,AL
00403c19  7411                 JZ 0x00403c2c
00403c1b  0fb6c0               MOVZX EAX,AL
00403c1e  50                   PUSH EAX
00403c1f  e8f1120000           CALL 0x00404f15
00403c24  85c0                 TEST EAX,EAX
00403c26  59                   POP ECX
00403c27  74e6                 JZ 0x00403c0f
00403c29  46                   INC ESI
00403c2a  ebe3                 JMP 0x00403c0f
00403c2c  803e22               CMP byte ptr [ESI],0x22
00403c2f  750d                 JNZ 0x00403c3e
00403c31  46                   INC ESI
00403c32  eb0a                 JMP 0x00403c3e
00403c34  3c20                 CMP AL,0x20
00403c36  7606                 JBE 0x00403c3e
00403c38  46                   INC ESI
00403c39  803e20               CMP byte ptr [ESI],0x20
00403c3c  77fa                 JA 0x00403c38
00403c3e  8a06                 MOV AL,byte ptr [ESI]
00403c40  84c0                 TEST AL,AL
00403c42  7404                 JZ 0x00403c48
00403c44  3c20                 CMP AL,0x20
00403c46  76e9                 JBE 0x00403c31
00403c48  8bc6                 MOV EAX,ESI
00403c4a  5e                   POP ESI
00403c4b  c3                   RET

; ==== FUNCTION FUN_00403c4c entry=00403c4c sig=undefined __stdcall FUN_00403c4c(void)
00403c4c  53                   PUSH EBX
00403c4d  33db                 XOR EBX,EBX
00403c4f  391dac934000         CMP dword ptr [0x004093ac],EBX
00403c55  56                   PUSH ESI
00403c56  57                   PUSH EDI
00403c57  7505                 JNZ 0x00403c5e
00403c59  e89b120000           CALL 0x00404ef9
00403c5e  8b35c87e4000         MOV ESI,dword ptr [0x00407ec8]
00403c64  33ff                 XOR EDI,EDI
00403c66  8a06                 MOV AL,byte ptr [ESI]
00403c68  3ac3                 CMP AL,BL
00403c6a  7412                 JZ 0x00403c7e
00403c6c  3c3d                 CMP AL,0x3d
00403c6e  7401                 JZ 0x00403c71
00403c70  47                   INC EDI
00403c71  56                   PUSH ESI
00403c72  e8e90c0000           CALL 0x00404960
00403c77  59                   POP ECX
00403c78  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00403c7c  ebe8                 JMP 0x00403c66
00403c7e  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
00403c85  50                   PUSH EAX
00403c86  e87addffff           CALL 0x00401a05
00403c8b  8bf0                 MOV ESI,EAX
00403c8d  59                   POP ECX
00403c8e  3bf3                 CMP ESI,EBX
00403c90  8935a47e4000         MOV dword ptr [0x00407ea4],ESI
00403c96  7508                 JNZ 0x00403ca0
00403c98  6a09                 PUSH 0x9
00403c9a  e808e2ffff           CALL 0x00401ea7
00403c9f  59                   POP ECX
00403ca0  8b3dc87e4000         MOV EDI,dword ptr [0x00407ec8]
00403ca6  381f                 CMP byte ptr [EDI],BL
00403ca8  7439                 JZ 0x00403ce3
00403caa  55                   PUSH EBP
00403cab  57                   PUSH EDI
00403cac  e8af0c0000           CALL 0x00404960
00403cb1  8be8                 MOV EBP,EAX
00403cb3  59                   POP ECX
00403cb4  45                   INC EBP
00403cb5  803f3d               CMP byte ptr [EDI],0x3d
00403cb8  7422                 JZ 0x00403cdc
00403cba  55                   PUSH EBP
00403cbb  e845ddffff           CALL 0x00401a05
00403cc0  3bc3                 CMP EAX,EBX
00403cc2  59                   POP ECX
00403cc3  8906                 MOV dword ptr [ESI],EAX
00403cc5  7508                 JNZ 0x00403ccf
00403cc7  6a09                 PUSH 0x9
00403cc9  e8d9e1ffff           CALL 0x00401ea7
00403cce  59                   POP ECX
00403ccf  57                   PUSH EDI
00403cd0  ff36                 PUSH dword ptr [ESI]
00403cd2  e889120000           CALL 0x00404f60
00403cd7  59                   POP ECX
00403cd8  83c604               ADD ESI,0x4
00403cdb  59                   POP ECX
00403cdc  03fd                 ADD EDI,EBP
00403cde  381f                 CMP byte ptr [EDI],BL
00403ce0  75c9                 JNZ 0x00403cab
00403ce2  5d                   POP EBP
00403ce3  ff35c87e4000         PUSH dword ptr [0x00407ec8]
00403ce9  e8e8dcffff           CALL 0x004019d6
00403cee  59                   POP ECX
00403cef  891dc87e4000         MOV dword ptr [0x00407ec8],EBX
00403cf5  891e                 MOV dword ptr [ESI],EBX
00403cf7  5f                   POP EDI
00403cf8  5e                   POP ESI
00403cf9  c705a893400001000000 MOV dword ptr [0x004093a8],0x1
00403d03  5b                   POP EBX
00403d04  c3                   RET

; ==== FUNCTION FUN_00403d05 entry=00403d05 sig=undefined __stdcall FUN_00403d05(void)
00403d05  55                   PUSH EBP
00403d06  8bec                 MOV EBP,ESP
00403d08  51                   PUSH ECX
00403d09  51                   PUSH ECX
00403d0a  53                   PUSH EBX
00403d0b  33db                 XOR EBX,EBX
00403d0d  391dac934000         CMP dword ptr [0x004093ac],EBX
00403d13  56                   PUSH ESI
00403d14  57                   PUSH EDI
00403d15  7505                 JNZ 0x00403d1c
00403d17  e8dd110000           CALL 0x00404ef9
00403d1c  bee07e4000           MOV ESI,0x407ee0
00403d21  6804010000           PUSH 0x104
00403d26  56                   PUSH ESI
00403d27  53                   PUSH EBX
00403d28  ff15d4604000         CALL dword ptr [0x004060d4]
00403d2e  a1a4934000           MOV EAX,[0x004093a4]
00403d33  8935b47e4000         MOV dword ptr [0x00407eb4],ESI
00403d39  8bfe                 MOV EDI,ESI
00403d3b  3818                 CMP byte ptr [EAX],BL
00403d3d  7402                 JZ 0x00403d41
00403d3f  8bf8                 MOV EDI,EAX
00403d41  8d45f8               LEA EAX,[EBP + -0x8]
00403d44  50                   PUSH EAX
00403d45  8d45fc               LEA EAX,[EBP + -0x4]
00403d48  50                   PUSH EAX
00403d49  53                   PUSH EBX
00403d4a  53                   PUSH EBX
00403d4b  57                   PUSH EDI
00403d4c  e84d000000           CALL 0x00403d9e
00403d51  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00403d54  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403d57  8d0488               LEA EAX,[EAX + ECX*0x4]
00403d5a  50                   PUSH EAX
00403d5b  e8a5dcffff           CALL 0x00401a05
00403d60  8bf0                 MOV ESI,EAX
00403d62  83c418               ADD ESP,0x18
00403d65  3bf3                 CMP ESI,EBX
00403d67  7508                 JNZ 0x00403d71
00403d69  6a08                 PUSH 0x8
00403d6b  e837e1ffff           CALL 0x00401ea7
00403d70  59                   POP ECX
00403d71  8d45f8               LEA EAX,[EBP + -0x8]
00403d74  50                   PUSH EAX
00403d75  8d45fc               LEA EAX,[EBP + -0x4]
00403d78  50                   PUSH EAX
00403d79  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403d7c  8d0486               LEA EAX,[ESI + EAX*0x4]
00403d7f  50                   PUSH EAX
00403d80  56                   PUSH ESI
00403d81  57                   PUSH EDI
00403d82  e817000000           CALL 0x00403d9e
00403d87  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403d8a  83c414               ADD ESP,0x14
00403d8d  48                   DEC EAX
00403d8e  89359c7e4000         MOV dword ptr [0x00407e9c],ESI
00403d94  5f                   POP EDI
00403d95  5e                   POP ESI
00403d96  a3987e4000           MOV [0x00407e98],EAX
00403d9b  5b                   POP EBX
00403d9c  c9                   LEAVE
00403d9d  c3                   RET

; ==== FUNCTION FUN_00403d9e entry=00403d9e sig=undefined __cdecl FUN_00403d9e(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00403d9e  55                   PUSH EBP
00403d9f  8bec                 MOV EBP,ESP
00403da1  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00403da4  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00403da7  53                   PUSH EBX
00403da8  56                   PUSH ESI
00403da9  832100               AND dword ptr [ECX],0x0
00403dac  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403daf  57                   PUSH EDI
00403db0  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403db3  c70001000000         MOV dword ptr [EAX],0x1
00403db9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403dbc  85ff                 TEST EDI,EDI
00403dbe  7408                 JZ 0x00403dc8
00403dc0  8937                 MOV dword ptr [EDI],ESI
00403dc2  83c704               ADD EDI,0x4
00403dc5  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403dc8  803822               CMP byte ptr [EAX],0x22
00403dcb  7544                 JNZ 0x00403e11
00403dcd  8a5001               MOV DL,byte ptr [EAX + 0x1]
00403dd0  40                   INC EAX
00403dd1  80fa22               CMP DL,0x22
00403dd4  7429                 JZ 0x00403dff
00403dd6  84d2                 TEST DL,DL
00403dd8  7425                 JZ 0x00403dff
00403dda  0fb6d2               MOVZX EDX,DL
00403ddd  f6826181400004       TEST byte ptr [EDX + 0x408161],0x4
00403de4  740c                 JZ 0x00403df2
00403de6  ff01                 INC dword ptr [ECX]
00403de8  85f6                 TEST ESI,ESI
00403dea  7406                 JZ 0x00403df2
00403dec  8a10                 MOV DL,byte ptr [EAX]
00403dee  8816                 MOV byte ptr [ESI],DL
00403df0  46                   INC ESI
00403df1  40                   INC EAX
00403df2  ff01                 INC dword ptr [ECX]
00403df4  85f6                 TEST ESI,ESI
00403df6  74d5                 JZ 0x00403dcd
00403df8  8a10                 MOV DL,byte ptr [EAX]
00403dfa  8816                 MOV byte ptr [ESI],DL
00403dfc  46                   INC ESI
00403dfd  ebce                 JMP 0x00403dcd
00403dff  ff01                 INC dword ptr [ECX]
00403e01  85f6                 TEST ESI,ESI
00403e03  7404                 JZ 0x00403e09
00403e05  802600               AND byte ptr [ESI],0x0
00403e08  46                   INC ESI
00403e09  803822               CMP byte ptr [EAX],0x22
00403e0c  7546                 JNZ 0x00403e54
00403e0e  40                   INC EAX
00403e0f  eb43                 JMP 0x00403e54
00403e11  ff01                 INC dword ptr [ECX]
00403e13  85f6                 TEST ESI,ESI
00403e15  7405                 JZ 0x00403e1c
00403e17  8a10                 MOV DL,byte ptr [EAX]
00403e19  8816                 MOV byte ptr [ESI],DL
00403e1b  46                   INC ESI
00403e1c  8a10                 MOV DL,byte ptr [EAX]
00403e1e  40                   INC EAX
00403e1f  0fb6da               MOVZX EBX,DL
00403e22  f6836181400004       TEST byte ptr [EBX + 0x408161],0x4
00403e29  740c                 JZ 0x00403e37
00403e2b  ff01                 INC dword ptr [ECX]
00403e2d  85f6                 TEST ESI,ESI
00403e2f  7405                 JZ 0x00403e36
00403e31  8a18                 MOV BL,byte ptr [EAX]
00403e33  881e                 MOV byte ptr [ESI],BL
00403e35  46                   INC ESI
00403e36  40                   INC EAX
00403e37  80fa20               CMP DL,0x20
00403e3a  7409                 JZ 0x00403e45
00403e3c  84d2                 TEST DL,DL
00403e3e  7409                 JZ 0x00403e49
00403e40  80fa09               CMP DL,0x9
00403e43  75cc                 JNZ 0x00403e11
00403e45  84d2                 TEST DL,DL
00403e47  7503                 JNZ 0x00403e4c
00403e49  48                   DEC EAX
00403e4a  eb08                 JMP 0x00403e54
00403e4c  85f6                 TEST ESI,ESI
00403e4e  7404                 JZ 0x00403e54
00403e50  8066ff00             AND byte ptr [ESI + -0x1],0x0
00403e54  83651800             AND dword ptr [EBP + 0x18],0x0
00403e58  803800               CMP byte ptr [EAX],0x0
00403e5b  0f84e0000000         JZ 0x00403f41
00403e61  8a10                 MOV DL,byte ptr [EAX]
00403e63  80fa20               CMP DL,0x20
00403e66  7405                 JZ 0x00403e6d
00403e68  80fa09               CMP DL,0x9
00403e6b  7503                 JNZ 0x00403e70
00403e6d  40                   INC EAX
00403e6e  ebf1                 JMP 0x00403e61
00403e70  803800               CMP byte ptr [EAX],0x0
00403e73  0f84c8000000         JZ 0x00403f41
00403e79  85ff                 TEST EDI,EDI
00403e7b  7408                 JZ 0x00403e85
00403e7d  8937                 MOV dword ptr [EDI],ESI
00403e7f  83c704               ADD EDI,0x4
00403e82  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403e85  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00403e88  ff02                 INC dword ptr [EDX]
00403e8a  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
00403e91  33db                 XOR EBX,EBX
00403e93  80385c               CMP byte ptr [EAX],0x5c
00403e96  7504                 JNZ 0x00403e9c
00403e98  40                   INC EAX
00403e99  43                   INC EBX
00403e9a  ebf7                 JMP 0x00403e93
00403e9c  803822               CMP byte ptr [EAX],0x22
00403e9f  752c                 JNZ 0x00403ecd
00403ea1  f6c301               TEST BL,0x1
00403ea4  7525                 JNZ 0x00403ecb
00403ea6  33ff                 XOR EDI,EDI
00403ea8  397d18               CMP dword ptr [EBP + 0x18],EDI
00403eab  740d                 JZ 0x00403eba
00403ead  80780122             CMP byte ptr [EAX + 0x1],0x22
00403eb1  8d5001               LEA EDX,[EAX + 0x1]
00403eb4  7504                 JNZ 0x00403eba
00403eb6  8bc2                 MOV EAX,EDX
00403eb8  eb03                 JMP 0x00403ebd
00403eba  897d08               MOV dword ptr [EBP + 0x8],EDI
00403ebd  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403ec0  33d2                 XOR EDX,EDX
00403ec2  395518               CMP dword ptr [EBP + 0x18],EDX
00403ec5  0f94c2               SETZ DL
00403ec8  895518               MOV dword ptr [EBP + 0x18],EDX
00403ecb  d1eb                 SHR EBX,0x1
00403ecd  8bd3                 MOV EDX,EBX
00403ecf  4b                   DEC EBX
00403ed0  85d2                 TEST EDX,EDX
00403ed2  740e                 JZ 0x00403ee2
00403ed4  43                   INC EBX
00403ed5  85f6                 TEST ESI,ESI
00403ed7  7404                 JZ 0x00403edd
00403ed9  c6065c               MOV byte ptr [ESI],0x5c
00403edc  46                   INC ESI
00403edd  ff01                 INC dword ptr [ECX]
00403edf  4b                   DEC EBX
00403ee0  75f3                 JNZ 0x00403ed5
00403ee2  8a10                 MOV DL,byte ptr [EAX]
00403ee4  84d2                 TEST DL,DL
00403ee6  744a                 JZ 0x00403f32
00403ee8  837d1800             CMP dword ptr [EBP + 0x18],0x0
00403eec  750a                 JNZ 0x00403ef8
00403eee  80fa20               CMP DL,0x20
00403ef1  743f                 JZ 0x00403f32
00403ef3  80fa09               CMP DL,0x9
00403ef6  743a                 JZ 0x00403f32
00403ef8  837d0800             CMP dword ptr [EBP + 0x8],0x0
00403efc  742e                 JZ 0x00403f2c
00403efe  85f6                 TEST ESI,ESI
00403f00  7419                 JZ 0x00403f1b
00403f02  0fb6da               MOVZX EBX,DL
00403f05  f6836181400004       TEST byte ptr [EBX + 0x408161],0x4
00403f0c  7406                 JZ 0x00403f14
00403f0e  8816                 MOV byte ptr [ESI],DL
00403f10  46                   INC ESI
00403f11  40                   INC EAX
00403f12  ff01                 INC dword ptr [ECX]
00403f14  8a10                 MOV DL,byte ptr [EAX]
00403f16  8816                 MOV byte ptr [ESI],DL
00403f18  46                   INC ESI
00403f19  eb0f                 JMP 0x00403f2a
00403f1b  0fb6d2               MOVZX EDX,DL
00403f1e  f6826181400004       TEST byte ptr [EDX + 0x408161],0x4
00403f25  7403                 JZ 0x00403f2a
00403f27  40                   INC EAX
00403f28  ff01                 INC dword ptr [ECX]
00403f2a  ff01                 INC dword ptr [ECX]
00403f2c  40                   INC EAX
00403f2d  e958ffffff           JMP 0x00403e8a
00403f32  85f6                 TEST ESI,ESI
00403f34  7404                 JZ 0x00403f3a
00403f36  802600               AND byte ptr [ESI],0x0
00403f39  46                   INC ESI
00403f3a  ff01                 INC dword ptr [ECX]
00403f3c  e917ffffff           JMP 0x00403e58
00403f41  85ff                 TEST EDI,EDI
00403f43  7403                 JZ 0x00403f48
00403f45  832700               AND dword ptr [EDI],0x0
00403f48  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00403f4b  5f                   POP EDI
00403f4c  5e                   POP ESI
00403f4d  5b                   POP EBX
00403f4e  ff00                 INC dword ptr [EAX]
00403f50  5d                   POP EBP
00403f51  c3                   RET

; ==== FUNCTION FUN_00403f52 entry=00403f52 sig=LPSTR __stdcall FUN_00403f52(void)
00403f52  51                   PUSH ECX
00403f53  51                   PUSH ECX
00403f54  a1e47f4000           MOV EAX,[0x00407fe4]
00403f59  53                   PUSH EBX
00403f5a  55                   PUSH EBP
00403f5b  8b2d80604000         MOV EBP,dword ptr [0x00406080]
00403f61  56                   PUSH ESI
00403f62  57                   PUSH EDI
00403f63  33db                 XOR EBX,EBX
00403f65  33f6                 XOR ESI,ESI
00403f67  33ff                 XOR EDI,EDI
00403f69  3bc3                 CMP EAX,EBX
00403f6b  7533                 JNZ 0x00403fa0
00403f6d  ffd5                 CALL EBP
00403f6f  8bf0                 MOV ESI,EAX
00403f71  3bf3                 CMP ESI,EBX
00403f73  740c                 JZ 0x00403f81
00403f75  c705e47f400001000000 MOV dword ptr [0x00407fe4],0x1
00403f7f  eb28                 JMP 0x00403fa9
00403f81  ff15b4604000         CALL dword ptr [0x004060b4]
00403f87  8bf8                 MOV EDI,EAX
00403f89  3bfb                 CMP EDI,EBX
00403f8b  0f84ea000000         JZ 0x0040407b
00403f91  c705e47f400002000000 MOV dword ptr [0x00407fe4],0x2
00403f9b  e98f000000           JMP 0x0040402f
00403fa0  83f801               CMP EAX,0x1
00403fa3  0f8581000000         JNZ 0x0040402a
00403fa9  3bf3                 CMP ESI,EBX
00403fab  750c                 JNZ 0x00403fb9
00403fad  ffd5                 CALL EBP
00403faf  8bf0                 MOV ESI,EAX
00403fb1  3bf3                 CMP ESI,EBX
00403fb3  0f84c2000000         JZ 0x0040407b
00403fb9  66391e               CMP word ptr [ESI],BX
00403fbc  8bc6                 MOV EAX,ESI
00403fbe  740e                 JZ 0x00403fce
00403fc0  40                   INC EAX
00403fc1  40                   INC EAX
00403fc2  663918               CMP word ptr [EAX],BX
00403fc5  75f9                 JNZ 0x00403fc0
00403fc7  40                   INC EAX
00403fc8  40                   INC EAX
00403fc9  663918               CMP word ptr [EAX],BX
00403fcc  75f2                 JNZ 0x00403fc0
00403fce  2bc6                 SUB EAX,ESI
00403fd0  8b3de0604000         MOV EDI,dword ptr [0x004060e0]
00403fd6  d1f8                 SAR EAX,0x1
00403fd8  53                   PUSH EBX
00403fd9  53                   PUSH EBX
00403fda  40                   INC EAX
00403fdb  53                   PUSH EBX
00403fdc  53                   PUSH EBX
00403fdd  50                   PUSH EAX
00403fde  56                   PUSH ESI
00403fdf  53                   PUSH EBX
00403fe0  53                   PUSH EBX
00403fe1  89442434             MOV dword ptr [ESP + 0x34],EAX
00403fe5  ffd7                 CALL EDI
00403fe7  8be8                 MOV EBP,EAX
00403fe9  3beb                 CMP EBP,EBX
00403feb  7432                 JZ 0x0040401f
00403fed  55                   PUSH EBP
00403fee  e812daffff           CALL 0x00401a05
00403ff3  3bc3                 CMP EAX,EBX
00403ff5  59                   POP ECX
00403ff6  89442410             MOV dword ptr [ESP + 0x10],EAX
00403ffa  7423                 JZ 0x0040401f
00403ffc  53                   PUSH EBX
00403ffd  53                   PUSH EBX
00403ffe  55                   PUSH EBP
00403fff  50                   PUSH EAX
00404000  ff742424             PUSH dword ptr [ESP + 0x24]
00404004  56                   PUSH ESI
00404005  53                   PUSH EBX
00404006  53                   PUSH EBX
00404007  ffd7                 CALL EDI
00404009  85c0                 TEST EAX,EAX
0040400b  750e                 JNZ 0x0040401b
0040400d  ff742410             PUSH dword ptr [ESP + 0x10]
00404011  e8c0d9ffff           CALL 0x004019d6
00404016  59                   POP ECX
00404017  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040401b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040401f  56                   PUSH ESI
00404020  ff15dc604000         CALL dword ptr [0x004060dc]
00404026  8bc3                 MOV EAX,EBX
00404028  eb53                 JMP 0x0040407d
0040402a  83f802               CMP EAX,0x2
0040402d  754c                 JNZ 0x0040407b
0040402f  3bfb                 CMP EDI,EBX
00404031  750c                 JNZ 0x0040403f
00404033  ff15b4604000         CALL dword ptr [0x004060b4]
00404039  8bf8                 MOV EDI,EAX
0040403b  3bfb                 CMP EDI,EBX
0040403d  743c                 JZ 0x0040407b
0040403f  381f                 CMP byte ptr [EDI],BL
00404041  8bc7                 MOV EAX,EDI
00404043  740a                 JZ 0x0040404f
00404045  40                   INC EAX
00404046  3818                 CMP byte ptr [EAX],BL
00404048  75fb                 JNZ 0x00404045
0040404a  40                   INC EAX
0040404b  3818                 CMP byte ptr [EAX],BL
0040404d  75f6                 JNZ 0x00404045
0040404f  2bc7                 SUB EAX,EDI
00404051  40                   INC EAX
00404052  8be8                 MOV EBP,EAX
00404054  55                   PUSH EBP
00404055  e8abd9ffff           CALL 0x00401a05
0040405a  8bf0                 MOV ESI,EAX
0040405c  59                   POP ECX
0040405d  3bf3                 CMP ESI,EBX
0040405f  7504                 JNZ 0x00404065
00404061  33f6                 XOR ESI,ESI
00404063  eb0b                 JMP 0x00404070
00404065  55                   PUSH EBP
00404066  57                   PUSH EDI
00404067  56                   PUSH ESI
00404068  e8b3e2ffff           CALL 0x00402320
0040406d  83c40c               ADD ESP,0xc
00404070  57                   PUSH EDI
00404071  ff15d8604000         CALL dword ptr [0x004060d8]
00404077  8bc6                 MOV EAX,ESI
00404079  eb02                 JMP 0x0040407d
0040407b  33c0                 XOR EAX,EAX
0040407d  5f                   POP EDI
0040407e  5e                   POP ESI
0040407f  5d                   POP EBP
00404080  5b                   POP EBX
00404081  59                   POP ECX
00404082  59                   POP ECX
00404083  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00404084 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00404084  55                   PUSH EBP
00404085  8bec                 MOV EBP,ESP
00404087  53                   PUSH EBX
00404088  56                   PUSH ESI
00404089  57                   PUSH EDI
0040408a  55                   PUSH EBP
0040408b  6a00                 PUSH 0x0
0040408d  6a00                 PUSH 0x0
0040408f  689c404000           PUSH 0x40409c
00404094  ff7508               PUSH dword ptr [EBP + 0x8]
00404097  e844150000           CALL 0x004055e0
0040409c  5d                   POP EBP
0040409d  5f                   POP EDI
0040409e  5e                   POP ESI
0040409f  5b                   POP EBX
004040a0  8be5                 MOV ESP,EBP
004040a2  5d                   POP EBP
004040a3  c3                   RET

; ==== FUNCTION FUN_004040a4 entry=004040a4 sig=undefined4 __cdecl FUN_004040a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
004040a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004040a8  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
004040af  b801000000           MOV EAX,0x1
004040b4  740f                 JZ 0x004040c5
004040b6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004040ba  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004040be  8902                 MOV dword ptr [EDX],EAX
004040c0  b803000000           MOV EAX,0x3
004040c5  c3                   RET

; ==== FUNCTION __local_unwind2 entry=004040c6 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
004040c6  53                   PUSH EBX
004040c7  56                   PUSH ESI
004040c8  57                   PUSH EDI
004040c9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004040cd  50                   PUSH EAX
004040ce  6afe                 PUSH -0x2
004040d0  68a4404000           PUSH 0x4040a4
004040d5  64ff3500000000       PUSH dword ptr FS:[0x0]
004040dc  64892500000000       MOV dword ptr FS:[0x0],ESP
004040e3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004040e7  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004040ea  8b700c               MOV ESI,dword ptr [EAX + 0xc]
004040ed  83feff               CMP ESI,-0x1
004040f0  742e                 JZ 0x00404120
004040f2  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004040f6  7428                 JZ 0x00404120
004040f8  8d3476               LEA ESI,[ESI + ESI*0x2]
004040fb  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004040fe  894c2408             MOV dword ptr [ESP + 0x8],ECX
00404102  89480c               MOV dword ptr [EAX + 0xc],ECX
00404105  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040410a  7512                 JNZ 0x0040411e
0040410c  6801010000           PUSH 0x101
00404111  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00404115  e840000000           CALL 0x0040415a
0040411a  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040411e  ebc3                 JMP 0x004040e3
00404120  648f0500000000       POP dword ptr FS:[0x0]
00404127  83c40c               ADD ESP,0xc
0040412a  5f                   POP EDI
0040412b  5e                   POP ESI
0040412c  5b                   POP EBX
0040412d  c3                   RET

; ==== FUNCTION FUN_0040412e entry=0040412e sig=undefined4 __stdcall FUN_0040412e(void)
0040412e  33c0                 XOR EAX,EAX
00404130  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00404137  817904a4404000       CMP dword ptr [ECX + 0x4],0x4040a4
0040413e  7510                 JNZ 0x00404150
00404140  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00404143  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00404146  395108               CMP dword ptr [ECX + 0x8],EDX
00404149  7505                 JNZ 0x00404150
0040414b  b801000000           MOV EAX,0x1
00404150  c3                   RET

; ==== FUNCTION FUN_00404151 entry=00404151 sig=undefined FUN_00404151(void)
00404151  53                   PUSH EBX
00404152  51                   PUSH ECX
00404153  bba0744000           MOV EBX,0x4074a0
00404158  eb0a                 JMP 0x00404164

; ==== FUNCTION FUN_0040415a entry=0040415a sig=undefined __stdcall FUN_0040415a(void)
0040415a  53                   PUSH EBX
0040415b  51                   PUSH ECX
0040415c  bba0744000           MOV EBX,0x4074a0
00404161  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404164  894b08               MOV dword ptr [EBX + 0x8],ECX
00404167  894304               MOV dword ptr [EBX + 0x4],EAX
0040416a  896b0c               MOV dword ptr [EBX + 0xc],EBP
0040416d  59                   POP ECX
0040416e  5b                   POP EBX
0040416f  c20400               RET 0x4
; undefined 10 bytes at 00404172

; ==== FUNCTION FUN_0040417c entry=0040417c sig=undefined4 __cdecl FUN_0040417c(int param_1, PVOID param_2, undefined4 param_3)
0040417c  55                   PUSH EBP
0040417d  8bec                 MOV EBP,ESP
0040417f  83ec08               SUB ESP,0x8
00404182  53                   PUSH EBX
00404183  56                   PUSH ESI
00404184  57                   PUSH EDI
00404185  55                   PUSH EBP
00404186  fc                   CLD
00404187  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040418a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040418d  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00404194  0f8582000000         JNZ 0x0040421c
0040419a  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040419d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004041a0  8945fc               MOV dword ptr [EBP + -0x4],EAX
004041a3  8d45f8               LEA EAX,[EBP + -0x8]
004041a6  8943fc               MOV dword ptr [EBX + -0x4],EAX
004041a9  8b730c               MOV ESI,dword ptr [EBX + 0xc]
004041ac  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004041af  83feff               CMP ESI,-0x1
004041b2  7461                 JZ 0x00404215
004041b4  8d0c76               LEA ECX,[ESI + ESI*0x2]
004041b7  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
004041bc  7445                 JZ 0x00404203
004041be  56                   PUSH ESI
004041bf  55                   PUSH EBP
004041c0  8d6b10               LEA EBP,[EBX + 0x10]
004041c3  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
004041c7  5d                   POP EBP
004041c8  5e                   POP ESI
004041c9  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004041cc  0bc0                 OR EAX,EAX
004041ce  7433                 JZ 0x00404203
004041d0  783c                 JS 0x0040420e
004041d2  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004041d5  53                   PUSH EBX
004041d6  e8a9feffff           CALL 0x00404084
004041db  83c404               ADD ESP,0x4
004041de  8d6b10               LEA EBP,[EBX + 0x10]
004041e1  56                   PUSH ESI
004041e2  53                   PUSH EBX
004041e3  e8defeffff           CALL 0x004040c6
004041e8  83c408               ADD ESP,0x8
004041eb  8d0c76               LEA ECX,[ESI + ESI*0x2]
004041ee  6a01                 PUSH 0x1
004041f0  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004041f4  e861ffffff           CALL 0x0040415a
004041f9  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004041fc  89430c               MOV dword ptr [EBX + 0xc],EAX
004041ff  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00404203  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00404206  8d0c76               LEA ECX,[ESI + ESI*0x2]
00404209  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040420c  eba1                 JMP 0x004041af
0040420e  b800000000           MOV EAX,0x0
00404213  eb1c                 JMP 0x00404231
00404215  b801000000           MOV EAX,0x1
0040421a  eb15                 JMP 0x00404231
0040421c  55                   PUSH EBP
0040421d  8d6b10               LEA EBP,[EBX + 0x10]
00404220  6aff                 PUSH -0x1
00404222  53                   PUSH EBX
00404223  e89efeffff           CALL 0x004040c6
00404228  83c408               ADD ESP,0x8
0040422b  5d                   POP EBP
0040422c  b801000000           MOV EAX,0x1
00404231  5d                   POP EBP
00404232  5f                   POP EDI
00404233  5e                   POP ESI
00404234  5b                   POP EBX
00404235  8be5                 MOV ESP,EBP
00404237  5d                   POP EBP
00404238  c3                   RET

; ==== FUNCTION FUN_00404239 entry=00404239 sig=undefined __stdcall FUN_00404239(int param_1)
00404239  55                   PUSH EBP
0040423a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040423e  8b29                 MOV EBP,dword ptr [ECX]
00404240  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00404243  50                   PUSH EAX
00404244  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00404247  50                   PUSH EAX
00404248  e879feffff           CALL 0x004040c6
0040424d  83c408               ADD ESP,0x8
00404250  5d                   POP EBP
00404251  c20400               RET 0x4

; ==== FUNCTION FUN_00404254 entry=00404254 sig=undefined __stdcall FUN_00404254(void)
00404254  a1d07e4000           MOV EAX,[0x00407ed0]
00404259  83f801               CMP EAX,0x1
0040425c  740d                 JZ 0x0040426b
0040425e  85c0                 TEST EAX,EAX
00404260  752a                 JNZ 0x0040428c
00404262  833d9472400001       CMP dword ptr [0x00407294],0x1
00404269  7521                 JNZ 0x0040428c
0040426b  68fc000000           PUSH 0xfc
00404270  e818000000           CALL 0x0040428d
00404275  a1e87f4000           MOV EAX,[0x00407fe8]
0040427a  59                   POP ECX
0040427b  85c0                 TEST EAX,EAX
0040427d  7402                 JZ 0x00404281
0040427f  ffd0                 CALL EAX
00404281  68ff000000           PUSH 0xff
00404286  e802000000           CALL 0x0040428d
0040428b  59                   POP ECX
0040428c  c3                   RET

; ==== FUNCTION FUN_0040428d entry=0040428d sig=undefined __cdecl FUN_0040428d(DWORD param_1)
0040428d  55                   PUSH EBP
0040428e  8bec                 MOV EBP,ESP
00404290  81eca4010000         SUB ESP,0x1a4
00404296  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00404299  33c9                 XOR ECX,ECX
0040429b  b8b0744000           MOV EAX,0x4074b0
004042a0  3b10                 CMP EDX,dword ptr [EAX]
004042a2  740b                 JZ 0x004042af
004042a4  83c008               ADD EAX,0x8
004042a7  41                   INC ECX
004042a8  3d40754000           CMP EAX,0x407540
004042ad  7cf1                 JL 0x004042a0
004042af  56                   PUSH ESI
004042b0  8bf1                 MOV ESI,ECX
004042b2  c1e603               SHL ESI,0x3
004042b5  3b96b0744000         CMP EDX,dword ptr [ESI + 0x4074b0]
004042bb  0f851c010000         JNZ 0x004043dd
004042c1  a1d07e4000           MOV EAX,[0x00407ed0]
004042c6  83f801               CMP EAX,0x1
004042c9  0f84e8000000         JZ 0x004043b7
004042cf  85c0                 TEST EAX,EAX
004042d1  750d                 JNZ 0x004042e0
004042d3  833d9472400001       CMP dword ptr [0x00407294],0x1
004042da  0f84d7000000         JZ 0x004043b7
004042e0  81fafc000000         CMP EDX,0xfc
004042e6  0f84f1000000         JZ 0x004043dd
004042ec  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004042f2  6804010000           PUSH 0x104
004042f7  50                   PUSH EAX
004042f8  6a00                 PUSH 0x0
004042fa  ff15d4604000         CALL dword ptr [0x004060d4]
00404300  85c0                 TEST EAX,EAX
00404302  7513                 JNZ 0x00404317
00404304  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040430a  6898644000           PUSH 0x406498
0040430f  50                   PUSH EAX
00404310  e84b0c0000           CALL 0x00404f60
00404315  59                   POP ECX
00404316  59                   POP ECX
00404317  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040431d  57                   PUSH EDI
0040431e  50                   PUSH EAX
0040431f  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
00404325  e836060000           CALL 0x00404960
0040432a  40                   INC EAX
0040432b  59                   POP ECX
0040432c  83f83c               CMP EAX,0x3c
0040432f  7629                 JBE 0x0040435a
00404331  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00404337  50                   PUSH EAX
00404338  e823060000           CALL 0x00404960
0040433d  8bf8                 MOV EDI,EAX
0040433f  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00404345  83e83b               SUB EAX,0x3b
00404348  6a03                 PUSH 0x3
0040434a  03f8                 ADD EDI,EAX
0040434c  6894644000           PUSH 0x406494
00404351  57                   PUSH EDI
00404352  e8c9d7ffff           CALL 0x00401b20
00404357  83c410               ADD ESP,0x10
0040435a  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00404360  6878644000           PUSH 0x406478
00404365  50                   PUSH EAX
00404366  e8f50b0000           CALL 0x00404f60
0040436b  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00404371  57                   PUSH EDI
00404372  50                   PUSH EAX
00404373  e8f80b0000           CALL 0x00404f70
00404378  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040437e  6874644000           PUSH 0x406474
00404383  50                   PUSH EAX
00404384  e8e70b0000           CALL 0x00404f70
00404389  ffb6b4744000         PUSH dword ptr [ESI + 0x4074b4]
0040438f  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00404395  50                   PUSH EAX
00404396  e8d50b0000           CALL 0x00404f70
0040439b  6810200100           PUSH 0x12010
004043a0  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004043a6  684c644000           PUSH 0x40644c
004043ab  50                   PUSH EAX
004043ac  e89f0c0000           CALL 0x00405050
004043b1  83c42c               ADD ESP,0x2c
004043b4  5f                   POP EDI
004043b5  eb26                 JMP 0x004043dd
004043b7  8d4508               LEA EAX,[EBP + 0x8]
004043ba  8db6b4744000         LEA ESI,[ESI + 0x4074b4]
004043c0  6a00                 PUSH 0x0
004043c2  50                   PUSH EAX
004043c3  ff36                 PUSH dword ptr [ESI]
004043c5  e896050000           CALL 0x00404960
004043ca  59                   POP ECX
004043cb  50                   PUSH EAX
004043cc  ff36                 PUSH dword ptr [ESI]
004043ce  6af4                 PUSH -0xc
004043d0  ff15b0604000         CALL dword ptr [0x004060b0]
004043d6  50                   PUSH EAX
004043d7  ff15bc604000         CALL dword ptr [0x004060bc]
004043dd  5e                   POP ESI
004043de  c9                   LEAVE
004043df  c3                   RET

; ==== FUNCTION FUN_004043e0 entry=004043e0 sig=undefined4 __cdecl FUN_004043e0(uint param_1)
004043e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004043e4  56                   PUSH ESI
004043e5  3b0da0934000         CMP ECX,dword ptr [0x004093a0]
004043eb  57                   PUSH EDI
004043ec  7355                 JNC 0x00404443
004043ee  8bc1                 MOV EAX,ECX
004043f0  8bf1                 MOV ESI,ECX
004043f2  c1f805               SAR EAX,0x5
004043f5  83e61f               AND ESI,0x1f
004043f8  8d3c85a0924000       LEA EDI,[EAX*0x4 + 0x4092a0]
004043ff  c1e603               SHL ESI,0x3
00404402  8b07                 MOV EAX,dword ptr [EDI]
00404404  03c6                 ADD EAX,ESI
00404406  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040440a  7437                 JZ 0x00404443
0040440c  8338ff               CMP dword ptr [EAX],-0x1
0040440f  7432                 JZ 0x00404443
00404411  833d9472400001       CMP dword ptr [0x00407294],0x1
00404418  751f                 JNZ 0x00404439
0040441a  33c0                 XOR EAX,EAX
0040441c  2bc8                 SUB ECX,EAX
0040441e  7410                 JZ 0x00404430
00404420  49                   DEC ECX
00404421  7408                 JZ 0x0040442b
00404423  49                   DEC ECX
00404424  7513                 JNZ 0x00404439
00404426  50                   PUSH EAX
00404427  6af4                 PUSH -0xc
00404429  eb08                 JMP 0x00404433
0040442b  50                   PUSH EAX
0040442c  6af5                 PUSH -0xb
0040442e  eb03                 JMP 0x00404433
00404430  50                   PUSH EAX
00404431  6af6                 PUSH -0xa
00404433  ff1574604000         CALL dword ptr [0x00406074]
00404439  8b07                 MOV EAX,dword ptr [EDI]
0040443b  830c30ff             OR dword ptr [EAX + ESI*0x1],0xffffffff
0040443f  33c0                 XOR EAX,EAX
00404441  eb14                 JMP 0x00404457
00404443  8325807e400000       AND dword ptr [0x00407e80],0x0
0040444a  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
00404454  83c8ff               OR EAX,0xffffffff
00404457  5f                   POP EDI
00404458  5e                   POP ESI
00404459  c3                   RET

; ==== FUNCTION FUN_0040445a entry=0040445a sig=undefined4 __cdecl FUN_0040445a(uint param_1)
0040445a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040445e  3b05a0934000         CMP EAX,dword ptr [0x004093a0]
00404464  731c                 JNC 0x00404482
00404466  8bc8                 MOV ECX,EAX
00404468  83e01f               AND EAX,0x1f
0040446b  c1f905               SAR ECX,0x5
0040446e  8b0c8da0924000       MOV ECX,dword ptr [ECX*0x4 + 0x4092a0]
00404475  f644c10401           TEST byte ptr [ECX + EAX*0x8 + 0x4],0x1
0040447a  8d04c1               LEA EAX,[ECX + EAX*0x8]
0040447d  7403                 JZ 0x00404482
0040447f  8b00                 MOV EAX,dword ptr [EAX]
00404481  c3                   RET
00404482  8325807e400000       AND dword ptr [0x00407e80],0x0
00404489  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
00404493  83c8ff               OR EAX,0xffffffff
00404496  c3                   RET

; ==== FUNCTION FUN_00404497 entry=00404497 sig=undefined4 __cdecl FUN_00404497(uint param_1)
00404497  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040449b  3b05a0934000         CMP EAX,dword ptr [0x004093a0]
004044a1  733d                 JNC 0x004044e0
004044a3  8bc8                 MOV ECX,EAX
004044a5  8bd0                 MOV EDX,EAX
004044a7  c1f905               SAR ECX,0x5
004044aa  83e21f               AND EDX,0x1f
004044ad  8b0c8da0924000       MOV ECX,dword ptr [ECX*0x4 + 0x4092a0]
004044b4  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
004044b9  7425                 JZ 0x004044e0
004044bb  50                   PUSH EAX
004044bc  e899ffffff           CALL 0x0040445a
004044c1  59                   POP ECX
004044c2  50                   PUSH EAX
004044c3  ff157c604000         CALL dword ptr [0x0040607c]
004044c9  85c0                 TEST EAX,EAX
004044cb  7508                 JNZ 0x004044d5
004044cd  ff1584604000         CALL dword ptr [0x00406084]
004044d3  eb02                 JMP 0x004044d7
004044d5  33c0                 XOR EAX,EAX
004044d7  85c0                 TEST EAX,EAX
004044d9  7412                 JZ 0x004044ed
004044db  a3807e4000           MOV [0x00407e80],EAX
004044e0  c7057c7e400009000000 MOV dword ptr [0x00407e7c],0x9
004044ea  83c8ff               OR EAX,0xffffffff
004044ed  c3                   RET

; ==== FUNCTION FUN_004044ee entry=004044ee sig=undefined __stdcall FUN_004044ee(void)
004044ee  a180924000           MOV EAX,[0x00409280]
004044f3  56                   PUSH ESI
004044f4  6a14                 PUSH 0x14
004044f6  85c0                 TEST EAX,EAX
004044f8  5e                   POP ESI
004044f9  7507                 JNZ 0x00404502
004044fb  b800020000           MOV EAX,0x200
00404500  eb06                 JMP 0x00404508
00404502  3bc6                 CMP EAX,ESI
00404504  7d07                 JGE 0x0040450d
00404506  8bc6                 MOV EAX,ESI
00404508  a380924000           MOV [0x00409280],EAX
0040450d  6a04                 PUSH 0x4
0040450f  50                   PUSH EAX
00404510  e8c40b0000           CALL 0x004050d9
00404515  59                   POP ECX
00404516  a368824000           MOV [0x00408268],EAX
0040451b  85c0                 TEST EAX,EAX
0040451d  59                   POP ECX
0040451e  7521                 JNZ 0x00404541
00404520  6a04                 PUSH 0x4
00404522  56                   PUSH ESI
00404523  893580924000         MOV dword ptr [0x00409280],ESI
00404529  e8ab0b0000           CALL 0x004050d9
0040452e  59                   POP ECX
0040452f  a368824000           MOV [0x00408268],EAX
00404534  85c0                 TEST EAX,EAX
00404536  59                   POP ECX
00404537  7508                 JNZ 0x00404541
00404539  6a1a                 PUSH 0x1a
0040453b  e867d9ffff           CALL 0x00401ea7
00404540  59                   POP ECX
00404541  33c9                 XOR ECX,ECX
00404543  b840754000           MOV EAX,0x407540
00404548  8b1568824000         MOV EDX,dword ptr [0x00408268]
0040454e  890411               MOV dword ptr [ECX + EDX*0x1],EAX
00404551  83c020               ADD EAX,0x20
00404554  83c104               ADD ECX,0x4
00404557  3dc0774000           CMP EAX,0x4077c0
0040455c  7cea                 JL 0x00404548
0040455e  33d2                 XOR EDX,EDX
00404560  b950754000           MOV ECX,0x407550
00404565  8bc2                 MOV EAX,EDX
00404567  8bf2                 MOV ESI,EDX
00404569  c1f805               SAR EAX,0x5
0040456c  83e61f               AND ESI,0x1f
0040456f  8b0485a0924000       MOV EAX,dword ptr [EAX*0x4 + 0x4092a0]
00404576  8b04f0               MOV EAX,dword ptr [EAX + ESI*0x8]
00404579  83f8ff               CMP EAX,-0x1
0040457c  7404                 JZ 0x00404582
0040457e  85c0                 TEST EAX,EAX
00404580  7503                 JNZ 0x00404585
00404582  8309ff               OR dword ptr [ECX],0xffffffff
00404585  83c120               ADD ECX,0x20
00404588  42                   INC EDX
00404589  81f9b0754000         CMP ECX,0x4075b0
0040458f  7cd4                 JL 0x00404565
00404591  5e                   POP ESI
00404592  c3                   RET

; ==== FUNCTION FUN_00404593 entry=00404593 sig=undefined FUN_00404593(void)
00404593  e8cddaffff           CALL 0x00402065
00404598  803dbc7e400000       CMP byte ptr [0x00407ebc],0x0
0040459f  7405                 JZ 0x004045a6
004045a1  e9b00b0000           JMP 0x00405156
004045a6  c3                   RET

; ==== FUNCTION FUN_004045a7 entry=004045a7 sig=undefined __cdecl FUN_004045a7(undefined4 * param_1)
004045a7  ff05ec7f4000         INC dword ptr [0x00407fec]
004045ad  6800100000           PUSH 0x1000
004045b2  e84ed4ffff           CALL 0x00401a05
004045b7  59                   POP ECX
004045b8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004045bc  85c0                 TEST EAX,EAX
004045be  894108               MOV dword ptr [ECX + 0x8],EAX
004045c1  740d                 JZ 0x004045d0
004045c3  83490c08             OR dword ptr [ECX + 0xc],0x8
004045c7  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
004045ce  eb11                 JMP 0x004045e1
004045d0  83490c04             OR dword ptr [ECX + 0xc],0x4
004045d4  8d4114               LEA EAX,[ECX + 0x14]
004045d7  894108               MOV dword ptr [ECX + 0x8],EAX
004045da  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
004045e1  8b4108               MOV EAX,dword ptr [ECX + 0x8]
004045e4  83610400             AND dword ptr [ECX + 0x4],0x0
004045e8  8901                 MOV dword ptr [ECX],EAX
004045ea  c3                   RET

; ==== FUNCTION FUN_004045eb entry=004045eb sig=byte __cdecl FUN_004045eb(uint param_1)
004045eb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004045ef  3b05a0934000         CMP EAX,dword ptr [0x004093a0]
004045f5  7203                 JC 0x004045fa
004045f7  33c0                 XOR EAX,EAX
004045f9  c3                   RET
004045fa  8bc8                 MOV ECX,EAX
004045fc  83e01f               AND EAX,0x1f
004045ff  c1f905               SAR ECX,0x5
00404602  8b0c8da0924000       MOV ECX,dword ptr [ECX*0x4 + 0x4092a0]
00404609  8a44c104             MOV AL,byte ptr [ECX + EAX*0x8 + 0x4]
0040460d  83e040               AND EAX,0x40
00404610  c3                   RET
; undefined 15 bytes at 00404611

; ==== FUNCTION FUN_00404620 entry=00404620 sig=undefined4 * __cdecl FUN_00404620(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404620  55                   PUSH EBP
00404621  8bec                 MOV EBP,ESP
00404623  57                   PUSH EDI
00404624  56                   PUSH ESI
00404625  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404628  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040462b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040462e  8bc1                 MOV EAX,ECX
00404630  8bd1                 MOV EDX,ECX
00404632  03c6                 ADD EAX,ESI
00404634  3bfe                 CMP EDI,ESI
00404636  7608                 JBE 0x00404640
00404638  3bf8                 CMP EDI,EAX
0040463a  0f8278010000         JC 0x004047b8
00404640  f7c703000000         TEST EDI,0x3
00404646  7514                 JNZ 0x0040465c
00404648  c1e902               SHR ECX,0x2
0040464b  83e203               AND EDX,0x3
0040464e  83f908               CMP ECX,0x8
00404651  7229                 JC 0x0040467c
00404653  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404655::switchD:
00404655  ff249568474000       JMP dword ptr [EDX*0x4 + 0x404768]
0040465c  8bc7                 MOV EAX,EDI
0040465e  ba03000000           MOV EDX,0x3
00404663  83e904               SUB ECX,0x4
00404666  720c                 JC 0x00404674
switchD_00404674::default:
00404668  83e003               AND EAX,0x3
0040466b  03c8                 ADD ECX,EAX
switchD_0040466d::switchD:
0040466d  ff248580464000       JMP dword ptr [EAX*0x4 + 0x404680]
switchD_00404674::switchD:
00404674  ff248d78474000       JMP dword ptr [ECX*0x4 + 0x404778]
; undefined 1 bytes at 0040467b
switchD_0040467c::switchD:
0040467c  ff248dfc464000       JMP dword ptr [ECX*0x4 + 0x4046fc]
; undefined 1 bytes at 00404683
switchD_0040466d::switchdataD_00404684:
00404684  addr 00404690
00404688  addr 004046bc
0040468c  addr 004046e0
switchD_0040466d::caseD_1:
00404690  23d1                 AND EDX,ECX
00404692  8a06                 MOV AL,byte ptr [ESI]
00404694  8807                 MOV byte ptr [EDI],AL
00404696  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404699  884701               MOV byte ptr [EDI + 0x1],AL
0040469c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040469f  c1e902               SHR ECX,0x2
004046a2  884702               MOV byte ptr [EDI + 0x2],AL
004046a5  83c603               ADD ESI,0x3
004046a8  83c703               ADD EDI,0x3
004046ab  83f908               CMP ECX,0x8
004046ae  72cc                 JC 0x0040467c
004046b0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004046b2::switchD:
004046b2  ff249568474000       JMP dword ptr [EDX*0x4 + 0x404768]

; ==== FUNCTION FUN_004046b9 entry=004046b9 sig=undefined FUN_004046b9(void)
004046b9  8d4900               LEA ECX,[ECX]
switchD_0040466d::caseD_2:
004046bc  23d1                 AND EDX,ECX
004046be  8a06                 MOV AL,byte ptr [ESI]
004046c0  8807                 MOV byte ptr [EDI],AL
004046c2  8a4601               MOV AL,byte ptr [ESI + 0x1]
004046c5  c1e902               SHR ECX,0x2
004046c8  884701               MOV byte ptr [EDI + 0x1],AL
004046cb  83c602               ADD ESI,0x2
004046ce  83c702               ADD EDI,0x2
004046d1  83f908               CMP ECX,0x8
004046d4  72a6                 JC 0x0040467c
004046d6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004046d8::switchD:
004046d8  ff249568474000       JMP dword ptr [EDX*0x4 + 0x404768]
; undefined 1 bytes at 004046df

; ==== FUNCTION switchD_0040466d::caseD_3 entry=004046e0 sig=undefined caseD_3(void)
004046e0  23d1                 AND EDX,ECX
004046e2  8a06                 MOV AL,byte ptr [ESI]
004046e4  8807                 MOV byte ptr [EDI],AL
004046e6  46                   INC ESI
004046e7  c1e902               SHR ECX,0x2
004046ea  47                   INC EDI
004046eb  83f908               CMP ECX,0x8
004046ee  728c                 JC 0x0040467c
004046f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004046f2::switchD:
004046f2  ff249568474000       JMP dword ptr [EDX*0x4 + 0x404768]

; ==== FUNCTION FUN_004046f9 entry=004046f9 sig=undefined FUN_004046f9(void)
004046f9  8d4900               LEA ECX,[ECX]
switchD_0040467c::switchdataD_004046fc:
004046fc  addr 0040475f
00404700  addr 0040474c
00404704  addr 00404744
00404708  addr 0040473c
0040470c  addr 00404734
00404710  addr 0040472c
00404714  addr 00404724
00404718  addr 0040471c
switchD_0040467c::caseD_7:
0040471c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00404720  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040467c::caseD_6:
00404724  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00404728  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040467c::caseD_5:
0040472c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00404730  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040467c::caseD_4:
00404734  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00404738  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040467c::caseD_3:
0040473c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00404740  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040467c::caseD_2:
00404744  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00404748  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040467c::caseD_1:
0040474c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00404750  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00404754  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040475b  03f0                 ADD ESI,EAX
0040475d  03f8                 ADD EDI,EAX
switchD_0040467c::caseD_0:
0040475f  ff249568474000       JMP dword ptr [EDX*0x4 + 0x404768]

; ==== FUNCTION FUN_00404766 entry=00404766 sig=undefined FUN_00404766(void)
00404766  8bff                 MOV EDI,EDI
switchD_00404655::switchdataD_00404768:
00404768  addr 00404778
0040476c  addr 00404780
00404770  addr 0040478c
00404774  addr 004047a0
switchD_00404655::caseD_0:
00404778  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040477b  5e                   POP ESI
0040477c  5f                   POP EDI
0040477d  c9                   LEAVE
0040477e  c3                   RET
; undefined 1 bytes at 0040477f
switchD_00404655::caseD_1:
00404780  8a06                 MOV AL,byte ptr [ESI]
00404782  8807                 MOV byte ptr [EDI],AL
00404784  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404787  5e                   POP ESI
00404788  5f                   POP EDI
00404789  c9                   LEAVE
0040478a  c3                   RET
; undefined 1 bytes at 0040478b
switchD_00404655::caseD_2:
0040478c  8a06                 MOV AL,byte ptr [ESI]
0040478e  8807                 MOV byte ptr [EDI],AL
00404790  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404793  884701               MOV byte ptr [EDI + 0x1],AL
00404796  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404799  5e                   POP ESI
0040479a  5f                   POP EDI
0040479b  c9                   LEAVE
0040479c  c3                   RET

; ==== FUNCTION FUN_0040479d entry=0040479d sig=undefined FUN_0040479d(void)
0040479d  8d4900               LEA ECX,[ECX]
switchD_00404655::caseD_3:
004047a0  8a06                 MOV AL,byte ptr [ESI]
004047a2  8807                 MOV byte ptr [EDI],AL
004047a4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004047a7  884701               MOV byte ptr [EDI + 0x1],AL
004047aa  8a4602               MOV AL,byte ptr [ESI + 0x2]
004047ad  884702               MOV byte ptr [EDI + 0x2],AL
004047b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004047b3  5e                   POP ESI
004047b4  5f                   POP EDI
004047b5  c9                   LEAVE
004047b6  c3                   RET
; undefined 1 bytes at 004047b7
004047b8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
004047bc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
004047c0  f7c703000000         TEST EDI,0x3
004047c6  7524                 JNZ 0x004047ec
004047c8  c1e902               SHR ECX,0x2
004047cb  83e203               AND EDX,0x3
004047ce  83f908               CMP ECX,0x8
004047d1  720d                 JC 0x004047e0
004047d3  fd                   STD
004047d4  f3a5                 MOVSD.REP ES:EDI,ESI
004047d6  fc                   CLD
switchD_004047d7::switchD:
004047d7  ff249500494000       JMP dword ptr [EDX*0x4 + 0x404900]

; ==== FUNCTION FUN_004047de entry=004047de sig=undefined FUN_004047de(void)
004047de  8bff                 MOV EDI,EDI
004047e0  f7d9                 NEG ECX
switchD_004047e2::switchD:
004047e2  ff248db0484000       JMP dword ptr [ECX*0x4 + 0x4048b0]

; ==== FUNCTION FUN_004047e9 entry=004047e9 sig=undefined FUN_004047e9(void)
004047e9  8d4900               LEA ECX,[ECX]
004047ec  8bc7                 MOV EAX,EDI
004047ee  ba03000000           MOV EDX,0x3
004047f3  83f904               CMP ECX,0x4
004047f6  720c                 JC 0x00404804
switchD_00404804::default:
004047f8  83e003               AND EAX,0x3
004047fb  2bc8                 SUB ECX,EAX
switchD_004047fd::switchD:
004047fd  ff248508484000       JMP dword ptr [EAX*0x4 + 0x404808]
switchD_00404804::switchD:
00404804  ff248d00494000       JMP dword ptr [ECX*0x4 + 0x404900]
; undefined 1 bytes at 0040480b
switchD_004047fd::switchdataD_0040480c:
0040480c  addr 00404818
00404810  addr 00404838
00404814  addr 00404860
switchD_004047fd::caseD_1:
00404818  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040481b  23d1                 AND EDX,ECX
0040481d  884703               MOV byte ptr [EDI + 0x3],AL
00404820  4e                   DEC ESI
00404821  c1e902               SHR ECX,0x2
00404824  4f                   DEC EDI
00404825  83f908               CMP ECX,0x8
00404828  72b6                 JC 0x004047e0
0040482a  fd                   STD
0040482b  f3a5                 MOVSD.REP ES:EDI,ESI
0040482d  fc                   CLD
switchD_0040482e::switchD:
0040482e  ff249500494000       JMP dword ptr [EDX*0x4 + 0x404900]

; ==== FUNCTION FUN_00404835 entry=00404835 sig=undefined FUN_00404835(void)
00404835  8d4900               LEA ECX,[ECX]
switchD_004047fd::caseD_2:
00404838  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040483b  23d1                 AND EDX,ECX
0040483d  884703               MOV byte ptr [EDI + 0x3],AL
00404840  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404843  c1e902               SHR ECX,0x2
00404846  884702               MOV byte ptr [EDI + 0x2],AL
00404849  83ee02               SUB ESI,0x2
0040484c  83ef02               SUB EDI,0x2
0040484f  83f908               CMP ECX,0x8
00404852  728c                 JC 0x004047e0
00404854  fd                   STD
00404855  f3a5                 MOVSD.REP ES:EDI,ESI
00404857  fc                   CLD
switchD_00404858::switchD:
00404858  ff249500494000       JMP dword ptr [EDX*0x4 + 0x404900]
; undefined 1 bytes at 0040485f

; ==== FUNCTION switchD_004047fd::caseD_3 entry=00404860 sig=undefined caseD_3(void)
00404860  8a4603               MOV AL,byte ptr [ESI + 0x3]
00404863  23d1                 AND EDX,ECX
00404865  884703               MOV byte ptr [EDI + 0x3],AL
00404868  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040486b  884702               MOV byte ptr [EDI + 0x2],AL
0040486e  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404871  c1e902               SHR ECX,0x2
00404874  884701               MOV byte ptr [EDI + 0x1],AL
00404877  83ee03               SUB ESI,0x3
0040487a  83ef03               SUB EDI,0x3
0040487d  83f908               CMP ECX,0x8
00404880  0f825affffff         JC 0x004047e0
00404886  fd                   STD
00404887  f3a5                 MOVSD.REP ES:EDI,ESI
00404889  fc                   CLD
switchD_0040488a::switchD:
0040488a  ff249500494000       JMP dword ptr [EDX*0x4 + 0x404900]

; ==== FUNCTION FUN_00404891 entry=00404891 sig=undefined FUN_00404891(void)
00404891  8d4900               LEA ECX,[ECX]
switchD_004047e2::switchdataD_00404894:
00404894  addr 004048b4
00404898  addr 004048bc
0040489c  addr 004048c4
004048a0  addr 004048cc
004048a4  addr 004048d4
004048a8  addr 004048dc
004048ac  addr 004048e4
004048b0  addr 004048f7
switchD_004047e2::caseD_7:
004048b4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004048b8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_004047e2::caseD_6:
004048bc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004048c0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_004047e2::caseD_5:
004048c4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004048c8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_004047e2::caseD_4:
004048cc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
004048d0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_004047e2::caseD_3:
004048d4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
004048d8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_004047e2::caseD_2:
004048dc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
004048e0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_004047e2::caseD_1:
004048e4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
004048e8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
004048ec  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004048f3  03f0                 ADD ESI,EAX
004048f5  03f8                 ADD EDI,EAX
switchD_004047e2::caseD_0:
004048f7  ff249500494000       JMP dword ptr [EDX*0x4 + 0x404900]

; ==== FUNCTION FUN_004048fe entry=004048fe sig=undefined FUN_004048fe(void)
004048fe  8bff                 MOV EDI,EDI
switchD_004047d7::switchdataD_00404900:
00404900  addr 00404910
00404904  addr 00404918
00404908  addr 00404928
0040490c  addr 0040493c
switchD_004047d7::caseD_0:
00404910  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404913  5e                   POP ESI
00404914  5f                   POP EDI
00404915  c9                   LEAVE
00404916  c3                   RET
; undefined 1 bytes at 00404917
switchD_004047d7::caseD_1:
00404918  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040491b  884703               MOV byte ptr [EDI + 0x3],AL
0040491e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404921  5e                   POP ESI
00404922  5f                   POP EDI
00404923  c9                   LEAVE
00404924  c3                   RET

; ==== FUNCTION FUN_00404925 entry=00404925 sig=undefined FUN_00404925(void)
00404925  8d4900               LEA ECX,[ECX]
switchD_004047d7::caseD_2:
00404928  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040492b  884703               MOV byte ptr [EDI + 0x3],AL
0040492e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404931  884702               MOV byte ptr [EDI + 0x2],AL
00404934  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404937  5e                   POP ESI
00404938  5f                   POP EDI
00404939  c9                   LEAVE
0040493a  c3                   RET
; undefined 1 bytes at 0040493b
switchD_004047d7::caseD_3:
0040493c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040493f  884703               MOV byte ptr [EDI + 0x3],AL
00404942  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404945  884702               MOV byte ptr [EDI + 0x2],AL
00404948  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040494b  884701               MOV byte ptr [EDI + 0x1],AL
0040494e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404951  5e                   POP ESI
00404952  5f                   POP EDI
00404953  c9                   LEAVE
00404954  c3                   RET
; undefined 11 bytes at 00404955

; ==== FUNCTION _strlen entry=00404960 sig=size_t __cdecl _strlen(char * _Str)
00404960  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404964  f7c103000000         TEST ECX,0x3
0040496a  7414                 JZ 0x00404980
0040496c  8a01                 MOV AL,byte ptr [ECX]
0040496e  41                   INC ECX
0040496f  84c0                 TEST AL,AL
00404971  7440                 JZ 0x004049b3
00404973  f7c103000000         TEST ECX,0x3
00404979  75f1                 JNZ 0x0040496c
0040497b  0500000000           ADD EAX,0x0
00404980  8b01                 MOV EAX,dword ptr [ECX]
00404982  bafffefe7e           MOV EDX,0x7efefeff
00404987  03d0                 ADD EDX,EAX
00404989  83f0ff               XOR EAX,0xffffffff
0040498c  33c2                 XOR EAX,EDX
0040498e  83c104               ADD ECX,0x4
00404991  a900010181           TEST EAX,0x81010100
00404996  74e8                 JZ 0x00404980
00404998  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040499b  84c0                 TEST AL,AL
0040499d  7432                 JZ 0x004049d1
0040499f  84e4                 TEST AH,AH
004049a1  7424                 JZ 0x004049c7
004049a3  a90000ff00           TEST EAX,0xff0000
004049a8  7413                 JZ 0x004049bd
004049aa  a9000000ff           TEST EAX,0xff000000
004049af  7402                 JZ 0x004049b3
004049b1  ebcd                 JMP 0x00404980
004049b3  8d41ff               LEA EAX,[ECX + -0x1]
004049b6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004049ba  2bc1                 SUB EAX,ECX
004049bc  c3                   RET
004049bd  8d41fe               LEA EAX,[ECX + -0x2]
004049c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004049c4  2bc1                 SUB EAX,ECX
004049c6  c3                   RET
004049c7  8d41fd               LEA EAX,[ECX + -0x3]
004049ca  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004049ce  2bc1                 SUB EAX,ECX
004049d0  c3                   RET
004049d1  8d41fc               LEA EAX,[ECX + -0x4]
004049d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004049d8  2bc1                 SUB EAX,ECX
004049da  c3                   RET

; ==== FUNCTION FUN_004049db entry=004049db sig=int __cdecl FUN_004049db(LPSTR param_1, WCHAR param_2)
004049db  55                   PUSH EBP
004049dc  8bec                 MOV EBP,ESP
004049de  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004049e1  85c0                 TEST EAX,EAX
004049e3  7502                 JNZ 0x004049e7
004049e5  5d                   POP EBP
004049e6  c3                   RET
004049e7  833d1080400000       CMP dword ptr [0x00408010],0x0
004049ee  7512                 JNZ 0x00404a02
004049f0  668b4d0c             MOV CX,word ptr [EBP + 0xc]
004049f4  6681f9ff00           CMP CX,0xff
004049f9  7739                 JA 0x00404a34
004049fb  6a01                 PUSH 0x1
004049fd  8808                 MOV byte ptr [EAX],CL
004049ff  58                   POP EAX
00404a00  5d                   POP EBP
00404a01  c3                   RET
00404a02  8d4d08               LEA ECX,[EBP + 0x8]
00404a05  83650800             AND dword ptr [EBP + 0x8],0x0
00404a09  51                   PUSH ECX
00404a0a  6a00                 PUSH 0x0
00404a0c  ff35f07a4000         PUSH dword ptr [0x00407af0]
00404a12  50                   PUSH EAX
00404a13  8d450c               LEA EAX,[EBP + 0xc]
00404a16  6a01                 PUSH 0x1
00404a18  50                   PUSH EAX
00404a19  6820020000           PUSH 0x220
00404a1e  ff3520804000         PUSH dword ptr [0x00408020]
00404a24  ff15e0604000         CALL dword ptr [0x004060e0]
00404a2a  85c0                 TEST EAX,EAX
00404a2c  7406                 JZ 0x00404a34
00404a2e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00404a32  740d                 JZ 0x00404a41
00404a34  c7057c7e40002a000000 MOV dword ptr [0x00407e7c],0x2a
00404a3e  83c8ff               OR EAX,0xffffffff
00404a41  5d                   POP EBP
00404a42  c3                   RET
; undefined 13 bytes at 00404a43

; ==== FUNCTION __aulldiv entry=00404a50 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00404a50  53                   PUSH EBX
00404a51  56                   PUSH ESI
00404a52  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404a56  0bc0                 OR EAX,EAX
00404a58  7518                 JNZ 0x00404a72
00404a5a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404a5e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404a62  33d2                 XOR EDX,EDX
00404a64  f7f1                 DIV ECX
00404a66  8bd8                 MOV EBX,EAX
00404a68  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404a6c  f7f1                 DIV ECX
00404a6e  8bd3                 MOV EDX,EBX
00404a70  eb41                 JMP 0x00404ab3
00404a72  8bc8                 MOV ECX,EAX
00404a74  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00404a78  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404a7c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404a80  d1e9                 SHR ECX,0x1
00404a82  d1db                 RCR EBX,0x1
00404a84  d1ea                 SHR EDX,0x1
00404a86  d1d8                 RCR EAX,0x1
00404a88  0bc9                 OR ECX,ECX
00404a8a  75f4                 JNZ 0x00404a80
00404a8c  f7f3                 DIV EBX
00404a8e  8bf0                 MOV ESI,EAX
00404a90  f7642418             MUL dword ptr [ESP + 0x18]
00404a94  8bc8                 MOV ECX,EAX
00404a96  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404a9a  f7e6                 MUL ESI
00404a9c  03d1                 ADD EDX,ECX
00404a9e  720e                 JC 0x00404aae
00404aa0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00404aa4  7708                 JA 0x00404aae
00404aa6  7207                 JC 0x00404aaf
00404aa8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00404aac  7601                 JBE 0x00404aaf
00404aae  4e                   DEC ESI
00404aaf  33d2                 XOR EDX,EDX
00404ab1  8bc6                 MOV EAX,ESI
00404ab3  5e                   POP ESI
00404ab4  5b                   POP EBX
00404ab5  c21000               RET 0x10
; undefined 8 bytes at 00404ab8

; ==== FUNCTION __aullrem entry=00404ac0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
00404ac0  53                   PUSH EBX
00404ac1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404ac5  0bc0                 OR EAX,EAX
00404ac7  7518                 JNZ 0x00404ae1
00404ac9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404acd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404ad1  33d2                 XOR EDX,EDX
00404ad3  f7f1                 DIV ECX
00404ad5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404ad9  f7f1                 DIV ECX
00404adb  8bc2                 MOV EAX,EDX
00404add  33d2                 XOR EDX,EDX
00404adf  eb50                 JMP 0x00404b31
00404ae1  8bc8                 MOV ECX,EAX
00404ae3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00404ae7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404aeb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404aef  d1e9                 SHR ECX,0x1
00404af1  d1db                 RCR EBX,0x1
00404af3  d1ea                 SHR EDX,0x1
00404af5  d1d8                 RCR EAX,0x1
00404af7  0bc9                 OR ECX,ECX
00404af9  75f4                 JNZ 0x00404aef
00404afb  f7f3                 DIV EBX
00404afd  8bc8                 MOV ECX,EAX
00404aff  f7642414             MUL dword ptr [ESP + 0x14]
00404b03  91                   XCHG EAX,ECX
00404b04  f7642410             MUL dword ptr [ESP + 0x10]
00404b08  03d1                 ADD EDX,ECX
00404b0a  720e                 JC 0x00404b1a
00404b0c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00404b10  7708                 JA 0x00404b1a
00404b12  720e                 JC 0x00404b22
00404b14  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00404b18  7608                 JBE 0x00404b22
00404b1a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00404b1e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00404b22  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00404b26  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00404b2a  f7da                 NEG EDX
00404b2c  f7d8                 NEG EAX
00404b2e  83da00               SBB EDX,0x0
00404b31  5b                   POP EBX
00404b32  c21000               RET 0x10

; ==== FUNCTION FUN_00404b35 entry=00404b35 sig=undefined4 __cdecl FUN_00404b35(int param_1)
00404b35  55                   PUSH EBP
00404b36  8bec                 MOV EBP,ESP
00404b38  83ec18               SUB ESP,0x18
00404b3b  53                   PUSH EBX
00404b3c  56                   PUSH ESI
00404b3d  57                   PUSH EDI
00404b3e  ff7508               PUSH dword ptr [EBP + 0x8]
00404b41  e888010000           CALL 0x00404cce
00404b46  8bf0                 MOV ESI,EAX
00404b48  59                   POP ECX
00404b49  3b3530804000         CMP ESI,dword ptr [0x00408030]
00404b4f  897508               MOV dword ptr [EBP + 0x8],ESI
00404b52  0f846a010000         JZ 0x00404cc2
00404b58  33db                 XOR EBX,EBX
00404b5a  3bf3                 CMP ESI,EBX
00404b5c  0f8456010000         JZ 0x00404cb8
00404b62  33d2                 XOR EDX,EDX
00404b64  b8f8794000           MOV EAX,0x4079f8
00404b69  3930                 CMP dword ptr [EAX],ESI
00404b6b  7472                 JZ 0x00404bdf
00404b6d  83c030               ADD EAX,0x30
00404b70  42                   INC EDX
00404b71  3de87a4000           CMP EAX,0x407ae8
00404b76  7cf1                 JL 0x00404b69
00404b78  8d45e8               LEA EAX,[EBP + -0x18]
00404b7b  50                   PUSH EAX
00404b7c  56                   PUSH ESI
00404b7d  ff156c604000         CALL dword ptr [0x0040606c]
00404b83  83f801               CMP EAX,0x1
00404b86  0f8524010000         JNZ 0x00404cb0
00404b8c  6a40                 PUSH 0x40
00404b8e  33c0                 XOR EAX,EAX
00404b90  59                   POP ECX
00404b91  bf60814000           MOV EDI,0x408160
00404b96  837de801             CMP dword ptr [EBP + -0x18],0x1
00404b9a  893530804000         MOV dword ptr [0x00408030],ESI
00404ba0  f3ab                 STOSD.REP ES:EDI
00404ba2  aa                   STOSB ES:EDI
00404ba3  891d64824000         MOV dword ptr [0x00408264],EBX
00404ba9  0f86ef000000         JBE 0x00404c9e
00404baf  807dee00             CMP byte ptr [EBP + -0x12],0x0
00404bb3  0f84bb000000         JZ 0x00404c74
00404bb9  8d4def               LEA ECX,[EBP + -0x11]
00404bbc  8a11                 MOV DL,byte ptr [ECX]
00404bbe  84d2                 TEST DL,DL
00404bc0  0f84ae000000         JZ 0x00404c74
00404bc6  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
00404bca  0fb6d2               MOVZX EDX,DL
00404bcd  3bc2                 CMP EAX,EDX
00404bcf  0f8793000000         JA 0x00404c68
00404bd5  80886181400004       OR byte ptr [EAX + 0x408161],0x4
00404bdc  40                   INC EAX
00404bdd  ebee                 JMP 0x00404bcd
00404bdf  6a40                 PUSH 0x40
00404be1  33c0                 XOR EAX,EAX
00404be3  59                   POP ECX
00404be4  bf60814000           MOV EDI,0x408160
00404be9  f3ab                 STOSD.REP ES:EDI
00404beb  8d3452               LEA ESI,[EDX + EDX*0x2]
00404bee  895dfc               MOV dword ptr [EBP + -0x4],EBX
00404bf1  c1e604               SHL ESI,0x4
00404bf4  aa                   STOSB ES:EDI
00404bf5  8d9e087a4000         LEA EBX,[ESI + 0x407a08]
00404bfb  803b00               CMP byte ptr [EBX],0x0
00404bfe  8bcb                 MOV ECX,EBX
00404c00  742c                 JZ 0x00404c2e
00404c02  8a5101               MOV DL,byte ptr [ECX + 0x1]
00404c05  84d2                 TEST DL,DL
00404c07  7425                 JZ 0x00404c2e
00404c09  0fb601               MOVZX EAX,byte ptr [ECX]
00404c0c  0fb6fa               MOVZX EDI,DL
00404c0f  3bc7                 CMP EAX,EDI
00404c11  7714                 JA 0x00404c27
00404c13  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00404c16  8a92f0794000         MOV DL,byte ptr [EDX + 0x4079f0]
00404c1c  089061814000         OR byte ptr [EAX + 0x408161],DL
00404c22  40                   INC EAX
00404c23  3bc7                 CMP EAX,EDI
00404c25  76f5                 JBE 0x00404c1c
00404c27  41                   INC ECX
00404c28  41                   INC ECX
00404c29  803900               CMP byte ptr [ECX],0x0
00404c2c  75d4                 JNZ 0x00404c02
00404c2e  ff45fc               INC dword ptr [EBP + -0x4]
00404c31  83c308               ADD EBX,0x8
00404c34  837dfc04             CMP dword ptr [EBP + -0x4],0x4
00404c38  72c1                 JC 0x00404bfb
00404c3a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404c3d  c7054c80400001000000 MOV dword ptr [0x0040804c],0x1
00404c47  50                   PUSH EAX
00404c48  a330804000           MOV [0x00408030],EAX
00404c4d  e8c6000000           CALL 0x00404d18
00404c52  8db6fc794000         LEA ESI,[ESI + 0x4079fc]
00404c58  bf40804000           MOV EDI,0x408040
00404c5d  a5                   MOVSD ES:EDI,ESI
00404c5e  a5                   MOVSD ES:EDI,ESI
00404c5f  59                   POP ECX
00404c60  a364824000           MOV [0x00408264],EAX
00404c65  a5                   MOVSD ES:EDI,ESI
00404c66  eb55                 JMP 0x00404cbd
00404c68  41                   INC ECX
00404c69  41                   INC ECX
00404c6a  8079ff00             CMP byte ptr [ECX + -0x1],0x0
00404c6e  0f8548ffffff         JNZ 0x00404bbc
00404c74  6a01                 PUSH 0x1
00404c76  58                   POP EAX
00404c77  80886181400008       OR byte ptr [EAX + 0x408161],0x8
00404c7e  40                   INC EAX
00404c7f  3dff000000           CMP EAX,0xff
00404c84  72f1                 JC 0x00404c77
00404c86  56                   PUSH ESI
00404c87  e88c000000           CALL 0x00404d18
00404c8c  59                   POP ECX
00404c8d  a364824000           MOV [0x00408264],EAX
00404c92  c7054c80400001000000 MOV dword ptr [0x0040804c],0x1
00404c9c  eb06                 JMP 0x00404ca4
00404c9e  891d4c804000         MOV dword ptr [0x0040804c],EBX
00404ca4  33c0                 XOR EAX,EAX
00404ca6  bf40804000           MOV EDI,0x408040
00404cab  ab                   STOSD ES:EDI
00404cac  ab                   STOSD ES:EDI
00404cad  ab                   STOSD ES:EDI
00404cae  eb0d                 JMP 0x00404cbd
00404cb0  391df47f4000         CMP dword ptr [0x00407ff4],EBX
00404cb6  740e                 JZ 0x00404cc6
00404cb8  e88e000000           CALL 0x00404d4b
00404cbd  e8b2000000           CALL 0x00404d74
00404cc2  33c0                 XOR EAX,EAX
00404cc4  eb03                 JMP 0x00404cc9
00404cc6  83c8ff               OR EAX,0xffffffff
00404cc9  5f                   POP EDI
00404cca  5e                   POP ESI
00404ccb  5b                   POP EBX
00404ccc  c9                   LEAVE
00404ccd  c3                   RET

; ==== FUNCTION FUN_00404cce entry=00404cce sig=int __cdecl FUN_00404cce(int param_1)
00404cce  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404cd2  8325f47f400000       AND dword ptr [0x00407ff4],0x0
00404cd9  83f8fe               CMP EAX,-0x2
00404cdc  7510                 JNZ 0x00404cee
00404cde  c705f47f400001000000 MOV dword ptr [0x00407ff4],0x1
00404ce8  ff2570604000         JMP dword ptr [0x00406070]
00404cee  83f8fd               CMP EAX,-0x3
00404cf1  7510                 JNZ 0x00404d03
00404cf3  c705f47f400001000000 MOV dword ptr [0x00407ff4],0x1
00404cfd  ff2568604000         JMP dword ptr [0x00406068]
00404d03  83f8fc               CMP EAX,-0x4
00404d06  750f                 JNZ 0x00404d17
00404d08  a120804000           MOV EAX,[0x00408020]
00404d0d  c705f47f400001000000 MOV dword ptr [0x00407ff4],0x1
00404d17  c3                   RET

; ==== FUNCTION FUN_00404d18 entry=00404d18 sig=undefined4 __cdecl FUN_00404d18(int param_1)
00404d18  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404d1c  2da4030000           SUB EAX,0x3a4
00404d21  7422                 JZ 0x00404d45
00404d23  83e804               SUB EAX,0x4
00404d26  7417                 JZ 0x00404d3f
00404d28  83e80d               SUB EAX,0xd
00404d2b  740c                 JZ 0x00404d39
00404d2d  48                   DEC EAX
00404d2e  7403                 JZ 0x00404d33
00404d30  33c0                 XOR EAX,EAX
00404d32  c3                   RET
00404d33  b804040000           MOV EAX,0x404
00404d38  c3                   RET
00404d39  b812040000           MOV EAX,0x412
00404d3e  c3                   RET
00404d3f  b804080000           MOV EAX,0x804
00404d44  c3                   RET
00404d45  b811040000           MOV EAX,0x411
00404d4a  c3                   RET

; ==== FUNCTION FUN_00404d4b entry=00404d4b sig=undefined __stdcall FUN_00404d4b(void)
00404d4b  57                   PUSH EDI
00404d4c  6a40                 PUSH 0x40
00404d4e  59                   POP ECX
00404d4f  33c0                 XOR EAX,EAX
00404d51  bf60814000           MOV EDI,0x408160
00404d56  f3ab                 STOSD.REP ES:EDI
00404d58  aa                   STOSB ES:EDI
00404d59  33c0                 XOR EAX,EAX
00404d5b  bf40804000           MOV EDI,0x408040
00404d60  a330804000           MOV [0x00408030],EAX
00404d65  a34c804000           MOV [0x0040804c],EAX
00404d6a  a364824000           MOV [0x00408264],EAX
00404d6f  ab                   STOSD ES:EDI
00404d70  ab                   STOSD ES:EDI
00404d71  ab                   STOSD ES:EDI
00404d72  5f                   POP EDI
00404d73  c3                   RET

; ==== FUNCTION FUN_00404d74 entry=00404d74 sig=undefined __stdcall FUN_00404d74(void)
00404d74  55                   PUSH EBP
00404d75  8bec                 MOV EBP,ESP
00404d77  81ec14050000         SUB ESP,0x514
00404d7d  8d45ec               LEA EAX,[EBP + -0x14]
00404d80  56                   PUSH ESI
00404d81  50                   PUSH EAX
00404d82  ff3530804000         PUSH dword ptr [0x00408030]
00404d88  ff156c604000         CALL dword ptr [0x0040606c]
00404d8e  83f801               CMP EAX,0x1
00404d91  0f8516010000         JNZ 0x00404ead
00404d97  33c0                 XOR EAX,EAX
00404d99  be00010000           MOV ESI,0x100
00404d9e  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
00404da5  40                   INC EAX
00404da6  3bc6                 CMP EAX,ESI
00404da8  72f4                 JC 0x00404d9e
00404daa  8a45f2               MOV AL,byte ptr [EBP + -0xe]
00404dad  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
00404db4  84c0                 TEST AL,AL
00404db6  7437                 JZ 0x00404def
00404db8  53                   PUSH EBX
00404db9  57                   PUSH EDI
00404dba  8d55f3               LEA EDX,[EBP + -0xd]
00404dbd  0fb60a               MOVZX ECX,byte ptr [EDX]
00404dc0  0fb6c0               MOVZX EAX,AL
00404dc3  3bc1                 CMP EAX,ECX
00404dc5  771d                 JA 0x00404de4
00404dc7  2bc8                 SUB ECX,EAX
00404dc9  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
00404dd0  41                   INC ECX
00404dd1  b820202020           MOV EAX,0x20202020
00404dd6  8bd9                 MOV EBX,ECX
00404dd8  c1e902               SHR ECX,0x2
00404ddb  f3ab                 STOSD.REP ES:EDI
00404ddd  8bcb                 MOV ECX,EBX
00404ddf  83e103               AND ECX,0x3
00404de2  f3aa                 STOSB.REP ES:EDI
00404de4  42                   INC EDX
00404de5  42                   INC EDX
00404de6  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00404de9  84c0                 TEST AL,AL
00404deb  75d0                 JNZ 0x00404dbd
00404ded  5f                   POP EDI
00404dee  5b                   POP EBX
00404def  6a00                 PUSH 0x0
00404df1  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
00404df7  ff3564824000         PUSH dword ptr [0x00408264]
00404dfd  ff3530804000         PUSH dword ptr [0x00408030]
00404e03  50                   PUSH EAX
00404e04  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00404e0a  56                   PUSH ESI
00404e0b  50                   PUSH EAX
00404e0c  6a01                 PUSH 0x1
00404e0e  e8f3050000           CALL 0x00405406
00404e13  6a00                 PUSH 0x0
00404e15  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
00404e1b  ff3530804000         PUSH dword ptr [0x00408030]
00404e21  56                   PUSH ESI
00404e22  50                   PUSH EAX
00404e23  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00404e29  56                   PUSH ESI
00404e2a  50                   PUSH EAX
00404e2b  56                   PUSH ESI
00404e2c  ff3564824000         PUSH dword ptr [0x00408264]
00404e32  e880030000           CALL 0x004051b7
00404e37  6a00                 PUSH 0x0
00404e39  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
00404e3f  ff3530804000         PUSH dword ptr [0x00408030]
00404e45  56                   PUSH ESI
00404e46  50                   PUSH EAX
00404e47  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00404e4d  56                   PUSH ESI
00404e4e  50                   PUSH EAX
00404e4f  6800020000           PUSH 0x200
00404e54  ff3564824000         PUSH dword ptr [0x00408264]
00404e5a  e858030000           CALL 0x004051b7
00404e5f  83c45c               ADD ESP,0x5c
00404e62  33c0                 XOR EAX,EAX
00404e64  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
00404e6a  668b11               MOV DX,word ptr [ECX]
00404e6d  f6c201               TEST DL,0x1
00404e70  7416                 JZ 0x00404e88
00404e72  80886181400010       OR byte ptr [EAX + 0x408161],0x10
00404e79  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
00404e80  889060804000         MOV byte ptr [EAX + 0x408060],DL
00404e86  eb1c                 JMP 0x00404ea4
00404e88  f6c202               TEST DL,0x2
00404e8b  7410                 JZ 0x00404e9d
00404e8d  80886181400020       OR byte ptr [EAX + 0x408161],0x20
00404e94  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
00404e9b  ebe3                 JMP 0x00404e80
00404e9d  80a06080400000       AND byte ptr [EAX + 0x408060],0x0
00404ea4  40                   INC EAX
00404ea5  41                   INC ECX
00404ea6  41                   INC ECX
00404ea7  3bc6                 CMP EAX,ESI
00404ea9  72bf                 JC 0x00404e6a
00404eab  eb49                 JMP 0x00404ef6
00404ead  33c0                 XOR EAX,EAX
00404eaf  be00010000           MOV ESI,0x100
00404eb4  83f841               CMP EAX,0x41
00404eb7  7219                 JC 0x00404ed2
00404eb9  83f85a               CMP EAX,0x5a
00404ebc  7714                 JA 0x00404ed2
00404ebe  80886181400010       OR byte ptr [EAX + 0x408161],0x10
00404ec5  8ac8                 MOV CL,AL
00404ec7  80c120               ADD CL,0x20
00404eca  888860804000         MOV byte ptr [EAX + 0x408060],CL
00404ed0  eb1f                 JMP 0x00404ef1
00404ed2  83f861               CMP EAX,0x61
00404ed5  7213                 JC 0x00404eea
00404ed7  83f87a               CMP EAX,0x7a
00404eda  770e                 JA 0x00404eea
00404edc  80886181400020       OR byte ptr [EAX + 0x408161],0x20
00404ee3  8ac8                 MOV CL,AL
00404ee5  80e920               SUB CL,0x20
00404ee8  ebe0                 JMP 0x00404eca
00404eea  80a06080400000       AND byte ptr [EAX + 0x408060],0x0
00404ef1  40                   INC EAX
00404ef2  3bc6                 CMP EAX,ESI
00404ef4  72be                 JC 0x00404eb4
00404ef6  5e                   POP ESI
00404ef7  c9                   LEAVE
00404ef8  c3                   RET

; ==== FUNCTION FUN_00404ef9 entry=00404ef9 sig=undefined __stdcall FUN_00404ef9(void)
00404ef9  833dac93400000       CMP dword ptr [0x004093ac],0x0
00404f00  7512                 JNZ 0x00404f14
00404f02  6afd                 PUSH -0x3
00404f04  e82cfcffff           CALL 0x00404b35
00404f09  59                   POP ECX
00404f0a  c705ac93400001000000 MOV dword ptr [0x004093ac],0x1
00404f14  c3                   RET

; ==== FUNCTION FUN_00404f15 entry=00404f15 sig=undefined __cdecl FUN_00404f15(byte param_1)
00404f15  6a04                 PUSH 0x4
00404f17  6a00                 PUSH 0x0
00404f19  ff74240c             PUSH dword ptr [ESP + 0xc]
00404f1d  e804000000           CALL 0x00404f26
00404f22  83c40c               ADD ESP,0xc
00404f25  c3                   RET

; ==== FUNCTION FUN_00404f26 entry=00404f26 sig=undefined4 __cdecl FUN_00404f26(byte param_1, uint param_2, byte param_3)
00404f26  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
00404f2b  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00404f2f  848861814000         TEST byte ptr [EAX + 0x408161],CL
00404f35  751c                 JNZ 0x00404f53
00404f37  837c240800           CMP dword ptr [ESP + 0x8],0x0
00404f3c  740e                 JZ 0x00404f4c
00404f3e  0fb70445e2774000     MOVZX EAX,word ptr [EAX*0x2 + 0x4077e2]
00404f46  23442408             AND EAX,dword ptr [ESP + 0x8]
00404f4a  eb02                 JMP 0x00404f4e
00404f4c  33c0                 XOR EAX,EAX
00404f4e  85c0                 TEST EAX,EAX
00404f50  7501                 JNZ 0x00404f53
00404f52  c3                   RET
00404f53  6a01                 PUSH 0x1
00404f55  58                   POP EAX
00404f56  c3                   RET
; undefined 9 bytes at 00404f57

; ==== FUNCTION FUN_00404f60 entry=00404f60 sig=uint * __cdecl FUN_00404f60(uint * param_1, uint * param_2)
00404f60  57                   PUSH EDI
00404f61  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00404f65  eb6a                 JMP 0x00404fd1

; ==== FUNCTION FUN_00404f67 entry=00404f67 sig=undefined FUN_00404f67(void)
00404f67  8da42400000000       LEA ESP,[ESP]
00404f6e  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_00404f70 entry=00404f70 sig=uint * __cdecl FUN_00404f70(uint * param_1, uint * param_2)
00404f70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404f74  57                   PUSH EDI
00404f75  f7c103000000         TEST ECX,0x3
00404f7b  740f                 JZ 0x00404f8c
00404f7d  8a01                 MOV AL,byte ptr [ECX]
00404f7f  41                   INC ECX
00404f80  84c0                 TEST AL,AL
00404f82  743b                 JZ 0x00404fbf
00404f84  f7c103000000         TEST ECX,0x3
00404f8a  75f1                 JNZ 0x00404f7d
00404f8c  8b01                 MOV EAX,dword ptr [ECX]
00404f8e  bafffefe7e           MOV EDX,0x7efefeff
00404f93  03d0                 ADD EDX,EAX
00404f95  83f0ff               XOR EAX,0xffffffff
00404f98  33c2                 XOR EAX,EDX
00404f9a  83c104               ADD ECX,0x4
00404f9d  a900010181           TEST EAX,0x81010100
00404fa2  74e8                 JZ 0x00404f8c
00404fa4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00404fa7  84c0                 TEST AL,AL
00404fa9  7423                 JZ 0x00404fce
00404fab  84e4                 TEST AH,AH
00404fad  741a                 JZ 0x00404fc9
00404faf  a90000ff00           TEST EAX,0xff0000
00404fb4  740e                 JZ 0x00404fc4
00404fb6  a9000000ff           TEST EAX,0xff000000
00404fbb  7402                 JZ 0x00404fbf
00404fbd  ebcd                 JMP 0x00404f8c
00404fbf  8d79ff               LEA EDI,[ECX + -0x1]
00404fc2  eb0d                 JMP 0x00404fd1
00404fc4  8d79fe               LEA EDI,[ECX + -0x2]
00404fc7  eb08                 JMP 0x00404fd1
00404fc9  8d79fd               LEA EDI,[ECX + -0x3]
00404fcc  eb03                 JMP 0x00404fd1
00404fce  8d79fc               LEA EDI,[ECX + -0x4]
00404fd1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404fd5  f7c103000000         TEST ECX,0x3
00404fdb  7419                 JZ 0x00404ff6
00404fdd  8a11                 MOV DL,byte ptr [ECX]
00404fdf  41                   INC ECX
00404fe0  84d2                 TEST DL,DL
00404fe2  7464                 JZ 0x00405048
00404fe4  8817                 MOV byte ptr [EDI],DL
00404fe6  47                   INC EDI
00404fe7  f7c103000000         TEST ECX,0x3
00404fed  75ee                 JNZ 0x00404fdd
00404fef  eb05                 JMP 0x00404ff6
00404ff1  8917                 MOV dword ptr [EDI],EDX
00404ff3  83c704               ADD EDI,0x4
00404ff6  bafffefe7e           MOV EDX,0x7efefeff
00404ffb  8b01                 MOV EAX,dword ptr [ECX]
00404ffd  03d0                 ADD EDX,EAX
00404fff  83f0ff               XOR EAX,0xffffffff
00405002  33c2                 XOR EAX,EDX
00405004  8b11                 MOV EDX,dword ptr [ECX]
00405006  83c104               ADD ECX,0x4
00405009  a900010181           TEST EAX,0x81010100
0040500e  74e1                 JZ 0x00404ff1
00405010  84d2                 TEST DL,DL
00405012  7434                 JZ 0x00405048
00405014  84f6                 TEST DH,DH
00405016  7427                 JZ 0x0040503f
00405018  f7c20000ff00         TEST EDX,0xff0000
0040501e  7412                 JZ 0x00405032
00405020  f7c2000000ff         TEST EDX,0xff000000
00405026  7402                 JZ 0x0040502a
00405028  ebc7                 JMP 0x00404ff1
0040502a  8917                 MOV dword ptr [EDI],EDX
0040502c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405030  5f                   POP EDI
00405031  c3                   RET
00405032  668917               MOV word ptr [EDI],DX
00405035  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405039  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040503d  5f                   POP EDI
0040503e  c3                   RET
0040503f  668917               MOV word ptr [EDI],DX
00405042  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405046  5f                   POP EDI
00405047  c3                   RET
00405048  8817                 MOV byte ptr [EDI],DL
0040504a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040504e  5f                   POP EDI
0040504f  c3                   RET

; ==== FUNCTION FUN_00405050 entry=00405050 sig=int __cdecl FUN_00405050(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00405050  53                   PUSH EBX
00405051  33db                 XOR EBX,EBX
00405053  391df87f4000         CMP dword ptr [0x00407ff8],EBX
00405059  56                   PUSH ESI
0040505a  57                   PUSH EDI
0040505b  7542                 JNZ 0x0040509f
0040505d  68e0644000           PUSH 0x4064e0
00405062  ff1560604000         CALL dword ptr [0x00406060]
00405068  8bf8                 MOV EDI,EAX
0040506a  3bfb                 CMP EDI,EBX
0040506c  7467                 JZ 0x004050d5
0040506e  8b3564604000         MOV ESI,dword ptr [0x00406064]
00405074  68d4644000           PUSH 0x4064d4
00405079  57                   PUSH EDI
0040507a  ffd6                 CALL ESI
0040507c  85c0                 TEST EAX,EAX
0040507e  a3f87f4000           MOV [0x00407ff8],EAX
00405083  7450                 JZ 0x004050d5
00405085  68c4644000           PUSH 0x4064c4
0040508a  57                   PUSH EDI
0040508b  ffd6                 CALL ESI
0040508d  68b0644000           PUSH 0x4064b0
00405092  57                   PUSH EDI
00405093  a3fc7f4000           MOV [0x00407ffc],EAX
00405098  ffd6                 CALL ESI
0040509a  a300804000           MOV [0x00408000],EAX
0040509f  a1fc7f4000           MOV EAX,[0x00407ffc]
004050a4  85c0                 TEST EAX,EAX
004050a6  7416                 JZ 0x004050be
004050a8  ffd0                 CALL EAX
004050aa  8bd8                 MOV EBX,EAX
004050ac  85db                 TEST EBX,EBX
004050ae  740e                 JZ 0x004050be
004050b0  a100804000           MOV EAX,[0x00408000]
004050b5  85c0                 TEST EAX,EAX
004050b7  7405                 JZ 0x004050be
004050b9  53                   PUSH EBX
004050ba  ffd0                 CALL EAX
004050bc  8bd8                 MOV EBX,EAX
004050be  ff742418             PUSH dword ptr [ESP + 0x18]
004050c2  ff742418             PUSH dword ptr [ESP + 0x18]
004050c6  ff742418             PUSH dword ptr [ESP + 0x18]
004050ca  53                   PUSH EBX
004050cb  ff15f87f4000         CALL dword ptr [0x00407ff8]
004050d1  5f                   POP EDI
004050d2  5e                   POP ESI
004050d3  5b                   POP EBX
004050d4  c3                   RET
004050d5  33c0                 XOR EAX,EAX
004050d7  ebf8                 JMP 0x004050d1

; ==== FUNCTION FUN_004050d9 entry=004050d9 sig=int * __cdecl FUN_004050d9(int param_1, int param_2)
004050d9  53                   PUSH EBX
004050da  56                   PUSH ESI
004050db  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004050df  57                   PUSH EDI
004050e0  0faf742414           IMUL ESI,dword ptr [ESP + 0x14]
004050e5  83fee0               CMP ESI,-0x20
004050e8  8bde                 MOV EBX,ESI
004050ea  770d                 JA 0x004050f9
004050ec  85f6                 TEST ESI,ESI
004050ee  7503                 JNZ 0x004050f3
004050f0  6a01                 PUSH 0x1
004050f2  5e                   POP ESI
004050f3  83c60f               ADD ESI,0xf
004050f6  83e6f0               AND ESI,0xfffffff0
004050f9  33ff                 XOR EDI,EDI
004050fb  83fee0               CMP ESI,-0x20
004050fe  772a                 JA 0x0040512a
00405100  3b1d0c744000         CMP EBX,dword ptr [0x0040740c]
00405106  770d                 JA 0x00405115
00405108  53                   PUSH EBX
00405109  e840dcffff           CALL 0x00402d4e
0040510e  8bf8                 MOV EDI,EAX
00405110  59                   POP ECX
00405111  85ff                 TEST EDI,EDI
00405113  752b                 JNZ 0x00405140
00405115  56                   PUSH ESI
00405116  6a08                 PUSH 0x8
00405118  ff359c924000         PUSH dword ptr [0x0040929c]
0040511e  ff158c604000         CALL dword ptr [0x0040608c]
00405124  8bf8                 MOV EDI,EAX
00405126  85ff                 TEST EDI,EDI
00405128  7522                 JNZ 0x0040514c
0040512a  833dd47e400000       CMP dword ptr [0x00407ed4],0x0
00405131  7419                 JZ 0x0040514c
00405133  56                   PUSH ESI
00405134  e8cae0ffff           CALL 0x00403203
00405139  85c0                 TEST EAX,EAX
0040513b  59                   POP ECX
0040513c  7414                 JZ 0x00405152
0040513e  ebb9                 JMP 0x004050f9
00405140  53                   PUSH EBX
00405141  6a00                 PUSH 0x0
00405143  57                   PUSH EDI
00405144  e807040000           CALL 0x00405550
00405149  83c40c               ADD ESP,0xc
0040514c  8bc7                 MOV EAX,EDI
0040514e  5f                   POP EDI
0040514f  5e                   POP ESI
00405150  5b                   POP EBX
00405151  c3                   RET
00405152  33c0                 XOR EAX,EAX
00405154  ebf8                 JMP 0x0040514e

; ==== FUNCTION FUN_00405156 entry=00405156 sig=undefined FUN_00405156(void)
00405156  56                   PUSH ESI
00405157  57                   PUSH EDI
00405158  6a03                 PUSH 0x3
0040515a  33ff                 XOR EDI,EDI
0040515c  5e                   POP ESI
0040515d  393580924000         CMP dword ptr [0x00409280],ESI
00405163  7e44                 JLE 0x004051a9
00405165  a168824000           MOV EAX,[0x00408268]
0040516a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040516d  85c0                 TEST EAX,EAX
0040516f  742f                 JZ 0x004051a0
00405171  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00405175  740d                 JZ 0x00405184
00405177  50                   PUSH EAX
00405178  e803c8ffff           CALL 0x00401980
0040517d  83f8ff               CMP EAX,-0x1
00405180  59                   POP ECX
00405181  7401                 JZ 0x00405184
00405183  47                   INC EDI
00405184  83fe14               CMP ESI,0x14
00405187  7c17                 JL 0x004051a0
00405189  a168824000           MOV EAX,[0x00408268]
0040518e  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00405191  e840c8ffff           CALL 0x004019d6
00405196  a168824000           MOV EAX,[0x00408268]
0040519b  59                   POP ECX
0040519c  8324b000             AND dword ptr [EAX + ESI*0x4],0x0
004051a0  46                   INC ESI
004051a1  3b3580924000         CMP ESI,dword ptr [0x00409280]
004051a7  7cbc                 JL 0x00405165
004051a9  8bc7                 MOV EAX,EDI
004051ab  5f                   POP EDI
004051ac  5e                   POP ESI
004051ad  c3                   RET

; ==== FUNCTION FUN_004051ae entry=004051ae sig=undefined __stdcall FUN_004051ae(void)
004051ae  6a02                 PUSH 0x2
004051b0  e8f2ccffff           CALL 0x00401ea7
004051b5  59                   POP ECX
004051b6  c3                   RET

; ==== FUNCTION FUN_004051b7 entry=004051b7 sig=LPWSTR __cdecl FUN_004051b7(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
004051b7  55                   PUSH EBP
004051b8  8bec                 MOV EBP,ESP
004051ba  6aff                 PUSH -0x1
004051bc  68f8644000           PUSH 0x4064f8
004051c1  687c414000           PUSH 0x40417c
004051c6  64a100000000         MOV EAX,FS:[0x0]
004051cc  50                   PUSH EAX
004051cd  64892500000000       MOV dword ptr FS:[0x0],ESP
004051d4  83ec1c               SUB ESP,0x1c
004051d7  53                   PUSH EBX
004051d8  56                   PUSH ESI
004051d9  57                   PUSH EDI
004051da  8965e8               MOV dword ptr [EBP + -0x18],ESP
004051dd  33ff                 XOR EDI,EDI
004051df  393d28804000         CMP dword ptr [0x00408028],EDI
004051e5  7546                 JNZ 0x0040522d
004051e7  57                   PUSH EDI
004051e8  57                   PUSH EDI
004051e9  6a01                 PUSH 0x1
004051eb  5b                   POP EBX
004051ec  53                   PUSH EBX
004051ed  68f0644000           PUSH 0x4064f0
004051f2  be00010000           MOV ESI,0x100
004051f7  56                   PUSH ESI
004051f8  57                   PUSH EDI
004051f9  ff155c604000         CALL dword ptr [0x0040605c]
004051ff  85c0                 TEST EAX,EAX
00405201  7408                 JZ 0x0040520b
00405203  891d28804000         MOV dword ptr [0x00408028],EBX
00405209  eb22                 JMP 0x0040522d
0040520b  57                   PUSH EDI
0040520c  57                   PUSH EDI
0040520d  53                   PUSH EBX
0040520e  68ec644000           PUSH 0x4064ec
00405213  56                   PUSH ESI
00405214  57                   PUSH EDI
00405215  ff1554604000         CALL dword ptr [0x00406054]
0040521b  85c0                 TEST EAX,EAX
0040521d  0f8422010000         JZ 0x00405345
00405223  c7052880400002000000 MOV dword ptr [0x00408028],0x2
0040522d  397d14               CMP dword ptr [EBP + 0x14],EDI
00405230  7e10                 JLE 0x00405242
00405232  ff7514               PUSH dword ptr [EBP + 0x14]
00405235  ff7510               PUSH dword ptr [EBP + 0x10]
00405238  e89e010000           CALL 0x004053db
0040523d  59                   POP ECX
0040523e  59                   POP ECX
0040523f  894514               MOV dword ptr [EBP + 0x14],EAX
00405242  a128804000           MOV EAX,[0x00408028]
00405247  83f802               CMP EAX,0x2
0040524a  751d                 JNZ 0x00405269
0040524c  ff751c               PUSH dword ptr [EBP + 0x1c]
0040524f  ff7518               PUSH dword ptr [EBP + 0x18]
00405252  ff7514               PUSH dword ptr [EBP + 0x14]
00405255  ff7510               PUSH dword ptr [EBP + 0x10]
00405258  ff750c               PUSH dword ptr [EBP + 0xc]
0040525b  ff7508               PUSH dword ptr [EBP + 0x8]
0040525e  ff1554604000         CALL dword ptr [0x00406054]
00405264  e9de000000           JMP 0x00405347
00405269  83f801               CMP EAX,0x1
0040526c  0f85d3000000         JNZ 0x00405345
00405272  397d20               CMP dword ptr [EBP + 0x20],EDI
00405275  7508                 JNZ 0x0040527f
00405277  a120804000           MOV EAX,[0x00408020]
0040527c  894520               MOV dword ptr [EBP + 0x20],EAX
0040527f  57                   PUSH EDI
00405280  57                   PUSH EDI
00405281  ff7514               PUSH dword ptr [EBP + 0x14]
00405284  ff7510               PUSH dword ptr [EBP + 0x10]
00405287  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040528a  f7d8                 NEG EAX
0040528c  1bc0                 SBB EAX,EAX
0040528e  83e008               AND EAX,0x8
00405291  40                   INC EAX
00405292  50                   PUSH EAX
00405293  ff7520               PUSH dword ptr [EBP + 0x20]
00405296  ff1558604000         CALL dword ptr [0x00406058]
0040529c  8bd8                 MOV EBX,EAX
0040529e  895de4               MOV dword ptr [EBP + -0x1c],EBX
004052a1  3bdf                 CMP EBX,EDI
004052a3  0f849c000000         JZ 0x00405345
004052a9  897dfc               MOV dword ptr [EBP + -0x4],EDI
004052ac  8d041b               LEA EAX,[EBX + EBX*0x1]
004052af  83c003               ADD EAX,0x3
004052b2  24fc                 AND AL,0xfc
004052b4  e8f7020000           CALL 0x004055b0
004052b9  8965e8               MOV dword ptr [EBP + -0x18],ESP
004052bc  8bc4                 MOV EAX,ESP
004052be  8945dc               MOV dword ptr [EBP + -0x24],EAX
004052c1  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004052c5  eb13                 JMP 0x004052da

; ==== FUNCTION FUN_004052c7 entry=004052c7 sig=undefined4 __stdcall FUN_004052c7(void)
004052c7  6a01                 PUSH 0x1
004052c9  58                   POP EAX
004052ca  c3                   RET

; ==== FUNCTION FUN_004052cb entry=004052cb sig=undefined FUN_004052cb(void)
004052cb  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004052ce  33ff                 XOR EDI,EDI
004052d0  897ddc               MOV dword ptr [EBP + -0x24],EDI
004052d3  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004052d7  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]

; ==== FUNCTION FUN_004052da entry=004052da sig=LPWSTR __stdcall FUN_004052da(void)
004052da  397ddc               CMP dword ptr [EBP + -0x24],EDI
004052dd  7466                 JZ 0x00405345
004052df  53                   PUSH EBX
004052e0  ff75dc               PUSH dword ptr [EBP + -0x24]
004052e3  ff7514               PUSH dword ptr [EBP + 0x14]
004052e6  ff7510               PUSH dword ptr [EBP + 0x10]
004052e9  6a01                 PUSH 0x1
004052eb  ff7520               PUSH dword ptr [EBP + 0x20]
004052ee  ff1558604000         CALL dword ptr [0x00406058]
004052f4  85c0                 TEST EAX,EAX
004052f6  744d                 JZ 0x00405345
004052f8  57                   PUSH EDI
004052f9  57                   PUSH EDI
004052fa  53                   PUSH EBX
004052fb  ff75dc               PUSH dword ptr [EBP + -0x24]
004052fe  ff750c               PUSH dword ptr [EBP + 0xc]
00405301  ff7508               PUSH dword ptr [EBP + 0x8]
00405304  ff155c604000         CALL dword ptr [0x0040605c]
0040530a  8bf0                 MOV ESI,EAX
0040530c  8975d8               MOV dword ptr [EBP + -0x28],ESI
0040530f  3bf7                 CMP ESI,EDI
00405311  7432                 JZ 0x00405345
00405313  f6450d04             TEST byte ptr [EBP + 0xd],0x4
00405317  7440                 JZ 0x00405359
00405319  397d1c               CMP dword ptr [EBP + 0x1c],EDI
0040531c  0f84b2000000         JZ 0x004053d4
00405322  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
00405325  7f1e                 JG 0x00405345
00405327  ff751c               PUSH dword ptr [EBP + 0x1c]
0040532a  ff7518               PUSH dword ptr [EBP + 0x18]
0040532d  53                   PUSH EBX
0040532e  ff75dc               PUSH dword ptr [EBP + -0x24]
00405331  ff750c               PUSH dword ptr [EBP + 0xc]
00405334  ff7508               PUSH dword ptr [EBP + 0x8]
00405337  ff155c604000         CALL dword ptr [0x0040605c]
0040533d  85c0                 TEST EAX,EAX
0040533f  0f858f000000         JNZ 0x004053d4
00405345  33c0                 XOR EAX,EAX
00405347  8d65c8               LEA ESP,[EBP + -0x38]
0040534a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040534d  64890d00000000       MOV dword ptr FS:[0x0],ECX
00405354  5f                   POP EDI
00405355  5e                   POP ESI
00405356  5b                   POP EBX
00405357  c9                   LEAVE
00405358  c3                   RET
00405359  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00405360  8d0436               LEA EAX,[ESI + ESI*0x1]
00405363  83c003               ADD EAX,0x3
00405366  24fc                 AND AL,0xfc
00405368  e843020000           CALL 0x004055b0
0040536d  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405370  8bdc                 MOV EBX,ESP
00405372  895de0               MOV dword ptr [EBP + -0x20],EBX
00405375  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405379  eb12                 JMP 0x0040538d

; ==== FUNCTION FUN_0040537b entry=0040537b sig=undefined4 __stdcall FUN_0040537b(void)
0040537b  6a01                 PUSH 0x1
0040537d  58                   POP EAX
0040537e  c3                   RET

; ==== FUNCTION FUN_0040537f entry=0040537f sig=undefined FUN_0040537f(void)
0040537f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405382  33ff                 XOR EDI,EDI
00405384  33db                 XOR EBX,EBX
00405386  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040538a  8b75d8               MOV ESI,dword ptr [EBP + -0x28]

; ==== FUNCTION FUN_0040538d entry=0040538d sig=LPCWSTR __stdcall FUN_0040538d(void)
0040538d  3bdf                 CMP EBX,EDI
0040538f  74b4                 JZ 0x00405345
00405391  56                   PUSH ESI
00405392  53                   PUSH EBX
00405393  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405396  ff75dc               PUSH dword ptr [EBP + -0x24]
00405399  ff750c               PUSH dword ptr [EBP + 0xc]
0040539c  ff7508               PUSH dword ptr [EBP + 0x8]
0040539f  ff155c604000         CALL dword ptr [0x0040605c]
004053a5  85c0                 TEST EAX,EAX
004053a7  749c                 JZ 0x00405345
004053a9  397d1c               CMP dword ptr [EBP + 0x1c],EDI
004053ac  57                   PUSH EDI
004053ad  57                   PUSH EDI
004053ae  7504                 JNZ 0x004053b4
004053b0  57                   PUSH EDI
004053b1  57                   PUSH EDI
004053b2  eb06                 JMP 0x004053ba
004053b4  ff751c               PUSH dword ptr [EBP + 0x1c]
004053b7  ff7518               PUSH dword ptr [EBP + 0x18]
004053ba  56                   PUSH ESI
004053bb  53                   PUSH EBX
004053bc  6820020000           PUSH 0x220
004053c1  ff7520               PUSH dword ptr [EBP + 0x20]
004053c4  ff15e0604000         CALL dword ptr [0x004060e0]
004053ca  8bf0                 MOV ESI,EAX
004053cc  3bf7                 CMP ESI,EDI
004053ce  0f8471ffffff         JZ 0x00405345
004053d4  8bc6                 MOV EAX,ESI
004053d6  e96cffffff           JMP 0x00405347

; ==== FUNCTION FUN_004053db entry=004053db sig=int __cdecl FUN_004053db(char * param_1, int param_2)
004053db  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004053df  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004053e3  85d2                 TEST EDX,EDX
004053e5  56                   PUSH ESI
004053e6  8d4aff               LEA ECX,[EDX + -0x1]
004053e9  740d                 JZ 0x004053f8
004053eb  803800               CMP byte ptr [EAX],0x0
004053ee  7408                 JZ 0x004053f8
004053f0  40                   INC EAX
004053f1  8bf1                 MOV ESI,ECX
004053f3  49                   DEC ECX
004053f4  85f6                 TEST ESI,ESI
004053f6  75f3                 JNZ 0x004053eb
004053f8  803800               CMP byte ptr [EAX],0x0
004053fb  5e                   POP ESI
004053fc  7505                 JNZ 0x00405403
004053fe  2b442404             SUB EAX,dword ptr [ESP + 0x4]
00405402  c3                   RET
00405403  8bc2                 MOV EAX,EDX
00405405  c3                   RET

; ==== FUNCTION FUN_00405406 entry=00405406 sig=BOOL __cdecl FUN_00405406(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00405406  55                   PUSH EBP
00405407  8bec                 MOV EBP,ESP
00405409  6aff                 PUSH -0x1
0040540b  6810654000           PUSH 0x406510
00405410  687c414000           PUSH 0x40417c
00405415  64a100000000         MOV EAX,FS:[0x0]
0040541b  50                   PUSH EAX
0040541c  64892500000000       MOV dword ptr FS:[0x0],ESP
00405423  83ec18               SUB ESP,0x18
00405426  53                   PUSH EBX
00405427  56                   PUSH ESI
00405428  57                   PUSH EDI
00405429  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040542c  a12c804000           MOV EAX,[0x0040802c]
00405431  33db                 XOR EBX,EBX
00405433  3bc3                 CMP EAX,EBX
00405435  753e                 JNZ 0x00405475
00405437  8d45e4               LEA EAX,[EBP + -0x1c]
0040543a  50                   PUSH EAX
0040543b  6a01                 PUSH 0x1
0040543d  5e                   POP ESI
0040543e  56                   PUSH ESI
0040543f  68f0644000           PUSH 0x4064f0
00405444  56                   PUSH ESI
00405445  ff1548604000         CALL dword ptr [0x00406048]
0040544b  85c0                 TEST EAX,EAX
0040544d  7404                 JZ 0x00405453
0040544f  8bc6                 MOV EAX,ESI
00405451  eb1d                 JMP 0x00405470
00405453  8d45e4               LEA EAX,[EBP + -0x1c]
00405456  50                   PUSH EAX
00405457  56                   PUSH ESI
00405458  68ec644000           PUSH 0x4064ec
0040545d  56                   PUSH ESI
0040545e  53                   PUSH EBX
0040545f  ff154c604000         CALL dword ptr [0x0040604c]
00405465  85c0                 TEST EAX,EAX
00405467  0f84ce000000         JZ 0x0040553b
0040546d  6a02                 PUSH 0x2
0040546f  58                   POP EAX
00405470  a32c804000           MOV [0x0040802c],EAX
00405475  83f802               CMP EAX,0x2
00405478  7524                 JNZ 0x0040549e
0040547a  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
0040547d  3bc3                 CMP EAX,EBX
0040547f  7505                 JNZ 0x00405486
00405481  a110804000           MOV EAX,[0x00408010]
00405486  ff7514               PUSH dword ptr [EBP + 0x14]
00405489  ff7510               PUSH dword ptr [EBP + 0x10]
0040548c  ff750c               PUSH dword ptr [EBP + 0xc]
0040548f  ff7508               PUSH dword ptr [EBP + 0x8]
00405492  50                   PUSH EAX
00405493  ff154c604000         CALL dword ptr [0x0040604c]
00405499  e99f000000           JMP 0x0040553d
0040549e  83f801               CMP EAX,0x1
004054a1  0f8594000000         JNZ 0x0040553b
004054a7  395d18               CMP dword ptr [EBP + 0x18],EBX
004054aa  7508                 JNZ 0x004054b4
004054ac  a120804000           MOV EAX,[0x00408020]
004054b1  894518               MOV dword ptr [EBP + 0x18],EAX
004054b4  53                   PUSH EBX
004054b5  53                   PUSH EBX
004054b6  ff7510               PUSH dword ptr [EBP + 0x10]
004054b9  ff750c               PUSH dword ptr [EBP + 0xc]
004054bc  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004054bf  f7d8                 NEG EAX
004054c1  1bc0                 SBB EAX,EAX
004054c3  83e008               AND EAX,0x8
004054c6  40                   INC EAX
004054c7  50                   PUSH EAX
004054c8  ff7518               PUSH dword ptr [EBP + 0x18]
004054cb  ff1558604000         CALL dword ptr [0x00406058]
004054d1  8945e0               MOV dword ptr [EBP + -0x20],EAX
004054d4  3bc3                 CMP EAX,EBX
004054d6  7463                 JZ 0x0040553b
004054d8  895dfc               MOV dword ptr [EBP + -0x4],EBX
004054db  8d3c00               LEA EDI,[EAX + EAX*0x1]
004054de  8bc7                 MOV EAX,EDI
004054e0  83c003               ADD EAX,0x3
004054e3  24fc                 AND AL,0xfc
004054e5  e8c6000000           CALL 0x004055b0
004054ea  8965e8               MOV dword ptr [EBP + -0x18],ESP
004054ed  8bf4                 MOV ESI,ESP
004054ef  8975dc               MOV dword ptr [EBP + -0x24],ESI
004054f2  57                   PUSH EDI
004054f3  53                   PUSH EBX
004054f4  56                   PUSH ESI
004054f5  e856000000           CALL 0x00405550
004054fa  83c40c               ADD ESP,0xc
004054fd  eb0b                 JMP 0x0040550a

; ==== FUNCTION FUN_004054ff entry=004054ff sig=undefined4 __stdcall FUN_004054ff(void)
004054ff  6a01                 PUSH 0x1
00405501  58                   POP EAX
00405502  c3                   RET

; ==== FUNCTION FUN_00405503 entry=00405503 sig=undefined FUN_00405503(void)
00405503  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405506  33db                 XOR EBX,EBX
00405508  33f6                 XOR ESI,ESI

; ==== FUNCTION FUN_0040550a entry=0040550a sig=BOOL __stdcall FUN_0040550a(void)
0040550a  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040550e  3bf3                 CMP ESI,EBX
00405510  7429                 JZ 0x0040553b
00405512  ff75e0               PUSH dword ptr [EBP + -0x20]
00405515  56                   PUSH ESI
00405516  ff7510               PUSH dword ptr [EBP + 0x10]
00405519  ff750c               PUSH dword ptr [EBP + 0xc]
0040551c  6a01                 PUSH 0x1
0040551e  ff7518               PUSH dword ptr [EBP + 0x18]
00405521  ff1558604000         CALL dword ptr [0x00406058]
00405527  3bc3                 CMP EAX,EBX
00405529  7410                 JZ 0x0040553b
0040552b  ff7514               PUSH dword ptr [EBP + 0x14]
0040552e  50                   PUSH EAX
0040552f  56                   PUSH ESI
00405530  ff7508               PUSH dword ptr [EBP + 0x8]
00405533  ff1548604000         CALL dword ptr [0x00406048]
00405539  eb02                 JMP 0x0040553d
0040553b  33c0                 XOR EAX,EAX
0040553d  8d65cc               LEA ESP,[EBP + -0x34]
00405540  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00405543  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040554a  5f                   POP EDI
0040554b  5e                   POP ESI
0040554c  5b                   POP EBX
0040554d  c9                   LEAVE
0040554e  c3                   RET
; undefined 1 bytes at 0040554f

; ==== FUNCTION _memset entry=00405550 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00405550  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00405554  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405558  85d2                 TEST EDX,EDX
0040555a  7447                 JZ 0x004055a3
0040555c  33c0                 XOR EAX,EAX
0040555e  8a442408             MOV AL,byte ptr [ESP + 0x8]
00405562  57                   PUSH EDI
00405563  8bf9                 MOV EDI,ECX
00405565  83fa04               CMP EDX,0x4
00405568  722d                 JC 0x00405597
0040556a  f7d9                 NEG ECX
0040556c  83e103               AND ECX,0x3
0040556f  7408                 JZ 0x00405579
00405571  2bd1                 SUB EDX,ECX
00405573  8807                 MOV byte ptr [EDI],AL
00405575  47                   INC EDI
00405576  49                   DEC ECX
00405577  75fa                 JNZ 0x00405573
00405579  8bc8                 MOV ECX,EAX
0040557b  c1e008               SHL EAX,0x8
0040557e  03c1                 ADD EAX,ECX
00405580  8bc8                 MOV ECX,EAX
00405582  c1e010               SHL EAX,0x10
00405585  03c1                 ADD EAX,ECX
00405587  8bca                 MOV ECX,EDX
00405589  83e203               AND EDX,0x3
0040558c  c1e902               SHR ECX,0x2
0040558f  7406                 JZ 0x00405597
00405591  f3ab                 STOSD.REP ES:EDI
00405593  85d2                 TEST EDX,EDX
00405595  7406                 JZ 0x0040559d
00405597  8807                 MOV byte ptr [EDI],AL
00405599  47                   INC EDI
0040559a  4a                   DEC EDX
0040559b  75fa                 JNZ 0x00405597
0040559d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004055a1  5f                   POP EDI
004055a2  c3                   RET
004055a3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004055a7  c3                   RET
; undefined 8 bytes at 004055a8

; ==== FUNCTION FUN_004055b0 entry=004055b0 sig=undefined __stdcall FUN_004055b0(void)
004055b0  51                   PUSH ECX
004055b1  3d00100000           CMP EAX,0x1000
004055b6  8d4c2408             LEA ECX,[ESP + 0x8]
004055ba  7214                 JC 0x004055d0
004055bc  81e900100000         SUB ECX,0x1000
004055c2  2d00100000           SUB EAX,0x1000
004055c7  8501                 TEST dword ptr [ECX],EAX
004055c9  3d00100000           CMP EAX,0x1000
004055ce  73ec                 JNC 0x004055bc
004055d0  2bc8                 SUB ECX,EAX
004055d2  8bc4                 MOV EAX,ESP
004055d4  8501                 TEST dword ptr [ECX],EAX
004055d6  8be1                 MOV ESP,ECX
004055d8  8b08                 MOV ECX,dword ptr [EAX]
004055da  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004055dd  50                   PUSH EAX
004055de  c3                   RET
; undefined 1 bytes at 004055df

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004055e0 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004055e0  ff2578604000         JMP dword ptr [0x00406078]

; ==== FUNCTION FUN_004055e6 entry=004055e6 sig=undefined __cdecl FUN_004055e6(uint * param_1, size_t param_2)
004055e6  ff742408             PUSH dword ptr [ESP + 0x8]
004055ea  ff742408             PUSH dword ptr [ESP + 0x8]
004055ee  6a00                 PUSH 0x0
004055f0  e804000000           CALL 0x004055f9
004055f5  83c40c               ADD ESP,0xc
004055f8  c3                   RET

; ==== FUNCTION FUN_004055f9 entry=004055f9 sig=uint * __cdecl FUN_004055f9(uint param_1, uint * param_2, size_t param_3)
004055f9  55                   PUSH EBP
004055fa  8bec                 MOV EBP,ESP
004055fc  81ec08010000         SUB ESP,0x108
00405602  53                   PUSH EBX
00405603  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00405606  85db                 TEST EBX,EBX
00405608  7452                 JZ 0x0040565c
0040560a  53                   PUSH EBX
0040560b  e8ba000000           CALL 0x004056ca
00405610  85c0                 TEST EAX,EAX
00405612  59                   POP ECX
00405613  7519                 JNZ 0x0040562e
00405615  c705807e40000f000000 MOV dword ptr [0x00407e80],0xf
0040561f  c7057c7e40000d000000 MOV dword ptr [0x00407e7c],0xd
00405629  33c0                 XOR EAX,EAX
0040562b  5b                   POP EBX
0040562c  c9                   LEAVE
0040562d  c3                   RET
0040562e  8d45fc               LEA EAX,[EBP + -0x4]
00405631  80650b00             AND byte ptr [EBP + 0xb],0x0
00405635  50                   PUSH EAX
00405636  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040563c  50                   PUSH EAX
0040563d  8d4508               LEA EAX,[EBP + 0x8]
00405640  80c340               ADD BL,0x40
00405643  6804010000           PUSH 0x104
00405648  50                   PUSH EAX
00405649  885d08               MOV byte ptr [EBP + 0x8],BL
0040564c  c645093a             MOV byte ptr [EBP + 0x9],0x3a
00405650  c6450a2e             MOV byte ptr [EBP + 0xa],0x2e
00405654  ff1550604000         CALL dword ptr [0x00406050]
0040565a  eb12                 JMP 0x0040566e
0040565c  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00405662  50                   PUSH EAX
00405663  6804010000           PUSH 0x104
00405668  ff1520604000         CALL dword ptr [0x00406020]
0040566e  85c0                 TEST EAX,EAX
00405670  74b7                 JZ 0x00405629
00405672  40                   INC EAX
00405673  3d04010000           CMP EAX,0x104
00405678  77af                 JA 0x00405629
0040567a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040567d  85c9                 TEST ECX,ECX
0040567f  7521                 JNZ 0x004056a2
00405681  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00405684  7f03                 JG 0x00405689
00405686  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405689  50                   PUSH EAX
0040568a  e876c3ffff           CALL 0x00401a05
0040568f  59                   POP ECX
00405690  8bc8                 MOV ECX,EAX
00405692  85c9                 TEST ECX,ECX
00405694  7520                 JNZ 0x004056b6
00405696  c7057c7e40000c000000 MOV dword ptr [0x00407e7c],0xc
004056a0  eb87                 JMP 0x00405629
004056a2  3b4510               CMP EAX,dword ptr [EBP + 0x10]
004056a5  7e0f                 JLE 0x004056b6
004056a7  c7057c7e400022000000 MOV dword ptr [0x00407e7c],0x22
004056b1  e973ffffff           JMP 0x00405629
004056b6  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
004056bc  50                   PUSH EAX
004056bd  51                   PUSH ECX
004056be  e89df8ffff           CALL 0x00404f60
004056c3  59                   POP ECX
004056c4  59                   POP ECX
004056c5  e961ffffff           JMP 0x0040562b

; ==== FUNCTION FUN_004056ca entry=004056ca sig=undefined4 __cdecl FUN_004056ca(uint param_1)
004056ca  55                   PUSH EBP
004056cb  8bec                 MOV EBP,ESP
004056cd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004056d0  85c0                 TEST EAX,EAX
004056d2  7424                 JZ 0x004056f8
004056d4  80650b00             AND byte ptr [EBP + 0xb],0x0
004056d8  0440                 ADD AL,0x40
004056da  884508               MOV byte ptr [EBP + 0x8],AL
004056dd  8d4508               LEA EAX,[EBP + 0x8]
004056e0  50                   PUSH EAX
004056e1  c645093a             MOV byte ptr [EBP + 0x9],0x3a
004056e5  c6450a5c             MOV byte ptr [EBP + 0xa],0x5c
004056e9  ff1514604000         CALL dword ptr [0x00406014]
004056ef  85c0                 TEST EAX,EAX
004056f1  740a                 JZ 0x004056fd
004056f3  83f801               CMP EAX,0x1
004056f6  7405                 JZ 0x004056fd
004056f8  6a01                 PUSH 0x1
004056fa  58                   POP EAX
004056fb  5d                   POP EBP
004056fc  c3                   RET
004056fd  33c0                 XOR EAX,EAX
004056ff  5d                   POP EBP
00405700  c3                   RET

; ==== FUNCTION FUN_00405701 entry=00405701 sig=undefined __cdecl FUN_00405701(int param_1, uint * param_2, undefined4 * param_3)
00405701  6a00                 PUSH 0x0
00405703  ff742410             PUSH dword ptr [ESP + 0x10]
00405707  ff742410             PUSH dword ptr [ESP + 0x10]
0040570b  ff742410             PUSH dword ptr [ESP + 0x10]
0040570f  e804000000           CALL 0x00405718
00405714  83c410               ADD ESP,0x10
00405717  c3                   RET

; ==== FUNCTION FUN_00405718 entry=00405718 sig=char * __cdecl FUN_00405718(int param_1, uint * param_2, undefined4 * param_3, char * param_4)
00405718  55                   PUSH EBP
00405719  8bec                 MOV EBP,ESP
0040571b  51                   PUSH ECX
0040571c  51                   PUSH ECX
0040571d  53                   PUSH EBX
0040571e  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00405721  56                   PUSH ESI
00405722  57                   PUSH EDI
00405723  6a5c                 PUSH 0x5c
00405725  53                   PUSH EBX
00405726  8bfb                 MOV EDI,EBX
00405728  e83c020000           CALL 0x00405969
0040572d  6a2f                 PUSH 0x2f
0040572f  53                   PUSH EBX
00405730  8bf0                 MOV ESI,EAX
00405732  e832020000           CALL 0x00405969
00405737  83c410               ADD ESP,0x10
0040573a  85c0                 TEST EAX,EAX
0040573c  7545                 JNZ 0x00405783
0040573e  85f6                 TEST ESI,ESI
00405740  754b                 JNZ 0x0040578d
00405742  6a3a                 PUSH 0x3a
00405744  53                   PUSH EBX
00405745  e8ac010000           CALL 0x004058f6
0040574a  8bf0                 MOV ESI,EAX
0040574c  59                   POP ECX
0040574d  85f6                 TEST ESI,ESI
0040574f  59                   POP ECX
00405750  753b                 JNZ 0x0040578d
00405752  53                   PUSH EBX
00405753  e808f2ffff           CALL 0x00404960
00405758  83c003               ADD EAX,0x3
0040575b  50                   PUSH EAX
0040575c  e8a4c2ffff           CALL 0x00401a05
00405761  8bf8                 MOV EDI,EAX
00405763  59                   POP ECX
00405764  85ff                 TEST EDI,EDI
00405766  59                   POP ECX
00405767  747d                 JZ 0x004057e6
00405769  683c654000           PUSH 0x40653c
0040576e  57                   PUSH EDI
0040576f  e8ecf7ffff           CALL 0x00404f60
00405774  53                   PUSH EBX
00405775  57                   PUSH EDI
00405776  e8f5f7ffff           CALL 0x00404f70
0040577b  83c410               ADD ESP,0x10
0040577e  8d7702               LEA ESI,[EDI + 0x2]
00405781  eb0a                 JMP 0x0040578d
00405783  85f6                 TEST ESI,ESI
00405785  7404                 JZ 0x0040578b
00405787  3bc6                 CMP EAX,ESI
00405789  7602                 JBE 0x0040578d
0040578b  8bf0                 MOV ESI,EAX
0040578d  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00405791  6a2e                 PUSH 0x2e
00405793  56                   PUSH ESI
00405794  e8d0010000           CALL 0x00405969
00405799  59                   POP ECX
0040579a  85c0                 TEST EAX,EAX
0040579c  59                   POP ECX
0040579d  742d                 JZ 0x004057cc
0040579f  6a00                 PUSH 0x0
004057a1  57                   PUSH EDI
004057a2  e80b010000           CALL 0x004058b2
004057a7  59                   POP ECX
004057a8  83f8ff               CMP EAX,-0x1
004057ab  59                   POP ECX
004057ac  0f849c000000         JZ 0x0040584e
004057b2  ff7514               PUSH dword ptr [EBP + 0x14]
004057b5  ff7510               PUSH dword ptr [EBP + 0x10]
004057b8  57                   PUSH EDI
004057b9  ff7508               PUSH dword ptr [EBP + 0x8]
004057bc  e8a0000000           CALL 0x00405861
004057c1  83c410               ADD ESP,0x10
004057c4  8945f8               MOV dword ptr [EBP + -0x8],EAX
004057c7  e982000000           JMP 0x0040584e
004057cc  57                   PUSH EDI
004057cd  e88ef1ffff           CALL 0x00404960
004057d2  83c005               ADD EAX,0x5
004057d5  50                   PUSH EAX
004057d6  e82ac2ffff           CALL 0x00401a05
004057db  8bd8                 MOV EBX,EAX
004057dd  59                   POP ECX
004057de  85db                 TEST EBX,EBX
004057e0  59                   POP ECX
004057e1  895dfc               MOV dword ptr [EBP + -0x4],EBX
004057e4  7505                 JNZ 0x004057eb
004057e6  83c8ff               OR EAX,0xffffffff
004057e9  eb71                 JMP 0x0040585c
004057eb  57                   PUSH EDI
004057ec  53                   PUSH EBX
004057ed  e86ef7ffff           CALL 0x00404f60
004057f2  57                   PUSH EDI
004057f3  e868f1ffff           CALL 0x00404960
004057f8  8bf0                 MOV ESI,EAX
004057fa  83c40c               ADD ESP,0xc
004057fd  03f3                 ADD ESI,EBX
004057ff  bb0c7b4000           MOV EBX,0x407b0c
00405804  ff33                 PUSH dword ptr [EBX]
00405806  56                   PUSH ESI
00405807  e854f7ffff           CALL 0x00404f60
0040580c  6a00                 PUSH 0x0
0040580e  ff75fc               PUSH dword ptr [EBP + -0x4]
00405811  e89c000000           CALL 0x004058b2
00405816  83c410               ADD ESP,0x10
00405819  83f8ff               CMP EAX,-0x1
0040581c  750d                 JNZ 0x0040582b
0040581e  83eb04               SUB EBX,0x4
00405821  81fb007b4000         CMP EBX,0x407b00
00405827  7ddb                 JGE 0x00405804
00405829  eb17                 JMP 0x00405842
0040582b  ff7514               PUSH dword ptr [EBP + 0x14]
0040582e  ff7510               PUSH dword ptr [EBP + 0x10]
00405831  ff75fc               PUSH dword ptr [EBP + -0x4]
00405834  ff7508               PUSH dword ptr [EBP + 0x8]
00405837  e825000000           CALL 0x00405861
0040583c  83c410               ADD ESP,0x10
0040583f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00405842  ff75fc               PUSH dword ptr [EBP + -0x4]
00405845  e88cc1ffff           CALL 0x004019d6
0040584a  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040584d  59                   POP ECX
0040584e  3bfb                 CMP EDI,EBX
00405850  7407                 JZ 0x00405859
00405852  57                   PUSH EDI
00405853  e87ec1ffff           CALL 0x004019d6
00405858  59                   POP ECX
00405859  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040585c  5f                   POP EDI
0040585d  5e                   POP ESI
0040585e  5b                   POP EBX
0040585f  c9                   LEAVE
00405860  c3                   RET

; ==== FUNCTION FUN_00405861 entry=00405861 sig=char * __cdecl FUN_00405861(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4)
00405861  55                   PUSH EBP
00405862  8bec                 MOV EBP,ESP
00405864  ff750c               PUSH dword ptr [EBP + 0xc]
00405867  8d4510               LEA EAX,[EBP + 0x10]
0040586a  50                   PUSH EAX
0040586b  8d4514               LEA EAX,[EBP + 0x14]
0040586e  50                   PUSH EAX
0040586f  ff7514               PUSH dword ptr [EBP + 0x14]
00405872  ff7510               PUSH dword ptr [EBP + 0x10]
00405875  e82e030000           CALL 0x00405ba8
0040587a  83c414               ADD ESP,0x14
0040587d  83f8ff               CMP EAX,-0x1
00405880  7504                 JNZ 0x00405886
00405882  0bc0                 OR EAX,EAX
00405884  5d                   POP EBP
00405885  c3                   RET
00405886  56                   PUSH ESI
00405887  ff7510               PUSH dword ptr [EBP + 0x10]
0040588a  ff7514               PUSH dword ptr [EBP + 0x14]
0040588d  ff750c               PUSH dword ptr [EBP + 0xc]
00405890  ff7508               PUSH dword ptr [EBP + 0x8]
00405893  e831010000           CALL 0x004059c9
00405898  ff7514               PUSH dword ptr [EBP + 0x14]
0040589b  8bf0                 MOV ESI,EAX
0040589d  e834c1ffff           CALL 0x004019d6
004058a2  ff7510               PUSH dword ptr [EBP + 0x10]
004058a5  e82cc1ffff           CALL 0x004019d6
004058aa  83c418               ADD ESP,0x18
004058ad  8bc6                 MOV EAX,ESI
004058af  5e                   POP ESI
004058b0  5d                   POP EBP
004058b1  c3                   RET

; ==== FUNCTION FUN_004058b2 entry=004058b2 sig=undefined4 __cdecl FUN_004058b2(LPCSTR param_1, byte param_2)
004058b2  ff742404             PUSH dword ptr [ESP + 0x4]
004058b6  ff1540604000         CALL dword ptr [0x00406040]
004058bc  83f8ff               CMP EAX,-0x1
004058bf  7511                 JNZ 0x004058d2
004058c1  ff1584604000         CALL dword ptr [0x00406084]
004058c7  50                   PUSH EAX
004058c8  e84ad0ffff           CALL 0x00402917
004058cd  59                   POP ECX
004058ce  83c8ff               OR EAX,0xffffffff
004058d1  c3                   RET
004058d2  a801                 TEST AL,0x1
004058d4  741d                 JZ 0x004058f3
004058d6  f644240802           TEST byte ptr [ESP + 0x8],0x2
004058db  7416                 JZ 0x004058f3
004058dd  c7057c7e40000d000000 MOV dword ptr [0x00407e7c],0xd
004058e7  c705807e400005000000 MOV dword ptr [0x00407e80],0x5
004058f1  ebdb                 JMP 0x004058ce
004058f3  33c0                 XOR EAX,EAX
004058f5  c3                   RET

; ==== FUNCTION FUN_004058f6 entry=004058f6 sig=byte * __cdecl FUN_004058f6(byte * param_1, uint param_2)
004058f6  55                   PUSH EBP
004058f7  8bec                 MOV EBP,ESP
004058f9  833d4c80400000       CMP dword ptr [0x0040804c],0x0
00405900  750f                 JNZ 0x00405911
00405902  ff750c               PUSH dword ptr [EBP + 0xc]
00405905  ff7508               PUSH dword ptr [EBP + 0x8]
00405908  e8b3040000           CALL 0x00405dc0
0040590d  59                   POP ECX
0040590e  59                   POP ECX
0040590f  5d                   POP EBP
00405910  c3                   RET
00405911  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00405914  660fb601             MOVZX AX,byte ptr [ECX]
00405918  6685c0               TEST AX,AX
0040591b  743a                 JZ 0x00405957
0040591d  0fb6d0               MOVZX EDX,AL
00405920  f6826181400004       TEST byte ptr [EDX + 0x408161],0x4
00405927  741a                 JZ 0x00405943
00405929  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040592c  41                   INC ECX
0040592d  84d2                 TEST DL,DL
0040592f  741d                 JZ 0x0040594e
00405931  0fb7c0               MOVZX EAX,AX
00405934  0fb6d2               MOVZX EDX,DL
00405937  c1e008               SHL EAX,0x8
0040593a  0bc2                 OR EAX,EDX
0040593c  39450c               CMP dword ptr [EBP + 0xc],EAX
0040593f  7411                 JZ 0x00405952
00405941  eb08                 JMP 0x0040594b
00405943  0fb7d0               MOVZX EDX,AX
00405946  39550c               CMP dword ptr [EBP + 0xc],EDX
00405949  740c                 JZ 0x00405957
0040594b  41                   INC ECX
0040594c  ebc6                 JMP 0x00405914
0040594e  33c0                 XOR EAX,EAX
00405950  5d                   POP EBP
00405951  c3                   RET
00405952  8d41ff               LEA EAX,[ECX + -0x1]
00405955  5d                   POP EBP
00405956  c3                   RET
00405957  0fb7d0               MOVZX EDX,AX
0040595a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040595d  2bc2                 SUB EAX,EDX
0040595f  f7d8                 NEG EAX
00405961  1bc0                 SBB EAX,EAX
00405963  f7d0                 NOT EAX
00405965  23c1                 AND EAX,ECX
00405967  5d                   POP EBP
00405968  c3                   RET

; ==== FUNCTION FUN_00405969 entry=00405969 sig=undefined __cdecl FUN_00405969(byte * param_1, uint param_2)
00405969  55                   PUSH EBP
0040596a  8bec                 MOV EBP,ESP
0040596c  33c0                 XOR EAX,EAX
0040596e  39054c804000         CMP dword ptr [0x0040804c],EAX
00405974  750f                 JNZ 0x00405985
00405976  ff750c               PUSH dword ptr [EBP + 0xc]
00405979  ff7508               PUSH dword ptr [EBP + 0x8]
0040597c  e8ff040000           CALL 0x00405e80
00405981  59                   POP ECX
00405982  59                   POP ECX
00405983  5d                   POP EBP
00405984  c3                   RET
00405985  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00405988  53                   PUSH EBX
00405989  56                   PUSH ESI
0040598a  8a1a                 MOV BL,byte ptr [EDX]
0040598c  0fb6cb               MOVZX ECX,BL
0040598f  0fb6f1               MOVZX ESI,CL
00405992  f6866181400004       TEST byte ptr [ESI + 0x408161],0x4
00405999  741e                 JZ 0x004059b9
0040599b  8a5a01               MOV BL,byte ptr [EDX + 0x1]
0040599e  42                   INC EDX
0040599f  84db                 TEST BL,BL
004059a1  7412                 JZ 0x004059b5
004059a3  0fb6f3               MOVZX ESI,BL
004059a6  c1e108               SHL ECX,0x8
004059a9  0bce                 OR ECX,ESI
004059ab  394d0c               CMP dword ptr [EBP + 0xc],ECX
004059ae  7510                 JNZ 0x004059c0
004059b0  8d42ff               LEA EAX,[EDX + -0x1]
004059b3  eb0b                 JMP 0x004059c0
004059b5  85c0                 TEST EAX,EAX
004059b7  eb03                 JMP 0x004059bc
004059b9  394d0c               CMP dword ptr [EBP + 0xc],ECX
004059bc  7502                 JNZ 0x004059c0
004059be  8bc2                 MOV EAX,EDX
004059c0  42                   INC EDX
004059c1  84db                 TEST BL,BL
004059c3  75c5                 JNZ 0x0040598a
004059c5  5e                   POP ESI
004059c6  5b                   POP EBX
004059c7  5d                   POP EBP
004059c8  c3                   RET

; ==== FUNCTION FUN_004059c9 entry=004059c9 sig=char * __cdecl FUN_004059c9(int param_1, LPCSTR param_2, char * param_3, LPVOID param_4)
004059c9  55                   PUSH EBP
004059ca  8bec                 MOV EBP,ESP
004059cc  83ec60               SUB ESP,0x60
004059cf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004059d2  8065ff00             AND byte ptr [EBP + -0x1],0x0
004059d6  53                   PUSH EBX
004059d7  56                   PUSH ESI
004059d8  57                   PUSH EDI
004059d9  33ff                 XOR EDI,EDI
004059db  3bc7                 CMP EAX,EDI
004059dd  897df8               MOV dword ptr [EBP + -0x8],EDI
004059e0  7415                 JZ 0x004059f7
004059e2  83f801               CMP EAX,0x1
004059e5  7410                 JZ 0x004059f7
004059e7  7e30                 JLE 0x00405a19
004059e9  83f803               CMP EAX,0x3
004059ec  7e09                 JLE 0x004059f7
004059ee  83f804               CMP EAX,0x4
004059f1  7526                 JNZ 0x00405a19
004059f3  c645ff01             MOV byte ptr [EBP + -0x1],0x1
004059f7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004059fa  8945f4               MOV dword ptr [EBP + -0xc],EAX
004059fd  8a08                 MOV CL,byte ptr [EAX]
004059ff  84c9                 TEST CL,CL
00405a01  742b                 JZ 0x00405a2e
00405a03  40                   INC EAX
00405a04  803800               CMP byte ptr [EAX],0x0
00405a07  75fa                 JNZ 0x00405a03
00405a09  80780100             CMP byte ptr [EAX + 0x1],0x0
00405a0d  8d4801               LEA ECX,[EAX + 0x1]
00405a10  74eb                 JZ 0x004059fd
00405a12  c60020               MOV byte ptr [EAX],0x20
00405a15  8bc1                 MOV EAX,ECX
00405a17  ebe4                 JMP 0x004059fd
00405a19  c7057c7e400016000000 MOV dword ptr [0x00407e7c],0x16
00405a23  893d807e4000         MOV dword ptr [0x00407e80],EDI
00405a29  e91c010000           JMP 0x00405b4a
00405a2e  6a44                 PUSH 0x44
00405a30  8d45a0               LEA EAX,[EBP + -0x60]
00405a33  5e                   POP ESI
00405a34  56                   PUSH ESI
00405a35  57                   PUSH EDI
00405a36  50                   PUSH EAX
00405a37  e814fbffff           CALL 0x00405550
00405a3c  8975a0               MOV dword ptr [EBP + -0x60],ESI
00405a3f  8b35a0934000         MOV ESI,dword ptr [0x004093a0]
00405a45  83c40c               ADD ESP,0xc
00405a48  3bf7                 CMP ESI,EDI
00405a4a  7421                 JZ 0x00405a6d
00405a4c  8d46ff               LEA EAX,[ESI + -0x1]
00405a4f  8bc8                 MOV ECX,EAX
00405a51  8bd0                 MOV EDX,EAX
00405a53  c1f905               SAR ECX,0x5
00405a56  83e21f               AND EDX,0x1f
00405a59  8b0c8da0924000       MOV ECX,dword ptr [ECX*0x4 + 0x4092a0]
00405a60  807cd10400           CMP byte ptr [ECX + EDX*0x8 + 0x4],0x0
00405a65  7506                 JNZ 0x00405a6d
00405a67  4e                   DEC ESI
00405a68  48                   DEC EAX
00405a69  3bf7                 CMP ESI,EDI
00405a6b  75e2                 JNZ 0x00405a4f
00405a6d  8d44b604             LEA EAX,[ESI + ESI*0x4 + 0x4]
00405a71  6a01                 PUSH 0x1
00405a73  668945d2             MOV word ptr [EBP + -0x2e],AX
00405a77  0fb7c0               MOVZX EAX,AX
00405a7a  50                   PUSH EAX
00405a7b  e859f6ffff           CALL 0x004050d9
00405a80  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00405a83  59                   POP ECX
00405a84  8930                 MOV dword ptr [EAX],ESI
00405a86  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00405a89  59                   POP ECX
00405a8a  33db                 XOR EBX,EBX
00405a8c  3bf7                 CMP ESI,EDI
00405a8e  8d4804               LEA ECX,[EAX + 0x4]
00405a91  8d543004             LEA EDX,[EAX + ESI*0x1 + 0x4]
00405a95  7e37                 JLE 0x00405ace
00405a97  8bc3                 MOV EAX,EBX
00405a99  8bfb                 MOV EDI,EBX
00405a9b  c1f805               SAR EAX,0x5
00405a9e  83e71f               AND EDI,0x1f
00405aa1  8b0485a0924000       MOV EAX,dword ptr [EAX*0x4 + 0x4092a0]
00405aa8  8d3cf8               LEA EDI,[EAX + EDI*0x8]
00405aab  8a4704               MOV AL,byte ptr [EDI + 0x4]
00405aae  a810                 TEST AL,0x10
00405ab0  7508                 JNZ 0x00405aba
00405ab2  8801                 MOV byte ptr [ECX],AL
00405ab4  8b07                 MOV EAX,dword ptr [EDI]
00405ab6  8902                 MOV dword ptr [EDX],EAX
00405ab8  eb06                 JMP 0x00405ac0
00405aba  802100               AND byte ptr [ECX],0x0
00405abd  830aff               OR dword ptr [EDX],0xffffffff
00405ac0  43                   INC EBX
00405ac1  41                   INC ECX
00405ac2  83c204               ADD EDX,0x4
00405ac5  3bde                 CMP EBX,ESI
00405ac7  7cce                 JL 0x00405a97
00405ac9  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00405acc  33ff                 XOR EDI,EDI
00405ace  807dff00             CMP byte ptr [EBP + -0x1],0x0
00405ad2  742d                 JZ 0x00405b01
00405ad4  8d4804               LEA ECX,[EAX + 0x4]
00405ad7  33d2                 XOR EDX,EDX
00405ad9  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00405add  83fe03               CMP ESI,0x3
00405ae0  7d04                 JGE 0x00405ae6
00405ae2  8bde                 MOV EBX,ESI
00405ae4  eb03                 JMP 0x00405ae9
00405ae6  6a03                 PUSH 0x3
00405ae8  5b                   POP EBX
00405ae9  3bd3                 CMP EDX,EBX
00405aeb  7d0d                 JGE 0x00405afa
00405aed  802100               AND byte ptr [ECX],0x0
00405af0  8308ff               OR dword ptr [EAX],0xffffffff
00405af3  42                   INC EDX
00405af4  41                   INC ECX
00405af5  83c004               ADD EAX,0x4
00405af8  ebe3                 JMP 0x00405add
00405afa  c745f808000000       MOV dword ptr [EBP + -0x8],0x8
00405b01  8d45e4               LEA EAX,[EBP + -0x1c]
00405b04  893d7c7e4000         MOV dword ptr [0x00407e7c],EDI
00405b0a  50                   PUSH EAX
00405b0b  8d45a0               LEA EAX,[EBP + -0x60]
00405b0e  50                   PUSH EAX
00405b0f  57                   PUSH EDI
00405b10  ff7514               PUSH dword ptr [EBP + 0x14]
00405b13  893d807e4000         MOV dword ptr [0x00407e80],EDI
00405b19  ff75f8               PUSH dword ptr [EBP + -0x8]
00405b1c  6a01                 PUSH 0x1
00405b1e  57                   PUSH EDI
00405b1f  57                   PUSH EDI
00405b20  ff75f4               PUSH dword ptr [EBP + -0xc]
00405b23  ff750c               PUSH dword ptr [EBP + 0xc]
00405b26  ff1544604000         CALL dword ptr [0x00406044]
00405b2c  8bf0                 MOV ESI,EAX
00405b2e  ff1584604000         CALL dword ptr [0x00406084]
00405b34  ff75d4               PUSH dword ptr [EBP + -0x2c]
00405b37  8bd8                 MOV EBX,EAX
00405b39  e898beffff           CALL 0x004019d6
00405b3e  3bf7                 CMP ESI,EDI
00405b40  59                   POP ECX
00405b41  750c                 JNZ 0x00405b4f
00405b43  53                   PUSH EBX
00405b44  e8cecdffff           CALL 0x00402917
00405b49  59                   POP ECX
00405b4a  83c8ff               OR EAX,0xffffffff
00405b4d  eb54                 JMP 0x00405ba3
00405b4f  837d0802             CMP dword ptr [EBP + 0x8],0x2
00405b53  7506                 JNZ 0x00405b5b
00405b55  57                   PUSH EDI
00405b56  e892c1ffff           CALL 0x00401ced
00405b5b  397d08               CMP dword ptr [EBP + 0x8],EDI
00405b5e  8b3518604000         MOV ESI,dword ptr [0x00406018]
00405b64  751f                 JNZ 0x00405b85
00405b66  6aff                 PUSH -0x1
00405b68  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405b6b  ff1524604000         CALL dword ptr [0x00406024]
00405b71  8d4510               LEA EAX,[EBP + 0x10]
00405b74  50                   PUSH EAX
00405b75  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405b78  ff153c604000         CALL dword ptr [0x0040603c]
00405b7e  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405b81  ffd6                 CALL ESI
00405b83  eb16                 JMP 0x00405b9b
00405b85  837d0804             CMP dword ptr [EBP + 0x8],0x4
00405b89  750a                 JNZ 0x00405b95
00405b8b  ff75e4               PUSH dword ptr [EBP + -0x1c]
00405b8e  ffd6                 CALL ESI
00405b90  897d10               MOV dword ptr [EBP + 0x10],EDI
00405b93  eb06                 JMP 0x00405b9b
00405b95  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00405b98  894510               MOV dword ptr [EBP + 0x10],EAX
00405b9b  ff75e8               PUSH dword ptr [EBP + -0x18]
00405b9e  ffd6                 CALL ESI
00405ba0  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405ba3  5f                   POP EDI
00405ba4  5e                   POP ESI
00405ba5  5b                   POP EBX
00405ba6  c9                   LEAVE
00405ba7  c3                   RET

; ==== FUNCTION FUN_00405ba8 entry=00405ba8 sig=undefined4 __cdecl FUN_00405ba8(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
00405ba8  55                   PUSH EBP
00405ba9  8bec                 MOV EBP,ESP
00405bab  53                   PUSH EBX
00405bac  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00405baf  56                   PUSH ESI
00405bb0  57                   PUSH EDI
00405bb1  6a02                 PUSH 0x2
00405bb3  5e                   POP ESI
00405bb4  8bfe                 MOV EDI,ESI
00405bb6  8b03                 MOV EAX,dword ptr [EBX]
00405bb8  85c0                 TEST EAX,EAX
00405bba  7410                 JZ 0x00405bcc
00405bbc  50                   PUSH EAX
00405bbd  83c304               ADD EBX,0x4
00405bc0  e89bedffff           CALL 0x00404960
00405bc5  59                   POP ECX
00405bc6  8d7c0701             LEA EDI,[EDI + EAX*0x1 + 0x1]
00405bca  ebea                 JMP 0x00405bb6
00405bcc  57                   PUSH EDI
00405bcd  e833beffff           CALL 0x00401a05
00405bd2  59                   POP ECX
00405bd3  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00405bd6  85c0                 TEST EAX,EAX
00405bd8  8901                 MOV dword ptr [ECX],EAX
00405bda  750b                 JNZ 0x00405be7
00405bdc  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405bdf  832000               AND dword ptr [EAX],0x0
00405be2  e9e2000000           JMP 0x00405cc9
00405be7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00405bea  85ff                 TEST EDI,EDI
00405bec  7416                 JZ 0x00405c04
00405bee  8b07                 MOV EAX,dword ptr [EDI]
00405bf0  85c0                 TEST EAX,EAX
00405bf2  7437                 JZ 0x00405c2b
00405bf4  50                   PUSH EAX
00405bf5  83c704               ADD EDI,0x4
00405bf8  e863edffff           CALL 0x00404960
00405bfd  59                   POP ECX
00405bfe  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00405c02  ebea                 JMP 0x00405bee
00405c04  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405c07  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
00405c0a  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
00405c0d  832000               AND dword ptr [EAX],0x0
00405c10  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405c13  8b30                 MOV ESI,dword ptr [EAX]
00405c15  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405c18  894510               MOV dword ptr [EBP + 0x10],EAX
00405c1b  8b00                 MOV EAX,dword ptr [EAX]
00405c1d  85c0                 TEST EAX,EAX
00405c1f  0f85c0000000         JNZ 0x00405ce5
00405c25  46                   INC ESI
00405c26  e9d9000000           JMP 0x00405d04
00405c2b  a1c87e4000           MOV EAX,[0x00407ec8]
00405c30  85c0                 TEST EAX,EAX
00405c32  7512                 JNZ 0x00405c46
00405c34  e819e3ffff           CALL 0x00403f52
00405c39  85c0                 TEST EAX,EAX
00405c3b  a3c87e4000           MOV [0x00407ec8],EAX
00405c40  0f8497000000         JZ 0x00405cdd
00405c46  33db                 XOR EBX,EBX
00405c48  3818                 CMP byte ptr [EAX],BL
00405c4a  7423                 JZ 0x00405c6f
00405c4c  8bf8                 MOV EDI,EAX
00405c4e  8a0f                 MOV CL,byte ptr [EDI]
00405c50  80f93d               CMP CL,0x3d
00405c53  741a                 JZ 0x00405c6f
00405c55  57                   PUSH EDI
00405c56  e805edffff           CALL 0x00404960
00405c5b  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
00405c5f  a1c87e4000           MOV EAX,[0x00407ec8]
00405c64  59                   POP ECX
00405c65  8a0c18               MOV CL,byte ptr [EAX + EBX*0x1]
00405c68  8d3c18               LEA EDI,[EAX + EBX*0x1]
00405c6b  84c9                 TEST CL,CL
00405c6d  75e1                 JNZ 0x00405c50
00405c6f  8bfb                 MOV EDI,EBX
00405c71  03c3                 ADD EAX,EBX
00405c73  80383d               CMP byte ptr [EAX],0x3d
00405c76  7529                 JNZ 0x00405ca1
00405c78  80780100             CMP byte ptr [EAX + 0x1],0x0
00405c7c  7423                 JZ 0x00405ca1
00405c7e  8078023a             CMP byte ptr [EAX + 0x2],0x3a
00405c82  751d                 JNZ 0x00405ca1
00405c84  8078033d             CMP byte ptr [EAX + 0x3],0x3d
00405c88  7517                 JNZ 0x00405ca1
00405c8a  83c004               ADD EAX,0x4
00405c8d  50                   PUSH EAX
00405c8e  e8cdecffff           CALL 0x00404960
00405c93  8d7c0705             LEA EDI,[EDI + EAX*0x1 + 0x5]
00405c97  a1c87e4000           MOV EAX,[0x00407ec8]
00405c9c  59                   POP ECX
00405c9d  03c7                 ADD EAX,EDI
00405c9f  ebd2                 JMP 0x00405c73
00405ca1  8bc7                 MOV EAX,EDI
00405ca3  2bc3                 SUB EAX,EBX
00405ca5  03c6                 ADD EAX,ESI
00405ca7  50                   PUSH EAX
00405ca8  e858bdffff           CALL 0x00401a05
00405cad  59                   POP ECX
00405cae  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00405cb1  85c0                 TEST EAX,EAX
00405cb3  8901                 MOV dword ptr [ECX],EAX
00405cb5  0f8555ffffff         JNZ 0x00405c10
00405cbb  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00405cbe  ff36                 PUSH dword ptr [ESI]
00405cc0  e811bdffff           CALL 0x004019d6
00405cc5  832600               AND dword ptr [ESI],0x0
00405cc8  59                   POP ECX
00405cc9  c7057c7e40000c000000 MOV dword ptr [0x00407e7c],0xc
00405cd3  c705807e400008000000 MOV dword ptr [0x00407e80],0x8
00405cdd  83c8ff               OR EAX,0xffffffff
00405ce0  e9c2000000           JMP 0x00405da7
00405ce5  50                   PUSH EAX
00405ce6  56                   PUSH ESI
00405ce7  e874f2ffff           CALL 0x00404f60
00405cec  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405cef  8b08                 MOV ECX,dword ptr [EAX]
00405cf1  83c004               ADD EAX,0x4
00405cf4  51                   PUSH ECX
00405cf5  894510               MOV dword ptr [EBP + 0x10],EAX
00405cf8  e863ecffff           CALL 0x00404960
00405cfd  83c40c               ADD ESP,0xc
00405d00  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00405d04  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405d07  8b00                 MOV EAX,dword ptr [EAX]
00405d09  85c0                 TEST EAX,EAX
00405d0b  7423                 JZ 0x00405d30
00405d0d  50                   PUSH EAX
00405d0e  56                   PUSH ESI
00405d0f  e84cf2ffff           CALL 0x00404f60
00405d14  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405d17  83451004             ADD dword ptr [EBP + 0x10],0x4
00405d1b  8b00                 MOV EAX,dword ptr [EAX]
00405d1d  50                   PUSH EAX
00405d1e  e83decffff           CALL 0x00404960
00405d23  83c40c               ADD ESP,0xc
00405d26  03f0                 ADD ESI,EAX
00405d28  c60620               MOV byte ptr [ESI],0x20
00405d2b  e9f5feffff           JMP 0x00405c25
00405d30  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405d33  8066ff00             AND byte ptr [ESI + -0x1],0x0
00405d37  802600               AND byte ptr [ESI],0x0
00405d3a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00405d3e  8b30                 MOV ESI,dword ptr [EAX]
00405d40  743e                 JZ 0x00405d80
00405d42  8bc7                 MOV EAX,EDI
00405d44  2bc3                 SUB EAX,EBX
00405d46  50                   PUSH EAX
00405d47  a1c87e4000           MOV EAX,[0x00407ec8]
00405d4c  03c3                 ADD EAX,EBX
00405d4e  50                   PUSH EAX
00405d4f  56                   PUSH ESI
00405d50  e8cbc5ffff           CALL 0x00402320
00405d55  2bfb                 SUB EDI,EBX
00405d57  83c40c               ADD ESP,0xc
00405d5a  03f7                 ADD ESI,EDI
00405d5c  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00405d5f  8b07                 MOV EAX,dword ptr [EDI]
00405d61  85c0                 TEST EAX,EAX
00405d63  741b                 JZ 0x00405d80
00405d65  50                   PUSH EAX
00405d66  56                   PUSH ESI
00405d67  e8f4f1ffff           CALL 0x00404f60
00405d6c  8b07                 MOV EAX,dword ptr [EDI]
00405d6e  83c704               ADD EDI,0x4
00405d71  50                   PUSH EAX
00405d72  e8e9ebffff           CALL 0x00404960
00405d77  83c40c               ADD ESP,0xc
00405d7a  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00405d7e  ebdf                 JMP 0x00405d5f
00405d80  85f6                 TEST ESI,ESI
00405d82  740e                 JZ 0x00405d92
00405d84  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405d87  3b30                 CMP ESI,dword ptr [EAX]
00405d89  7504                 JNZ 0x00405d8f
00405d8b  802600               AND byte ptr [ESI],0x0
00405d8e  46                   INC ESI
00405d8f  802600               AND byte ptr [ESI],0x0
00405d92  ff35c87e4000         PUSH dword ptr [0x00407ec8]
00405d98  e839bcffff           CALL 0x004019d6
00405d9d  8325c87e400000       AND dword ptr [0x00407ec8],0x0
00405da4  59                   POP ECX
00405da5  33c0                 XOR EAX,EAX
00405da7  5f                   POP EDI
00405da8  5e                   POP ESI
00405da9  5b                   POP EBX
00405daa  5d                   POP EBP
00405dab  c3                   RET
; undefined 4 bytes at 00405dac
00405db0  8d42ff               LEA EAX,[EDX + -0x1]
00405db3  5b                   POP EBX
00405db4  c3                   RET

; ==== FUNCTION FUN_00405db5 entry=00405db5 sig=undefined FUN_00405db5(void)
00405db5  8da42400000000       LEA ESP,[ESP]
00405dbc  8d642400             LEA ESP,[ESP]

; ==== FUNCTION _strchr entry=00405dc0 sig=char * __cdecl _strchr(char * _Str, int _Val)
00405dc0  33c0                 XOR EAX,EAX
00405dc2  8a442408             MOV AL,byte ptr [ESP + 0x8]
00405dc6  53                   PUSH EBX
00405dc7  8bd8                 MOV EBX,EAX
00405dc9  c1e008               SHL EAX,0x8
00405dcc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405dd0  f7c203000000         TEST EDX,0x3
00405dd6  7413                 JZ 0x00405deb
00405dd8  8a0a                 MOV CL,byte ptr [EDX]
00405dda  42                   INC EDX
00405ddb  38d9                 CMP CL,BL
00405ddd  74d1                 JZ 0x00405db0
00405ddf  84c9                 TEST CL,CL
00405de1  7451                 JZ 0x00405e34
00405de3  f7c203000000         TEST EDX,0x3
00405de9  75ed                 JNZ 0x00405dd8
00405deb  0bd8                 OR EBX,EAX
00405ded  57                   PUSH EDI
00405dee  8bc3                 MOV EAX,EBX
00405df0  c1e310               SHL EBX,0x10
00405df3  56                   PUSH ESI
00405df4  0bd8                 OR EBX,EAX
00405df6  8b0a                 MOV ECX,dword ptr [EDX]
00405df8  bffffefe7e           MOV EDI,0x7efefeff
00405dfd  8bc1                 MOV EAX,ECX
00405dff  8bf7                 MOV ESI,EDI
00405e01  33cb                 XOR ECX,EBX
00405e03  03f0                 ADD ESI,EAX
00405e05  03f9                 ADD EDI,ECX
00405e07  83f1ff               XOR ECX,0xffffffff
00405e0a  83f0ff               XOR EAX,0xffffffff
00405e0d  33cf                 XOR ECX,EDI
00405e0f  33c6                 XOR EAX,ESI
00405e11  83c204               ADD EDX,0x4
00405e14  81e100010181         AND ECX,0x81010100
00405e1a  751c                 JNZ 0x00405e38
00405e1c  2500010181           AND EAX,0x81010100
00405e21  74d3                 JZ 0x00405df6
00405e23  2500010101           AND EAX,0x1010100
00405e28  7508                 JNZ 0x00405e32
00405e2a  81e600000080         AND ESI,0x80000000
00405e30  75c4                 JNZ 0x00405df6
00405e32  5e                   POP ESI
00405e33  5f                   POP EDI
00405e34  5b                   POP EBX
00405e35  33c0                 XOR EAX,EAX
00405e37  c3                   RET
00405e38  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00405e3b  38d8                 CMP AL,BL
00405e3d  7436                 JZ 0x00405e75
00405e3f  84c0                 TEST AL,AL
00405e41  74ef                 JZ 0x00405e32
00405e43  38dc                 CMP AH,BL
00405e45  7427                 JZ 0x00405e6e
00405e47  84e4                 TEST AH,AH
00405e49  74e7                 JZ 0x00405e32
00405e4b  c1e810               SHR EAX,0x10
00405e4e  38d8                 CMP AL,BL
00405e50  7415                 JZ 0x00405e67
00405e52  84c0                 TEST AL,AL
00405e54  74dc                 JZ 0x00405e32
00405e56  38dc                 CMP AH,BL
00405e58  7406                 JZ 0x00405e60
00405e5a  84e4                 TEST AH,AH
00405e5c  74d4                 JZ 0x00405e32
00405e5e  eb96                 JMP 0x00405df6
00405e60  5e                   POP ESI
00405e61  5f                   POP EDI
00405e62  8d42ff               LEA EAX,[EDX + -0x1]
00405e65  5b                   POP EBX
00405e66  c3                   RET
00405e67  8d42fe               LEA EAX,[EDX + -0x2]
00405e6a  5e                   POP ESI
00405e6b  5f                   POP EDI
00405e6c  5b                   POP EBX
00405e6d  c3                   RET
00405e6e  8d42fd               LEA EAX,[EDX + -0x3]
00405e71  5e                   POP ESI
00405e72  5f                   POP EDI
00405e73  5b                   POP EBX
00405e74  c3                   RET
00405e75  8d42fc               LEA EAX,[EDX + -0x4]
00405e78  5e                   POP ESI
00405e79  5f                   POP EDI
00405e7a  5b                   POP EBX
00405e7b  c3                   RET
; undefined 4 bytes at 00405e7c

; ==== FUNCTION _strrchr entry=00405e80 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
00405e80  55                   PUSH EBP
00405e81  8bec                 MOV EBP,ESP
00405e83  57                   PUSH EDI
00405e84  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00405e87  33c0                 XOR EAX,EAX
00405e89  83c9ff               OR ECX,0xffffffff
00405e8c  f2ae                 SCASB.REPNE ES:EDI
00405e8e  41                   INC ECX
00405e8f  f7d9                 NEG ECX
00405e91  4f                   DEC EDI
00405e92  8a450c               MOV AL,byte ptr [EBP + 0xc]
00405e95  fd                   STD
00405e96  f2ae                 SCASB.REPNE ES:EDI
00405e98  47                   INC EDI
00405e99  3807                 CMP byte ptr [EDI],AL
00405e9b  7404                 JZ 0x00405ea1
00405e9d  33c0                 XOR EAX,EAX
00405e9f  eb02                 JMP 0x00405ea3
00405ea1  8bc7                 MOV EAX,EDI
00405ea3  fc                   CLD
00405ea4  5f                   POP EDI
00405ea5  c9                   LEAVE
00405ea6  c3                   RET
; undefined 345 bytes at 00405ea7
00406000  addr 00006906
; undefined 4 bytes at 00406004
00406008  addr 00006716
0040600c  addr 00006734
00406010  addr 000066fc
00406014  addr 000066ec
00406018  addr 00006750
0040601c  addr 0000676c
00406020  addr 00006784
00406024  addr 0000679c
00406028  addr 000067b2
0040602c  addr 0000675e
00406030  addr 00006988
00406034  addr 00006a04
00406038  addr 00006a12
0040603c  addr 00006c1e
00406040  addr 00006c08
00406044  addr 00006c34
00406048  addr 00006be2
0040604c  addr 00006bd0
00406050  addr 00006bf4
00406054  addr 00006bb0
00406058  addr 00006b9a
0040605c  addr 00006bc0
00406060  addr 00006b8a
00406064  addr 00006b78
00406068  addr 00006b62
0040606c  addr 00006b56
00406070  addr 00006b6c
00406074  addr 00006b32
00406078  addr 00006b26
0040607c  addr 00006b42
00406080  addr 00006b0c
00406084  addr 0000693e
00406088  addr 0000694e
0040608c  addr 0000695a
00406090  addr 00006966
00406094  addr 00006974
00406098  addr 000066e0
0040609c  addr 0000699c
004060a0  addr 000069b0
004060a4  addr 000069c2
004060a8  addr 000069d4
004060ac  addr 000069e2
004060b0  addr 000069f4
004060b4  addr 00006af4
004060b8  addr 00006a6a
004060bc  addr 00006a24
004060c0  addr 00006a30
004060c4  addr 00006a3e
004060c8  addr 00006a4c
004060cc  addr 00006a5a
004060d0  addr 00006a78
004060d4  addr 00006a94
004060d8  addr 00006aaa
004060dc  addr 00006ac4
004060e0  addr 00006ade
; undefined 4 bytes at 004060e4
004060e8  addr 00006922
; undefined 4 bytes at 004060ec
004060f0  addr 000067d0
004060f4  addr 000068e8
004060f8  addr 000067de
004060fc  addr 000068bc
00406100  addr 000068da
00406104  addr 000068ce
00406108  addr 00006892
0040610c  addr 000068b0
00406110  addr 000068a0
00406114  addr 0000685e
00406118  addr 00006886
0040611c  addr 00006872
00406120  addr 0000682e
00406124  addr 0000684c
00406128  addr 0000683e
0040612c  addr 000067f2
00406130  addr 0000681e
00406134  addr 00006806
; undefined 112 bytes at 00406138
004061a8  undefined2 0028h
004061aa  unicode u"null)"
; undefined 2 bytes at 004061b6
004061b8  undefined1 28h
004061b9  ds "null)"
; undefined 1 bytes at 004061bf
004061c0  ds "runtime error "
; undefined 4 bytes at 004061d0
004061d4  ds "TLOSS error\r\n"
004061e4  ds "SING error\r\n"
004061f4  ds "DOMAIN error\r\n"
00406204  ds "R6028\r\n- unable to initialize heap\r\n"
0040622c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00406264  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040629c  ds "R6025\r\n- pure virtual function call\r\n"
004062c4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004062fc  ds "R6019\r\n- unable to open console device\r\n"
00406328  ds "R6018\r\n- unexpected heap error\r\n"
0040634c  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040637c  ds "R6016\r\n- not enough space for thread data\r\n"
004063a8  ds "\r\nabnormal program termination\r\n"
004063cc  ds "R6009\r\n- not enough space for environment\r\n"
004063f8  ds "R6008\r\n- not enough space for arguments\r\n"
00406424  ds "R6002\r\n- floating point not loaded\r\n"
0040644c  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 00406471
00406478  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 00406492
00406498  ds "<program name unknown>"
; undefined 1 bytes at 004064af
004064b0  ds "GetLastActivePopup"
; undefined 1 bytes at 004064c3
004064c4  ds "GetActiveWindow"
004064d4  ds "MessageBoxA"
004064e0  ds "user32.dll"
; undefined 17 bytes at 004064eb
004064fc  addr 004052c7
00406500  addr 004052cb
; undefined 4 bytes at 00406504
00406508  addr 0040537b
0040650c  addr 0040537f
; undefined 4 bytes at 00406510
00406514  addr 004054ff
00406518  addr 00405503
; undefined 36 bytes at 0040651c
00406540  ddw 65ACh
00406544  ddw 0h
00406548  ddw 0h
0040654c  ddw 67C2h
00406550  ddw 6008h
00406554  ddw 6694h
00406558  ddw 0h
0040655c  ddw 0h
00406560  ddw 68FAh
00406564  ddw 60F0h
00406568  ddw 65A4h
0040656c  ddw 0h
00406570  ddw 0h
00406574  ddw 6918h
00406578  ddw 6000h
0040657c  ddw 668Ch
00406580  ddw 0h
00406584  ddw 0h
00406588  ddw 6932h
0040658c  ddw 60E8h
; undefined 20 bytes at 00406590
004065a4  ddw 6906h
; undefined 4 bytes at 004065a8
004065ac  ddw 6716h
004065b0  ddw 6734h
004065b4  ddw 66FCh
004065b8  ddw 66ECh
004065bc  ddw 6750h
004065c0  ddw 676Ch
004065c4  ddw 6784h
004065c8  ddw 679Ch
004065cc  ddw 67B2h
004065d0  ddw 675Eh
004065d4  ddw 6988h
004065d8  ddw 6A04h
004065dc  ddw 6A12h
004065e0  ddw 6C1Eh
004065e4  ddw 6C08h
004065e8  ddw 6C34h
004065ec  ddw 6BE2h
004065f0  ddw 6BD0h
004065f4  ddw 6BF4h
004065f8  ddw 6BB0h
004065fc  ddw 6B9Ah
00406600  ddw 6BC0h
00406604  ddw 6B8Ah
00406608  ddw 6B78h
0040660c  ddw 6B62h
00406610  ddw 6B56h
00406614  ddw 6B6Ch
00406618  ddw 6B32h
0040661c  ddw 6B26h
00406620  ddw 6B42h
00406624  ddw 6B0Ch
00406628  ddw 693Eh
0040662c  ddw 694Eh
00406630  ddw 695Ah
00406634  ddw 6966h
00406638  ddw 6974h
0040663c  ddw 66E0h
00406640  ddw 699Ch
00406644  ddw 69B0h
00406648  ddw 69C2h
0040664c  ddw 69D4h
00406650  ddw 69E2h
00406654  ddw 69F4h
00406658  ddw 6AF4h
0040665c  ddw 6A6Ah
00406660  ddw 6A24h
00406664  ddw 6A30h
00406668  ddw 6A3Eh
0040666c  ddw 6A4Ch
00406670  ddw 6A5Ah
00406674  ddw 6A78h
00406678  ddw 6A94h
0040667c  ddw 6AAAh
00406680  ddw 6AC4h
00406684  ddw 6ADEh
; undefined 4 bytes at 00406688
0040668c  ddw 6922h
; undefined 4 bytes at 00406690
00406694  ddw 67D0h
00406698  ddw 68E8h
0040669c  ddw 67DEh
004066a0  ddw 68BCh
004066a4  ddw 68DAh
004066a8  ddw 68CEh
004066ac  ddw 6892h
004066b0  ddw 68B0h
004066b4  ddw 68A0h
004066b8  ddw 685Eh
004066bc  ddw 6886h
004066c0  ddw 6872h
004066c4  ddw 682Eh
004066c8  ddw 684Ch
004066cc  ddw 683Eh
004066d0  ddw 67F2h
004066d4  ddw 681Eh
004066d8  ddw 6806h
; undefined 4 bytes at 004066dc
004066e0  dw 308h
004066e2  ds "lstrlenA"
; undefined 1 bytes at 004066eb
004066ec  dw 104h
004066ee  ds "GetDriveTypeA"
004066fc  dw 11Eh
004066fe  ds "GetLogicalDriveStringsA"
00406716  dw 2E5h
00406718  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 00406733
00406734  dw 13Ah
00406736  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 0040674f
00406750  dw 1Bh
00406752  ds "CloseHandle"
0040675e  dw 34h
00406760  ds "CreateFileA"
0040676c  dw 25Dh
0040676e  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00406783
00406784  dw F5h
00406786  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 0040679b
0040679c  dw 2CEh
0040679e  ds "WaitForSingleObject"
004067b2  dw 31h
004067b4  ds "CreateEventA"
; undefined 1 bytes at 004067c1
004067c2  ds "KERNEL32.dll"
; undefined 1 bytes at 004067cf
004067d0  dw 1BEh
004067d2  ds "MessageBoxA"
004067de  dw 95h
004067e0  ds "DispatchMessageA"
; undefined 1 bytes at 004067f1
004067f2  dw 282h
004067f4  ds "TranslateMessage"
; undefined 1 bytes at 00406805
00406806  dw 27Fh
00406808  ds "TranslateAcceleratorA"
0040681e  dw 1DCh
00406820  ds "PeekMessageA"
; undefined 1 bytes at 0040682d
0040682e  dw 214h
00406830  ds "SendMessageA"
; undefined 1 bytes at 0040683d
0040683e  dw 26Ah
00406840  ds "ShowWindow"
; undefined 1 bytes at 0040684b
0040684c  dw 59h
0040684e  ds "CreateWindowExA"
0040685e  dw 146h
00406860  ds "GetSystemMetrics"
; undefined 1 bytes at 00406871
00406872  dw 1F3h
00406874  ds "RegisterClassExA"
; undefined 1 bytes at 00406885
00406886  dw 19Eh
00406888  ds "LoadIconA"
00406892  dw 19Ah
00406894  ds "LoadCursorA"
004068a0  dw 8Eh
004068a2  ds "DestroyWindow"
004068b0  dw 226h
004068b2  ds "SetCursor"
004068bc  dw 84h
004068be  ds "DefWindowProcA"
; undefined 1 bytes at 004068cd
004068ce  dw BBh
004068d0  ds "EndPaint"
; undefined 1 bytes at 004068d9
004068da  dw Ch
004068dc  ds "BeginPaint"
; undefined 1 bytes at 004068e7
004068e8  dw 1E0h
004068ea  ds "PostQuitMessage"
004068fa  ds "USER32.dll"
; undefined 1 bytes at 00406905
00406906  dw 15Fh
00406908  ds "GetStockObject"
; undefined 1 bytes at 00406917
00406918  ds "GDI32.dll"
00406922  dw 72h
00406924  ds "ShellExecuteA"
00406932  ds "SHELL32.dll"
0040693e  dw 11Ah
00406940  ds "GetLastError"
; undefined 1 bytes at 0040694d
0040694e  dw 19Fh
00406950  ds "HeapFree"
; undefined 1 bytes at 00406959
0040695a  dw 199h
0040695c  ds "HeapAlloc"
00406966  dw 7Dh
00406968  ds "ExitProcess"
00406974  dw 29Eh
00406976  ds "TerminateProcess"
; undefined 1 bytes at 00406987
00406988  dw F7h
0040698a  ds "GetCurrentProcess"
0040699c  dw 126h
0040699e  ds "GetModuleHandleA"
; undefined 1 bytes at 004069af
004069b0  dw 150h
004069b2  ds "GetStartupInfoA"
004069c2  dw CAh
004069c4  ds "GetCommandLineA"
004069d4  dw 174h
004069d6  ds "GetVersion"
; undefined 1 bytes at 004069e1
004069e2  dw 26Dh
004069e4  ds "SetHandleCount"
; undefined 1 bytes at 004069f3
004069f4  dw 152h
004069f6  ds "GetStdHandle"
; undefined 1 bytes at 00406a03
00406a04  dw 115h
00406a06  ds "GetFileType"
00406a12  dw 26Ah
00406a14  ds "SetFilePointer"
; undefined 1 bytes at 00406a23
00406a24  dw 2DFh
00406a26  ds "WriteFile"
00406a30  dw 19Dh
00406a32  ds "HeapDestroy"
00406a3e  dw 19Bh
00406a40  ds "HeapCreate"
; undefined 1 bytes at 00406a4b
00406a4c  dw 2BFh
00406a4e  ds "VirtualFree"
00406a5a  dw 2BBh
00406a5c  ds "VirtualAlloc"
; undefined 1 bytes at 00406a69
00406a6a  dw 1A2h
00406a6c  ds "HeapReAlloc"
00406a78  dw 2ADh
00406a7a  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 00406a93
00406a94  dw 124h
00406a96  ds "GetModuleFileNameA"
; undefined 1 bytes at 00406aa9
00406aaa  dw B2h
00406aac  ds "FreeEnvironmentStringsA"
00406ac4  dw B3h
00406ac6  ds "FreeEnvironmentStringsW"
00406ade  dw 2D2h
00406ae0  ds "WideCharToMultiByte"
00406af4  dw 106h
00406af6  ds "GetEnvironmentStrings"
00406b0c  dw 108h
00406b0e  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00406b25
00406b26  dw 22Fh
00406b28  ds "RtlUnwind"
00406b32  dw 27Ch
00406b34  ds "SetStdHandle"
; undefined 1 bytes at 00406b41
00406b42  dw AAh
00406b44  ds "FlushFileBuffers"
; undefined 1 bytes at 00406b55
00406b56  dw BFh
00406b58  ds "GetCPInfo"
00406b62  dw B9h
00406b64  ds "GetACP"
; undefined 1 bytes at 00406b6b
00406b6c  dw 131h
00406b6e  ds "GetOEMCP"
; undefined 1 bytes at 00406b77
00406b78  dw 13Eh
00406b7a  ds "GetProcAddress"
; undefined 1 bytes at 00406b89
00406b8a  dw 1C2h
00406b8c  ds "LoadLibraryA"
; undefined 1 bytes at 00406b99
00406b9a  dw 1E4h
00406b9c  ds "MultiByteToWideChar"
00406bb0  dw 1BFh
00406bb2  ds "LCMapStringA"
; undefined 1 bytes at 00406bbf
00406bc0  dw 1C0h
00406bc2  ds "LCMapStringW"
; undefined 1 bytes at 00406bcf
00406bd0  dw 153h
00406bd2  ds "GetStringTypeA"
; undefined 1 bytes at 00406be1
00406be2  dw 156h
00406be4  ds "GetStringTypeW"
; undefined 1 bytes at 00406bf3
00406bf4  dw 116h
00406bf6  ds "GetFullPathNameA"
; undefined 1 bytes at 00406c07
00406c08  dw 10Dh
00406c0a  ds "GetFileAttributesA"
; undefined 1 bytes at 00406c1d
00406c1e  dw 10Bh
00406c20  ds "GetExitCodeProcess"
; undefined 1 bytes at 00406c33
00406c34  dw 44h
00406c36  ds "CreateProcessA"
; undefined 967 bytes at 00406c45
0040700c  addr 004044ee
00407010  addr 00404ef9
; undefined 64 bytes at 00407014
00407054  undefined1 5Ch
00407055  undefined1 00h
; undefined 2 bytes at 00407056
00407058  ds "RTTMenu"
00407060  ds "SHELLTRO"
; undefined 7 bytes at 00407069
00407070  ds "%s%sDATA\\INTRO.MOV"
; undefined 1 bytes at 00407083
00407084  ds "%sSpel"
; undefined 1 bytes at 0040708b
0040708c  ds "%sPath"
; undefined 1 bytes at 00407093
00407094  ds "GAMES"
; undefined 2 bytes at 0040709a
0040709c  ds "SELECT"
; undefined 1 bytes at 004070a3
004070a4  ds "Redcat.ini"
; undefined 1 bytes at 004070af
004070b0  ds "Not enough memory is available to execute new process"
; undefined 2 bytes at 004070e6
004070e8  ds "Specified file is not executable or has invalid executable-file format"
; undefined 1 bytes at 0040712f
00407130  ds "Could not find file %s, %s\n"
0040714c  ds "Mode argument is invalid"
; undefined 3 bytes at 00407165
00407168  ds "Argument list exceeds 1024 bytes"
; undefined 3 bytes at 00407189
0040718c  ds "REDCAT REKENRACE MOTOR"
; undefined 9 bytes at 004071a3
004071ac  ds "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=kids"
004071f0  ds "%sRTTMENU\\OUTTRO.MOV"
; undefined 3 bytes at 00407205
00407208  ds "RRM.EXE"
; undefined 4 bytes at 00407210
00407214  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 00407236
00407238  ds "Err! -7 MOTOR FAILED"
; undefined 3 bytes at 0040724d
00407250  ds "Player"
; undefined 1 bytes at 00407257
00407258  ds "TO_SHELL"
; undefined 3 bytes at 00407261
00407264  ds "game.ini"
; undefined 3 bytes at 0040726d
00407270  ds "RC_RACE_FINISCHED"
; undefined 14 bytes at 00407282
00407290  addr 00401ced
00407294  undefined4 00000002h
; undefined 4 bytes at 00407298
0040729c  undefined1 00h
; undefined 3 bytes at 0040729d
004072a0  undefined4 00000001h
; undefined 4 bytes at 004072a4
004072a8  undefined4 00000002h
004072ac  undefined4 00000002h
; undefined 348 bytes at 004072b0
0040740c  undefined4 000003F8h
00407410  addr 004061b8
00407414  addr 004061a8
00407418  undefined4 C0000005h
; undefined 8 bytes at 0040741c
00407424  undefined4 C000001Dh
; undefined 8 bytes at 00407428
00407430  undefined4 C0000096h
; undefined 16 bytes at 00407434
00407444  undefined4 00000000h
; undefined 8 bytes at 00407448
00407450  undefined4 00000000h
; undefined 60 bytes at 00407454
00407490  undefined4 00000003h
00407494  undefined4 00000007h
00407498  undefined4 0000000Ah
0040749c  undefined4 0000008Ch
; undefined 4 bytes at 004074a0
004074a4  undefined4 00000000h
004074a8  undefined4 00000000h
004074ac  undefined4 00000000h
004074b0  undefined4 00000002h
; undefined 4 bytes at 004074b4
004074b8  undefined4 00000008h
; undefined 4 bytes at 004074bc
004074c0  undefined4 00000009h
004074c4  addr 004063cc
; undefined 120 bytes at 004074c8
00407540  addr 00408280
; undefined 12 bytes at 00407544
00407550  undefined4 00000000h
; undefined 28 bytes at 00407554
00407570  undefined4 00000001h
; undefined 588 bytes at 00407574
004077c0  addr 004051ae
004077c4  addr 004051ae
004077c8  addr 004051ae
004077cc  addr 004051ae
004077d0  addr 004051ae
004077d4  addr 004051ae
004077d8  addr 004077e2
004077dc  addr 004077e2
; undefined 536 bytes at 004077e0
004079f8  undefined4 000003A4h
; undefined 44 bytes at 004079fc
00407a28  undefined4 000003A8h
00407a2c  undefined4 A3DAA3C1h
00407a30  undefined4 00000020h
00407a34  undefined4 00000000h
00407a38  undefined1 00h
00407a39  undefined1 00h
00407a3a  undefined1 00h
; undefined 5 bytes at 00407a3b
00407a40  undefined1 00h
00407a41  undefined1 00h
00407a42  undefined1 00h
00407a43  undefined1 00h
; undefined 172 bytes at 00407a44
00407af0  undefined4 00000001h
; undefined 12 bytes at 00407af4
00407b00  addr 00406534
00407b04  addr 0040652c
00407b08  addr 00406524
00407b0c  addr 0040651c
; undefined 568 bytes at 00407b10
00407d48  undefined4 00000000h
00407d4c  undefined1 00h
00407d4d  undefined1 00h
; undefined 302 bytes at 00407d4e
00407e7c  undefined4 00000000h
; undefined 60 bytes at 00407e80
00407ebc  undefined1 00h
; undefined 7 bytes at 00407ebd
00407ec4  undefined4 00000000h
00407ec8  undefined4 00000000h
; undefined 4 bytes at 00407ecc
00407ed0  undefined4 00000000h
00407ed4  undefined4 00000000h
00407ed8  undefined4 00000000h
00407edc  undefined4 00000000h
; undefined 260 bytes at 00407ee0
00407fe4  undefined4 00000000h
00407fe8  undefined4 00000000h
; undefined 8 bytes at 00407fec
00407ff4  undefined4 00000000h
00407ff8  undefined4 00000000h
00407ffc  undefined4 00000000h
00408000  undefined4 00000000h
; undefined 12 bytes at 00408004
00408010  undefined4 00000000h
; undefined 12 bytes at 00408014
00408020  undefined4 00000000h
; undefined 4 bytes at 00408024
00408028  undefined4 00000000h
0040802c  undefined4 00000000h
00408030  undefined4 00000000h
; undefined 12 bytes at 00408034
00408040  undefined4 00000000h
00408044  undefined4 00000000h
00408048  undefined4 00000000h
0040804c  undefined4 00000000h
; undefined 16 bytes at 00408050
00408060  undefined1 00h
00408061  undefined1 00h
; undefined 254 bytes at 00408062
00408160  undefined4 00000000h
00408164  undefined1 00h
; undefined 255 bytes at 00408165
00408264  undefined4 00000000h
00408268  undefined4 00000000h
; undefined 4116 bytes at 0040826c
00409280  undefined4 00000000h
00409284  undefined4 00000000h
00409288  undefined4 00000000h
0040928c  undefined4 00000000h
00409290  undefined4 00000000h
00409294  undefined4 00000000h
00409298  undefined4 00000000h
0040929c  undefined4 00000000h
004092a0  undefined4 00000000h
004092a4  undefined4 00000000h
; undefined 248 bytes at 004092a8
004093a0  undefined4 00000000h
004093a4  undefined4 00000000h
; undefined 4 bytes at 004093a8
004093ac  undefined4 00000000h
004093b0  undefined4 00000000h
004093b4  undefined4 00000000h
004093b8  undefined4 00000000h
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
