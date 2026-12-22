
/* ==== FUN_004380cd @ 004380cd ==== 
 * signature: undefined4 __cdecl FUN_004380cd(int param_1)
 * body: 004380cd-00438114
 */

undefined4 __cdecl FUN_004380cd(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = FUN_00445aa0(&DAT_00508f90,param_1);
  bVar1 = FUN_00445ab0();
  if (!bVar1) {
    iVar3 = FUN_00445aa0(&DAT_00508f90,param_1);
    piVar4 = (int *)FUN_00445860(&DAT_00508f90,iVar3);
    (**(code **)(*piVar4 + 4))(0,uVar2);
  }
  return 1;
}


