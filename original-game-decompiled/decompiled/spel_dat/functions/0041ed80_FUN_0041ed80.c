
/* ==== FUN_0041ed80 @ 0041ed80 ==== 
 * signature: undefined4 __cdecl FUN_0041ed80(int param_1)
 * body: 0041ed80-0041edcc
 */

undefined4 __cdecl FUN_0041ed80(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00474600(param_1);
  piVar1 = (int *)(*(int *)(DAT_005304e8 + param_1 * 0xa9 + 0xc) * 0x44 + 0x34 + DAT_004cdc50);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0041ea20(param_1);
  }
  return 1;
}


