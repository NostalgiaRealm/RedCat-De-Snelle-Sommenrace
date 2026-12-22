
/* ==== FUN_004772e0 @ 004772e0 ==== 
 * signature: int __stdcall FUN_004772e0(int * param_1)
 * body: 004772e0-00477332
 */

int FUN_004772e0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00470880();
    return 1;
  }
  if (DAT_00516038 != (FARPROC)0x0) {
    bVar2 = FUN_004773b0(DAT_00516038);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_00516038)(param_1);
      return iVar3;
    }
  }
  return 0;
}


