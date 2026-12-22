
/* ==== FUN_00443250 @ 00443250 ==== 
 * signature: undefined __cdecl FUN_00443250(undefined4 param_1)
 * body: 00443250-0044333c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00443250(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00443340();
  if (iVar1 < 5) {
    FUN_004265ba(&DAT_00473a58);
  }
  GetCommandLineA();
  CoInitialize((LPVOID)0x0);
  _DAT_0047d648 = &DAT_00463170;
  _DAT_00476060 = &DAT_0047d5d8;
  DAT_0047d5d8 = 0x84;
  _DAT_0047d63c = 0x300;
  DAT_0047d5e8 = (int *)0x0;
  _DAT_0047d5e0 = param_1;
  _DAT_0047d5e4 = param_1;
  DAT_0047d5dc = param_1;
  _DAT_0047d5ec = 0;
  DAT_0047d5f0 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047d5f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047d60c);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047d624);
  DAT_0047d640 = 0;
  DAT_0047d644 = 1;
  DAT_0047d64c = 0;
  _DAT_0047d654 = 0;
  DAT_0047d650 = 0;
  DAT_0047d658 = 0;
  if (DAT_0047d5e8 != (int *)0x0) {
    iVar1 = *DAT_0047d5e8;
    piVar2 = DAT_0047d5e8;
    while (iVar1 != 0) {
      (*(code *)piVar2[8])(1);
      if (DAT_0047d5d8 == 100) {
        piVar2 = piVar2 + 7;
      }
      else {
        piVar2 = piVar2 + 9;
      }
      iVar1 = *piVar2;
    }
  }
  return;
}


