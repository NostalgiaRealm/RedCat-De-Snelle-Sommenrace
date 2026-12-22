
/* ==== FUN_00427110 @ 00427110 ==== 
 * signature: undefined __cdecl FUN_00427110(int param_1, int param_2)
 * body: 00427110-004271ab
 */

void __cdecl FUN_00427110(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac4 + iVar1 * 0x14) == 0) {
    FUN_004611f0(s__s___d__Timer_not_initted__index_0048b944);
  }
  if (param_2 < 0) {
    FUN_004611f0(s__s___d__Illegal_value_for_timer__0048b998);
  }
  iVar1 = FUN_00426e20(param_1);
  *(int *)(&DAT_004d4ab8 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4abc + iVar1 * 0x14) != -1) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00426e20(param_1);
    *(DWORD *)(&DAT_004d4abc + iVar1 * 0x14) = DVar2;
  }
  return;
}


