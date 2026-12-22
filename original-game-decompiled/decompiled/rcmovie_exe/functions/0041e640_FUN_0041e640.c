
/* ==== FUN_0041e640 @ 0041e640 ==== 
 * signature: undefined4 __cdecl FUN_0041e640(int param_1)
 * body: 0041e640-0041e664
 */

undefined4 __cdecl FUN_0041e640(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0043e1d8;
  do {
    if (*piVar1 == param_1) {
      return (&DAT_0043e1dc)[iVar2 * 2];
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x43e278);
  return 0;
}


