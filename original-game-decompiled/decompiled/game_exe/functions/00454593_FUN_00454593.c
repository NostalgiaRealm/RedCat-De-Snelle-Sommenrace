
/* ==== FUN_00454593 @ 00454593 ==== 
 * signature: undefined __fastcall FUN_00454593(int param_1)
 * body: 00454593-004545ec
 */

void __fastcall FUN_00454593(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x10); local_8 = local_8 + 1) {
    uVar1 = FUN_00458570((void *)(param_1 + 0x14),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_00454eb0((void *)(param_1 + 0x14),local_8);
      FUN_00455838(*(int *)(iVar2 + 0xd));
    }
  }
  return;
}


