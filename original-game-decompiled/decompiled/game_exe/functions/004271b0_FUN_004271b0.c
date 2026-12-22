
/* ==== FUN_004271b0 @ 004271b0 ==== 
 * signature: undefined __cdecl FUN_004271b0(int param_1, int param_2, undefined4 param_3)
 * body: 004271b0-00427247
 */

void __cdecl FUN_004271b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_004611f0(s__s___d__Illegal_value_for_timer__0048b9f4);
  }
  iVar1 = FUN_00426e20(param_1);
  *(int *)(&DAT_004d4ab8 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_00426e20(param_1);
  *(undefined4 *)(&DAT_004d4ac0 + iVar1 * 0x14) = param_3;
  iVar1 = FUN_00426e20(param_1);
  *(undefined4 *)(&DAT_004d4abc + iVar1 * 0x14) = 0xffffffff;
  iVar1 = FUN_00426e20(param_1);
  *(undefined4 *)(&DAT_004d4ac8 + iVar1 * 0x14) = 0;
  iVar1 = FUN_00426e20(param_1);
  *(undefined4 *)(&DAT_004d4ac4 + iVar1 * 0x14) = 1;
  return;
}


