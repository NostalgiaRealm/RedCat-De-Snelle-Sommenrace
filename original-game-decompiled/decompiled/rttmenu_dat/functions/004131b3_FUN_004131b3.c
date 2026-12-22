
/* ==== FUN_004131b3 @ 004131b3 ==== 
 * signature: undefined4 __cdecl FUN_004131b3(int * param_1, int param_2)
 * body: 004131b3-00413224
 */

undefined4 __cdecl FUN_004131b3(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = FUN_00413000(iVar3);
  if ((iVar2 != 0) && (bVar1 = FUN_00428df0(iVar3), CONCAT31(extraout_var,bVar1) != 0)) {
    iVar2 = FUN_00429650(iVar3);
    if (-0x1389 < iVar2 - param_2) {
      FUN_00429590(iVar3,iVar2 - param_2,iVar3);
      return 1;
    }
  }
  FUN_0041301f(param_1);
  return 0;
}


