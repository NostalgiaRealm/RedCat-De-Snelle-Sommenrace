
/* ==== FUN_00483ff0 @ 00483ff0 ==== 
 * signature: undefined __cdecl FUN_00483ff0(int param_1, int * param_2, undefined4 param_3)
 * body: 00483ff0-0048408b
 */

void __cdecl FUN_00483ff0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00530d6c;
  iVar2 = DAT_00530d7c;
  if (((param_1 == 0) || (piVar1 = DAT_00530d70, iVar2 = DAT_00530d80, param_1 == 1)) ||
     (piVar1 = DAT_00530d50, iVar2 = DAT_00530d84, param_1 == 2)) {
    param_2 = piVar1;
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5800);
  }
  FUN_004840d0(param_2);
  iVar2 = (**(code **)(*param_2 + 0x80))(param_2,param_3);
  if (iVar2 != 0) {
    FUN_00483980(iVar2);
    FUN_00483730((byte *)s__s__d____could_not_unlock_surfac_004c582c);
  }
  return;
}


