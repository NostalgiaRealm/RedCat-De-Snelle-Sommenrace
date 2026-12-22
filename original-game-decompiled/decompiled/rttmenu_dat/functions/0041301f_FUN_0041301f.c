
/* ==== FUN_0041301f @ 0041301f ==== 
 * signature: undefined __cdecl FUN_0041301f(int * param_1)
 * body: 0041301f-00413078
 */

void __cdecl FUN_0041301f(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  iVar1 = *param_1;
  iVar3 = FUN_00413000(iVar1);
  if (iVar3 != 0) {
    bVar2 = FUN_00428df0(iVar1);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_00428e90(iVar1);
    }
  }
  if (DAT_0045bce4 == iVar1) {
    DAT_0045bce4 = -1;
  }
  *param_1 = -1;
  return;
}


