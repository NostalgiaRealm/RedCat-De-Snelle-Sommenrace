
/* ==== FUN_0047a720 @ 0047a720 ==== 
 * signature: undefined4 __cdecl FUN_0047a720(int param_1)
 * body: 0047a720-0047a744
 */

undefined4 __cdecl FUN_0047a720(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a7058;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x4a705c);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a7130);
  return 0;
}


