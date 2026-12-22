
/* ==== FUN_00427250 @ 00427250 ==== 
 * signature: bool __cdecl FUN_00427250(int param_1)
 * body: 00427250-0042730e
 */

bool __cdecl FUN_00427250(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac4 + iVar1 * 0x14) == 0) {
    FUN_004611f0(s__s___d__Timer_not_initted__index_0048ba50);
  }
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4abc + iVar1 * 0x14) == -1) {
    return false;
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
  iVar3 = *(int *)(&DAT_004d4abc + iVar3 * 0x14);
  iVar4 = FUN_00426e20(param_1);
  return *(int *)(&DAT_004d4ab8 + iVar4 * 0x14) <= (int)((DVar2 - iVar3) - iVar1);
}


