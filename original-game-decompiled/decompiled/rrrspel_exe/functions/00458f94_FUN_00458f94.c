
/* ==== FUN_00458f94 @ 00458f94 ==== 
 * signature: undefined __fastcall FUN_00458f94(int param_1)
 * body: 00458f94-00458fed
 */

void __fastcall FUN_00458f94(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x10); local_8 = local_8 + 1) {
    uVar1 = FUN_00465580((void *)(param_1 + 0x14),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_004597f0((void *)(param_1 + 0x14),local_8);
      FUN_0045a388(*(int *)(iVar2 + 0xd));
    }
  }
  return;
}


