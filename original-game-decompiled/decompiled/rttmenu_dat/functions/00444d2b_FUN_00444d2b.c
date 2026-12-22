
/* ==== FUN_00444d2b @ 00444d2b ==== 
 * signature: int __stdcall FUN_00444d2b(int * param_1)
 * body: 00444d2b-00444d70
 */

int FUN_00444d2b(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00441f1c();
    return iVar3;
  }
  if ((DAT_00483454 != (FARPROC)0x0) &&
     (bVar2 = FUN_00445a65(DAT_00483454), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_00483454)(param_1);
    return iVar3;
  }
  return 0;
}


