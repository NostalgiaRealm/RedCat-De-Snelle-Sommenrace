
/* ==== FUN_004759e0 @ 004759e0 ==== 
 * signature: undefined4 __cdecl FUN_004759e0(int param_1)
 * body: 004759e0-00475a04
 */

undefined4 __cdecl FUN_004759e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0049f9a8;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x49f9ac);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x49fa80);
  return 0;
}


