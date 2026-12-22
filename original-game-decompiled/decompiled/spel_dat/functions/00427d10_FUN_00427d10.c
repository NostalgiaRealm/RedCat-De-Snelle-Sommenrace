
/* ==== FUN_00427d10 @ 00427d10 ==== 
 * signature: undefined __cdecl FUN_00427d10(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00427d10-00427d9b
 */

void __cdecl FUN_00427d10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_timer__004b0d4c);
  }
  iVar1 = FUN_00427990(param_2);
  *(int *)(&DAT_004fedd0 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_00427990(param_2);
  *(undefined4 *)(&DAT_004fedd8 + iVar1 * 0x14) = param_4;
  iVar1 = FUN_00427990(param_2);
  *(undefined4 *)(&DAT_004fedd4 + iVar1 * 0x14) = 0xffffffff;
  iVar1 = FUN_00427990(param_2);
  *(undefined4 *)(&DAT_004fede0 + iVar1 * 0x14) = 0;
  iVar1 = FUN_00427990(param_2);
  *(undefined4 *)(&DAT_004feddc + iVar1 * 0x14) = 1;
  return;
}


