
/* ==== FUN_00461920 @ 00461920 ==== 
 * signature: undefined __cdecl FUN_00461920(int * param_1, undefined4 param_2)
 * body: 00461920-004619be
 */

void __cdecl FUN_00461920(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00505ce4;
  iVar2 = DAT_00505cf0;
  if (((param_1 == (int *)0x0) ||
      (piVar1 = DAT_00505ce8, iVar2 = DAT_00505cf4, param_1 == (int *)0x1)) ||
     (piVar1 = DAT_00505ccc, iVar2 = DAT_00505cf8, param_1 == (int *)0x2)) {
    param_1 = piVar1;
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_004611f0(s__s__d____unidentified_focus_erro_0049a3c0);
  }
  FUN_00461a10(param_1);
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar2 != 0) {
    FUN_00461460(iVar2);
    FUN_004611f0(s__s__d____could_not_unlock_surfac_0049a3ec);
  }
  return;
}


