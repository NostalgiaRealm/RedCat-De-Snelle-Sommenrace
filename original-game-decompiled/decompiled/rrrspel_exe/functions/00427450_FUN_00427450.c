
/* ==== FUN_00427450 @ 00427450 ==== 
 * signature: undefined __cdecl FUN_00427450(int param_1)
 * body: 00427450-004274b6
 */

void __cdecl FUN_00427450(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1fc + iVar1 * 0x14) == 0) {
    FUN_00465b80(s__s___d__Timer_not_initted__index_0049291c);
  }
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc200 + iVar1 * 0x14) == 0) {
    DVar2 = GetTickCount();
    iVar1 = FUN_004273b0(param_1);
    *(DWORD *)(&DAT_004dc200 + iVar1 * 0x14) = DVar2;
  }
  return;
}


