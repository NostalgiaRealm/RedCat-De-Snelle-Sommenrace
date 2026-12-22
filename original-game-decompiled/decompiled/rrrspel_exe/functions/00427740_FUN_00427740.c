
/* ==== FUN_00427740 @ 00427740 ==== 
 * signature: undefined __cdecl FUN_00427740(int param_1, int param_2, undefined4 param_3)
 * body: 00427740-004277d7
 */

void __cdecl FUN_00427740(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_00465b80(s__s___d__Illegal_value_for_timer__00492ac8);
  }
  iVar1 = FUN_004273b0(param_1);
  *(int *)(&DAT_004dc1f0 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_004273b0(param_1);
  *(undefined4 *)(&DAT_004dc1f8 + iVar1 * 0x14) = param_3;
  iVar1 = FUN_004273b0(param_1);
  *(undefined4 *)(&DAT_004dc1f4 + iVar1 * 0x14) = 0xffffffff;
  iVar1 = FUN_004273b0(param_1);
  *(undefined4 *)(&DAT_004dc200 + iVar1 * 0x14) = 0;
  iVar1 = FUN_004273b0(param_1);
  *(undefined4 *)(&DAT_004dc1fc + iVar1 * 0x14) = 1;
  return;
}


