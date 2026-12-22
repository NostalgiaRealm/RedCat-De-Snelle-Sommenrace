
/* ==== FUN_00437000 @ 00437000 ==== 
 * signature: undefined __cdecl FUN_00437000(undefined4 param_1)
 * body: 00437000-004370ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00437000(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_004370f0();
  if (iVar1 < 5) {
    FUN_00423d00(&DAT_004693d8);
  }
  GetCommandLineA();
  CoInitialize((LPVOID)0x0);
  _DAT_004832d0 = &DAT_0045f648;
  _DAT_00472f98 = &DAT_00483260;
  DAT_00483260 = 0x84;
  _DAT_004832c4 = 0x300;
  DAT_00483270 = (int *)0x0;
  _DAT_00483268 = param_1;
  _DAT_0048326c = param_1;
  DAT_00483264 = param_1;
  _DAT_00483274 = 0;
  DAT_00483278 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0048327c);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00483294);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004832ac);
  DAT_004832c8 = 0;
  DAT_004832cc = 1;
  DAT_004832d4 = 0;
  _DAT_004832dc = 0;
  DAT_004832d8 = 0;
  DAT_004832e0 = 0;
  if (DAT_00483270 != (int *)0x0) {
    iVar1 = *DAT_00483270;
    piVar2 = DAT_00483270;
    while (iVar1 != 0) {
      (*(code *)piVar2[8])(1);
      if (DAT_00483260 == 100) {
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


