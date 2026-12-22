
/* ==== FUN_0040a7a7 @ 0040a7a7 ==== 
 * signature: undefined __cdecl FUN_0040a7a7(int param_1)
 * body: 0040a7a7-0040a8f7
 */

void __cdecl FUN_0040a7a7(int param_1)

{
  int iVar1;
  int *extraout_ECX;
  byte *pbVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = -1;
  FUN_00426200();
  FUN_00426cc0(2,1,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
               *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c),
               *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30),4);
  FUN_00418a59(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
              );
  for (local_c = *(int *)(param_1 + 0x34); local_c < *(int *)(param_1 + 0x3c); local_c = local_c + 1
      ) {
    iVar1 = FUN_0040ac40(param_1,local_c);
    if (iVar1 == 0) break;
    pbVar2 = (byte *)(param_1 + 0x44 + local_c * 0x51);
    iVar1 = FUN_0040ac80(param_1,local_c);
    FUN_004257c0(1,*(int *)(param_1 + 0x24),iVar1 + *(int *)(*(int *)(param_1 + 8) + 0x8c),pbVar2);
    if (local_c == *(int *)(param_1 + 0x38)) {
      local_8 = local_c;
    }
  }
  FUN_00426cc0(1,0,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
               *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c),
               *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30),4);
  if (local_8 != -1) {
    FUN_0040a6ed(param_1,local_8,0);
  }
  FUN_00418a59(*(int *)(param_1 + 8),0,0);
  FUN_00426260(extraout_ECX);
  return;
}


