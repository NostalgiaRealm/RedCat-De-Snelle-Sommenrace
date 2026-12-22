
/* ==== FUN_0040f240 @ 0040f240 ==== 
 * signature: undefined4 __cdecl FUN_0040f240(int param_1, undefined4 * param_2)
 * body: 0040f240-0040f285
 */

undefined4 __cdecl FUN_0040f240(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 * 0x50 + 8 + DAT_004e0410;
  uVar2 = *(undefined4 *)(param_1 * 0x50 + 8 + DAT_004e0410);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  param_2[1] = *(undefined4 *)(iVar1 + 4);
  *param_2 = uVar2;
  param_2[2] = uVar3;
  return 1;
}


