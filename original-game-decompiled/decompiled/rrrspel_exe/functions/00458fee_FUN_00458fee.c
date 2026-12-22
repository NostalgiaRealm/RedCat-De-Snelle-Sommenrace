
/* ==== FUN_00458fee @ 00458fee ==== 
 * signature: undefined __fastcall FUN_00458fee(int param_1)
 * body: 00458fee-00459047
 */

void __fastcall FUN_00458fee(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc); local_8 = local_8 + 1) {
    uVar1 = FUN_00465580((void *)(param_1 + 0x5a),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_004597f0((void *)(param_1 + 0x5a),local_8);
      FUN_00457426(*(int *)(iVar2 + 0xd));
    }
  }
  return;
}


