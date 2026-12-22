
/* ==== FUN_0047fdf0 @ 0047fdf0 ==== 
 * signature: undefined __cdecl FUN_0047fdf0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0047fdf0-0047ff57
 */

void __cdecl FUN_0047fdf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 local_6c [6];
  undefined4 local_54;
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 0x47;
  local_4 = 0x20000;
  local_6c[2] = param_4;
  local_6c[3] = param_3;
  local_54 = param_2;
  if (param_1 == 2) {
    local_4 = 0x20800;
  }
  iVar1 = (**(code **)(*DAT_00530d4c + 0x18))(DAT_00530d4c,local_6c,&DAT_00530b88,0);
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d____D3DError_Z_buffer_creat_004c4258);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(*DAT_00530d6c + 0xc))(DAT_00530d6c,DAT_00530b88);
    if (iVar1 == 0) {
      DAT_00530b90 = 1;
      return;
    }
    FUN_0047e280(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_004c4180;
  }
  else if (param_1 == 1) {
    iVar1 = (**(code **)(*DAT_00530d70 + 0xc))(DAT_00530d70,DAT_00530b88);
    if (iVar1 == 0) {
      DAT_00530b90 = 1;
      return;
    }
    FUN_0047e280(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_004c41b8;
  }
  else {
    if (param_1 != 2) {
      FUN_00483730((byte *)s__s__d____Illegal_focus_for_z_buf_004c4230);
      DAT_00530b90 = 1;
      return;
    }
    iVar1 = (**(code **)(*DAT_00530d50 + 0xc))(DAT_00530d50,DAT_00530b88);
    if (iVar1 == 0) {
      DAT_00530b90 = 1;
      return;
    }
    FUN_0047e280(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_004c41f4;
  }
  FUN_00483730((byte *)pcVar3);
  DAT_00530b90 = 1;
  return;
}


