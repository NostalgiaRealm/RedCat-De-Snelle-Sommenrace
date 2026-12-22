
/* ==== FUN_004178c0 @ 004178c0 ==== 
 * signature: undefined __fastcall FUN_004178c0(int param_1)
 * body: 004178c0-00417964
 */

void __fastcall FUN_004178c0(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  lVar3 = __ftol();
  iVar2 = *(int *)(param_1 + 0x14);
  lVar4 = __ftol();
  this = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)(param_1 + 8));
  FUN_004718b0(this,(int)lVar3 + iVar1);
  FUN_004717a0(this,(int)lVar4 + iVar2);
  return;
}


