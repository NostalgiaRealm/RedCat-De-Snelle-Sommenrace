
/* ==== FUN_0041b1aa @ 0041b1aa ==== 
 * signature: undefined __cdecl FUN_0041b1aa(int param_1)
 * body: 0041b1aa-0041b2bf
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl FUN_0041b1aa(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000014;
  int iStack00000018;
  int in_stack_00000020;
  uint in_stack_00000024;
  
  iVar4 = 0;
  if ((DAT_004dcf08 == 0) && (param_1 != 2)) {
    FUN_004698a0(param_1,2,0,0,DAT_004a0fc4 + -1,DAT_004a0fc8 + -1,0);
    uVar1 = FUN_00469230(in_stack_00000024,8);
    iStack00000018 = FUN_00466230(DAT_0050d644);
    in_stack_00000024 = 0;
    iVar3 = DAT_004a0fc4;
    if (0 < DAT_004a0fc8) {
      do {
        iVar5 = 0;
        if (0 < iVar3 / 2) {
          puVar2 = (uint *)(iStack00000018 + iVar4 * 4);
          do {
            *puVar2 = uVar1 | uVar1 << 0x10;
            iVar5 = iVar5 + 1;
            puVar2 = puVar2 + 1;
            iVar3 = DAT_004a0fc4;
          } while (iVar5 < DAT_004a0fc4 / 2);
        }
        iVar4 = iVar4 + (in_stack_00000014 >> 2);
        in_stack_00000024 = in_stack_00000024 + 1;
        param_1 = in_stack_00000020;
      } while ((int)in_stack_00000024 < DAT_004a0fc8);
    }
    FUN_00466350(DAT_0050d644,iStack00000018);
    FUN_004698a0(2,param_1,0,0,DAT_004a0fc4 + -1,DAT_004a0fc8 + -1,0);
  }
  return;
}


