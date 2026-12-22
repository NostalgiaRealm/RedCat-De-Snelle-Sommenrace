
/* ==== FUN_0040b730 @ 0040b730 ==== 
 * signature: undefined __thiscall FUN_0040b730(void * this, uint param_1)
 * body: 0040b730-0040b7f2
 */

void __thiscall FUN_0040b730(void *this,uint param_1)

{
  int iVar1;
  
  if (DAT_0043d690 == 0) {
    FUN_004017ca((byte *)s__s__d____error_input_devices_hav_004319f0);
  }
  if ((param_1 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0043d688 + 0x40))(DAT_0043d688,DAT_004383f4,0,this);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_running_keyboard_c_00431a38);
    }
  }
  if ((param_1 & 1) != 0) {
    iVar1 = (**(code **)(*DAT_0043d580 + 0x40))(DAT_0043d580,DAT_004383f4,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_running_mouse_con_00431a7c);
    }
  }
  return;
}


