
/* ==== FUN_00466230 @ 00466230 ==== 
 * signature: undefined4 __cdecl FUN_00466230(int * param_1)
 * body: 00466230-004662a0
 */

undefined4 __cdecl FUN_00466230(int *param_1)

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
  FUN_004663a0(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_lock_surface___004a1a1c);
  }
  *puStack_c = unaff_ESI;
  return uStack_5c;
}


