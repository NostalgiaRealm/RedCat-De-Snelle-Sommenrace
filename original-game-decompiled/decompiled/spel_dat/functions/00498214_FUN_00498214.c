
/* ==== FUN_00498214 @ 00498214 ==== 
 * signature: undefined4 __cdecl FUN_00498214(int param_1)
 * body: 00498214-00498238
 */

undefined4 __cdecl FUN_00498214(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004c9470;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x4c9474);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4c9548);
  return 0;
}


