
/* ==== FUN_0047bce0 @ 0047bce0 ==== 
 * signature: int __stdcall FUN_0047bce0(int * param_1)
 * body: 0047bce0-0047bd32
 */

int FUN_0047bce0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_004755c0();
    return 1;
  }
  if (DAT_0051d9a8 != (FARPROC)0x0) {
    bVar2 = FUN_0047bdb0(DAT_0051d9a8);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_0051d9a8)(param_1);
      return iVar3;
    }
  }
  return 0;
}


