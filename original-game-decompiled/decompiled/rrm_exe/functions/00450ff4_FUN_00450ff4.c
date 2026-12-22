
/* ==== FUN_00450ff4 @ 00450ff4 ==== 
 * signature: int __stdcall FUN_00450ff4(int * param_1)
 * body: 00450ff4-00451039
 */

int FUN_00450ff4(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_004502cc();
    return iVar3;
  }
  if ((DAT_0047d770 != (FARPROC)0x0) &&
     (bVar2 = FUN_00453e0a(DAT_0047d770), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0047d770)(param_1);
    return iVar3;
  }
  return 0;
}


