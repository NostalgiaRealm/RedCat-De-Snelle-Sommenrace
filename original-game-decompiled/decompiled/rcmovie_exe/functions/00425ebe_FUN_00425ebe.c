
/* ==== FUN_00425ebe @ 00425ebe ==== 
 * signature: int __stdcall FUN_00425ebe(int * param_1)
 * body: 00425ebe-00425f03
 */

int FUN_00425ebe(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00423fac();
    return iVar3;
  }
  if ((DAT_0043e538 != (FARPROC)0x0) &&
     (bVar2 = FUN_00425f5a(DAT_0043e538), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0043e538)(param_1);
    return iVar3;
  }
  return 0;
}


