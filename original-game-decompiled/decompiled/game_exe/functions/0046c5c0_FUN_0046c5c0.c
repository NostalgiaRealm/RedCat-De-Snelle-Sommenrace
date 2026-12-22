
/* ==== FUN_0046c5c0 @ 0046c5c0 ==== 
 * signature: undefined4 __cdecl FUN_0046c5c0(int param_1, int param_2)
 * body: 0046c5c0-0046c65e
 */

undefined4 __cdecl FUN_0046c5c0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 9) {
    if ((6 < param_1) || (param_1 == 4)) goto LAB_0046c606;
  }
  else if ((0x1001 < param_1) && ((param_1 < 0x1006 || (param_1 == 0x1008)))) goto LAB_0046c606;
  FUN_004611f0(s__s__d____unknown_device_selected_0049d420);
LAB_0046c606:
  iVar1 = FUN_0046c300(param_1,0);
  if (iVar1 != 0) {
    if ((param_2 < DAT_0050b3fc) || (DAT_0050b400 < param_2)) {
      FUN_004611f0(s__s__d____error_setting_volume_va_0049d3e0);
    }
    FUN_0046c590(param_2);
    FUN_0046c530();
    return 0;
  }
  return 10000;
}


