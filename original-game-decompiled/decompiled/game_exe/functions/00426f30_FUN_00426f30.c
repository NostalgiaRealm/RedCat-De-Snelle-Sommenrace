
/* ==== FUN_00426f30 @ 00426f30 ==== 
 * signature: undefined __cdecl FUN_00426f30(int param_1)
 * body: 00426f30-00427006
 */

void __cdecl FUN_00426f30(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac4 + iVar1 * 0x14) == 0) {
    FUN_004611f0(s__s___d__Timer_not_initted__index_0048b89c);
  }
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac8 + iVar1 * 0x14) != 0) {
    iVar1 = FUN_00426e20(param_1);
    if (*(int *)(&DAT_004d4abc + iVar1 * 0x14) == -1) {
      iVar1 = FUN_00426e20(param_1);
      *(undefined4 *)(&DAT_004d4ac8 + iVar1 * 0x14) = 0;
      return;
    }
    iVar1 = FUN_00426e20(param_1);
    DVar2 = GetTickCount();
    iVar1 = *(int *)(&DAT_004d4ac8 + iVar1 * 0x14);
    iVar3 = FUN_00426e20(param_1);
    *(DWORD *)(&DAT_004d4abc + iVar3 * 0x14) =
         *(int *)(&DAT_004d4abc + iVar3 * 0x14) + (DVar2 - iVar1);
    iVar1 = FUN_00426e20(param_1);
    *(undefined4 *)(&DAT_004d4ac8 + iVar1 * 0x14) = 0;
  }
  return;
}


