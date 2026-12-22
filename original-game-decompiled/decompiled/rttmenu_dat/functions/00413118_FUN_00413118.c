
/* ==== FUN_00413118 @ 00413118 ==== 
 * signature: undefined __cdecl FUN_00413118(int * param_1)
 * body: 00413118-00413182
 */

void __cdecl FUN_00413118(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  iVar1 = *param_1;
  FUN_00423b10((byte *)s_mysnd_wait___d__0045bd30);
  iVar3 = FUN_00413000(iVar1);
  if (iVar3 != 0) {
    if (DAT_0045bce4 == iVar1) {
      FUN_0041301f(param_1);
    }
    while( true ) {
      bVar2 = FUN_00428df0(iVar1);
      if (CONCAT31(extraout_var,bVar2) == 0) break;
      FUN_00412b80();
    }
  }
  FUN_0041301f(param_1);
  return;
}


