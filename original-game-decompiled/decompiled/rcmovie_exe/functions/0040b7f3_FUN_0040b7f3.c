
/* ==== FUN_0040b7f3 @ 0040b7f3 ==== 
 * signature: undefined1 __thiscall FUN_0040b7f3(void * this, int param_1)
 * body: 0040b7f3-0040b867
 */

undefined1 __thiscall FUN_0040b7f3(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_0043d694 == 0) {
    FUN_004017ca((byte *)s__s__d____error_keyboard_device_w_00431abc);
  }
  iVar1 = (**(code **)(*DAT_0043d688 + 0x24))(DAT_0043d688,0x100,&DAT_0043d588,this);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_keyboard_d_00431afc);
  }
  return (&DAT_0043d588)[param_1];
}


