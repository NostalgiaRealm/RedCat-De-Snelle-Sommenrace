
/* ==== FUN_00401739 @ 00401739 ==== 
 * signature: undefined4 __fastcall FUN_00401739(int param_1)
 * body: 00401739-004017d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00401739(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = FUN_00401598();
    *(int *)(param_1 + 0x10) = iVar1;
    if (*(int *)(param_1 + 0x10) == -1) {
      FUN_00423d00((byte *)s__d__s__No_anim_timers_available__004525dc);
    }
    *(int *)(&DAT_0046c264 + *(int *)(param_1 + 0x10) * 4) = param_1;
    pcVar2 = FUN_00401653;
    param_1 = SetTimer((HWND)0x0,0,*(UINT *)(FUN_00401653 + 0xc),FUN_00401653);
    *(int *)(pcVar2 + 0x14) = param_1;
    if (*(int *)(pcVar2 + 0x14) == 0) {
      *(undefined4 *)(&DAT_0046c264 + *(int *)(pcVar2 + 0x10) * 4) = 0;
      *(undefined4 *)(pcVar2 + 0x10) = 0xffffffff;
      param_1 = (int)pcVar2;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


