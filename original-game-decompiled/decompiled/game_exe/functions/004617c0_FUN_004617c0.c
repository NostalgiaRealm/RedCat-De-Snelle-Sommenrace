
/* ==== FUN_004617c0 @ 004617c0 ==== 
 * signature: undefined4 __cdecl FUN_004617c0(int * param_1)
 * body: 004617c0-0046189a
 */

undefined4 __cdecl FUN_004617c0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  
  if (param_1 == (int *)0x0) {
    param_1 = DAT_00505ce4;
    if (DAT_00505cf0 == 0) {
      return 0;
    }
  }
  else if (param_1 == (int *)0x1) {
    param_1 = DAT_00505ce8;
    if (DAT_00505cf4 == 0) {
      return 0;
    }
  }
  else if (param_1 == (int *)0x2) {
    param_1 = DAT_00505ccc;
    if (DAT_00505cf8 == 0) {
      return 0;
    }
  }
  else {
    FUN_004611f0(s__s__d____unidentified_focus_erro_0049a3c0);
  }
  FUN_00461a10(param_1);
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_lock_surface___0049a364);
  }
  return uStack_5c;
}


