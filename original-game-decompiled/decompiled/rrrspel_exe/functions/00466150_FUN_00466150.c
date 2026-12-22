
/* ==== FUN_00466150 @ 00466150 ==== 
 * signature: undefined4 __cdecl FUN_00466150(int * param_1)
 * body: 00466150-0046622a
 */

undefined4 __cdecl FUN_00466150(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  
  if (param_1 == (int *)0x0) {
    param_1 = DAT_0050d65c;
    if (DAT_0050d668 == 0) {
      return 0;
    }
  }
  else if (param_1 == (int *)0x1) {
    param_1 = DAT_0050d660;
    if (DAT_0050d66c == 0) {
      return 0;
    }
  }
  else if (param_1 == (int *)0x2) {
    param_1 = DAT_0050d644;
    if (DAT_0050d670 == 0) {
      return 0;
    }
  }
  else {
    FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
  }
  FUN_004663a0(param_1);
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_lock_surface___004a1a1c);
  }
  return uStack_5c;
}


