
/* ==== FUN_00458f3c @ 00458f3c ==== 
 * signature: undefined __fastcall FUN_00458f3c(int param_1)
 * body: 00458f3c-00458f93
 */

void __fastcall FUN_00458f3c(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    uVar1 = FUN_00465580(&DAT_0050d178,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_00459600(&DAT_0050d178,local_8);
      FUN_00473e50(*(undefined **)(iVar2 + 4));
    }
  }
  return;
}


