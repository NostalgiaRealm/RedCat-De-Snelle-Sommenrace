
/* ==== FUN_00470f50 @ 00470f50 ==== 
 * signature: undefined4 __cdecl FUN_00470f50(int param_1, int param_2)
 * body: 00470f50-00470fee
 */

undefined4 __cdecl FUN_00470f50(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 9) {
    if ((6 < param_1) || (param_1 == 4)) goto LAB_00470f96;
  }
  else if ((0x1001 < param_1) && ((param_1 < 0x1006 || (param_1 == 0x1008)))) goto LAB_00470f96;
  FUN_00465b80(s__s__d____unknown_device_selected_004a4ad8);
LAB_00470f96:
  iVar1 = FUN_00470c90(param_1,0);
  if (iVar1 != 0) {
    if ((param_2 < DAT_00512d74) || (DAT_00512d78 < param_2)) {
      FUN_00465b80(s__s__d____error_setting_volume_va_004a4a98);
    }
    FUN_00470f20(param_2);
    FUN_00470ec0();
    return 0;
  }
  return 10000;
}


