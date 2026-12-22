
/* ==== FUN_004244d0 @ 004244d0 ==== 
 * signature: undefined __cdecl FUN_004244d0(int param_1, int * param_2, undefined4 param_3)
 * body: 004244d0-0042456b
 */

void __cdecl FUN_004244d0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_004734ac;
  iVar2 = DAT_004734bc;
  if (((param_1 == 0) || (piVar1 = DAT_004734b0, iVar2 = DAT_004734c0, param_1 == 1)) ||
     (piVar1 = DAT_00473490, iVar2 = DAT_004734c4, param_1 == 2)) {
    param_2 = piVar1;
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
  }
  FUN_004245b0(param_2);
  iVar2 = (**(code **)(*param_2 + 0x80))(param_2,param_3);
  if (iVar2 != 0) {
    FUN_00423f50(iVar2);
    FUN_00423d00((byte *)s__s__d____could_not_unlock_surfac_00464764);
  }
  return;
}


