
/* ==== FUN_0045c1c5 @ 0045c1c5 ==== 
 * signature: undefined4 __cdecl FUN_0045c1c5(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045c1c5-0045c37c
 */

undefined4 __cdecl
FUN_0045c1c5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x47;
  local_8 = 0x20000;
  local_68 = param_4;
  local_64 = param_3;
  local_58 = param_2;
  if (param_1 == 2) {
    local_8 = 0x20800;
  }
  iVar1 = (**(code **)(*DAT_00505cc8 + 0x18))(DAT_00505cc8,&local_70,&DAT_00505b60,0);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_Z_buffer_creat_004984fc);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(*DAT_00505ce4 + 0xc))(DAT_00505ce4,DAT_00505b60);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d____D3DError_Z_buffer_attac_00498534);
    }
  }
  else if (param_1 == 1) {
    iVar1 = (**(code **)(*DAT_00505ce8 + 0xc))(DAT_00505ce8,DAT_00505b60);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d____D3DError_Z_buffer_attac_00498578);
    }
  }
  else if (param_1 == 2) {
    iVar1 = (**(code **)(*DAT_00505ccc + 0xc))(DAT_00505ccc,DAT_00505b60);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d____D3DError_Z_buffer_attac_004985c0);
    }
  }
  else {
    FUN_004611f0(s__s__d____Illegal_focus_for_z_buf_00498608);
  }
  DAT_00505b68 = 1;
  return 1;
}


