
/* ==== FUN_00427010 @ 00427010 ==== 
 * signature: int __cdecl FUN_00427010(int param_1)
 * body: 00427010-0042710d
 */

int __cdecl FUN_00427010(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac4 + iVar1 * 0x14) == 0) {
    FUN_004611f0(s__s___d__Timer_not_initted__index_0048b8f0);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac8 + iVar1 * 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00426e20(param_1);
    iVar1 = DVar2 - *(int *)(&DAT_004d4ac8 + iVar1 * 0x14);
  }
  iVar3 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4abc + iVar3 * 0x14) == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_00426e20(param_1);
    iVar1 = (DVar2 - *(int *)(&DAT_004d4abc + iVar3 * 0x14)) - iVar1;
  }
  iVar3 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac0 + iVar3 * 0x14) == 0) {
    iVar3 = FUN_00426e20(param_1);
    if (*(int *)(&DAT_004d4ab8 + iVar3 * 0x14) <= iVar1) {
      iVar1 = FUN_00426e20(param_1);
      iVar1 = *(int *)(&DAT_004d4ab8 + iVar1 * 0x14);
    }
    return iVar1;
  }
  iVar3 = FUN_00426e20(param_1);
  iVar1 = *(int *)(&DAT_004d4ab8 + iVar3 * 0x14) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


