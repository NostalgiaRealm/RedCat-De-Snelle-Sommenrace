
/* ==== FUN_00426ec0 @ 00426ec0 ==== 
 * signature: undefined __cdecl FUN_00426ec0(int param_1)
 * body: 00426ec0-00426f26
 */

void __cdecl FUN_00426ec0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac4 + iVar1 * 0x14) == 0) {
    FUN_004611f0(s__s___d__Timer_not_initted__index_0048b848);
  }
  iVar1 = FUN_00426e20(param_1);
  if (*(int *)(&DAT_004d4ac8 + iVar1 * 0x14) == 0) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00426e20(param_1);
    *(DWORD *)(&DAT_004d4ac8 + iVar1 * 0x14) = DVar2;
  }
  return;
}


