
/* ==== FUN_0040a5dc @ 0040a5dc ==== 
 * signature: undefined __cdecl FUN_0040a5dc(int param_1)
 * body: 0040a5dc-0040a6ec
 */

void __cdecl FUN_0040a5dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint in_stack_fffffff4;
  int local_8;
  
  local_8 = -1;
  uVar4 = 6;
  iVar2 = *(int *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_li_00455f34,0xb9,*(int *)(param_1 + 4),0);
  FUN_00427340(1,iVar1,uVar3,iVar2,uVar4,in_stack_fffffff4);
  FUN_00418a59(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
              );
  for (iVar2 = *(int *)(param_1 + 0x34); iVar2 < *(int *)(param_1 + 0x3c); iVar2 = iVar2 + 1) {
    iVar1 = FUN_0040ac40(param_1,iVar2);
    if (iVar1 == 0) break;
    pbVar5 = (byte *)(param_1 + 0x44 + iVar2 * 0x51);
    iVar1 = FUN_0040ac80(param_1,iVar2);
    FUN_004257c0(1,*(int *)(param_1 + 0x24),iVar1 + *(int *)(*(int *)(param_1 + 8) + 0x8c),pbVar5);
    if (iVar2 == *(int *)(param_1 + 0x38)) {
      local_8 = iVar2;
    }
  }
  if (local_8 != -1) {
    FUN_0040a6ed(param_1,local_8,1);
  }
  FUN_00418a59(*(int *)(param_1 + 8),0,0);
  return;
}


