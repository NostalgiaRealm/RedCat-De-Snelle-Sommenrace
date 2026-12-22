
/* ==== FUN_0045453b @ 0045453b ==== 
 * signature: undefined __fastcall FUN_0045453b(int param_1)
 * body: 0045453b-00454592
 */

void __fastcall FUN_0045453b(int param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  int iVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    uVar1 = FUN_00458570(&DAT_00505800,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      iVar2 = FUN_00454be0(&DAT_00505800,local_8);
      FUN_0046f130(*(undefined **)(iVar2 + 4));
    }
  }
  return;
}


