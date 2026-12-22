
/* ==== FUN_004662b0 @ 004662b0 ==== 
 * signature: undefined __cdecl FUN_004662b0(int * param_1, undefined4 param_2)
 * body: 004662b0-0046634e
 */

void __cdecl FUN_004662b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0050d65c;
  iVar2 = DAT_0050d668;
  if (((param_1 == (int *)0x0) ||
      (piVar1 = DAT_0050d660, iVar2 = DAT_0050d66c, param_1 == (int *)0x1)) ||
     (piVar1 = DAT_0050d644, iVar2 = DAT_0050d670, param_1 == (int *)0x2)) {
    param_1 = piVar1;
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
  }
  FUN_004663a0(param_1);
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar2 != 0) {
    FUN_00465df0(iVar2);
    FUN_00465b80(s__s__d____could_not_unlock_surfac_004a1aa4);
  }
  return;
}


