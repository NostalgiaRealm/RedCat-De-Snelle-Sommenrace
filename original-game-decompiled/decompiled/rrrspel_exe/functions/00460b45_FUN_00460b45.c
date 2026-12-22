
/* ==== FUN_00460b45 @ 00460b45 ==== 
 * signature: undefined4 __cdecl FUN_00460b45(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00460b45-00460cfc
 */

undefined4 __cdecl
FUN_00460b45(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = (**(code **)(*DAT_0050d640 + 0x18))(DAT_0050d640,&local_70,&DAT_0050d4d8,0);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_Z_buffer_creat_0049fbb4);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(*DAT_0050d65c + 0xc))(DAT_0050d65c,DAT_0050d4d8);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d____D3DError_Z_buffer_attac_0049fbec);
    }
  }
  else if (param_1 == 1) {
    iVar1 = (**(code **)(*DAT_0050d660 + 0xc))(DAT_0050d660,DAT_0050d4d8);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d____D3DError_Z_buffer_attac_0049fc30);
    }
  }
  else if (param_1 == 2) {
    iVar1 = (**(code **)(*DAT_0050d644 + 0xc))(DAT_0050d644,DAT_0050d4d8);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d____D3DError_Z_buffer_attac_0049fc78);
    }
  }
  else {
    FUN_00465b80(s__s__d____Illegal_focus_for_z_buf_0049fcc0);
  }
  DAT_0050d4e0 = 1;
  return 1;
}


