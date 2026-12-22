
/* ==== FUN_00433360 @ 00433360 ==== 
 * signature: undefined __thiscall FUN_00433360(void * this, uint param_1)
 * body: 00433360-00433422
 */

void __thiscall FUN_00433360(void *this,uint param_1)

{
  int iVar1;
  
  if (DAT_0047cb08 == 0) {
    FUN_004265ba((byte *)s__s__d____error_input_devices_hav_0046f0a0);
  }
  if ((param_1 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0047cb00 + 0x40))(DAT_0047cb00,DAT_0047789c,0,this);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____error_running_keyboard_c_0046f0e8);
    }
  }
  if ((param_1 & 1) != 0) {
    iVar1 = (**(code **)(*DAT_0047c9f8 + 0x40))(DAT_0047c9f8,DAT_0047789c,0);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____error_running_mouse_con_0046f12c);
    }
  }
  return;
}


