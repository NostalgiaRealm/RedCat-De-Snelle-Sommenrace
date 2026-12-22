
/* ==== FUN_004545ed @ 004545ed ==== 
 * signature: undefined __fastcall FUN_004545ed(int param_1)
 * body: 004545ed-00454646
 */

void __fastcall FUN_004545ed(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc); local_8 = local_8 + 1) {
    uVar1 = FUN_00458570((void *)(param_1 + 0x5a),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_00454eb0((void *)(param_1 + 0x5a),local_8);
      FUN_00452aa2(*(int *)(iVar2 + 0xd));
    }
  }
  return;
}


