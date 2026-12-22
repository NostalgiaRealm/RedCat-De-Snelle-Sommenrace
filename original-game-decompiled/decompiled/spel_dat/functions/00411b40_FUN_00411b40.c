
/* ==== FUN_00411b40 @ 00411b40 ==== 
 * signature: undefined4 __cdecl FUN_00411b40(int param_1, undefined4 * param_2)
 * body: 00411b40-00411b85
 */

undefined4 __cdecl FUN_00411b40(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 * 0x50 + 8 + DAT_0050b3e0;
  uVar2 = *(undefined4 *)(param_1 * 0x50 + 8 + DAT_0050b3e0);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  param_2[1] = *(undefined4 *)(iVar1 + 4);
  *param_2 = uVar2;
  param_2[2] = uVar3;
  return 1;
}


