
/* ==== FUN_00427c70 @ 00427c70 ==== 
 * signature: undefined __cdecl FUN_00427c70(int param_1, undefined4 param_2, int param_3)
 * body: 00427c70-00427d08
 */

void __cdecl FUN_00427c70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0c9c);
  }
  if (param_3 < 0) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_timer__004b0cf0);
  }
  iVar1 = FUN_00427990(param_1);
  *(int *)(&DAT_004fedd0 + iVar1 * 0x14) = param_3;
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fedd4 + iVar1 * 0x14) != -1) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00427990(param_1);
    *(DWORD *)(&DAT_004fedd4 + iVar1 * 0x14) = DVar2;
  }
  return;
}


