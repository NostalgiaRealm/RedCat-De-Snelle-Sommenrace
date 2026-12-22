
/* ==== FUN_00496974 @ 00496974 ==== 
 * signature: int __stdcall FUN_00496974(int * param_1)
 * body: 00496974-004969b9
 */

int FUN_00496974(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_004938cc();
    return iVar3;
  }
  if ((DAT_00540bdc != (FARPROC)0x0) &&
     (bVar2 = FUN_00498ec4(DAT_00540bdc), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_00540bdc)(param_1);
    return iVar3;
  }
  return 0;
}


