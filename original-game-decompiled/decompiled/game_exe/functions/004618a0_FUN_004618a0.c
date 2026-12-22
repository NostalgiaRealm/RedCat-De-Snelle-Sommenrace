
/* ==== FUN_004618a0 @ 004618a0 ==== 
 * signature: undefined4 __cdecl FUN_004618a0(int * param_1)
 * body: 004618a0-00461910
 */

undefined4 __cdecl FUN_004618a0(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 *puVar2;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  undefined4 *puStack_c;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_00461a10(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_lock_surface___0049a364);
  }
  *puStack_c = unaff_ESI;
  return uStack_5c;
}


