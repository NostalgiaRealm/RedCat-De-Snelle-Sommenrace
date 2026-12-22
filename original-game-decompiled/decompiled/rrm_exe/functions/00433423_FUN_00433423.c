
/* ==== FUN_00433423 @ 00433423 ==== 
 * signature: undefined1 __thiscall FUN_00433423(void * this, int param_1)
 * body: 00433423-00433497
 */

undefined1 __thiscall FUN_00433423(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_0047cb0c == 0) {
    FUN_004265ba((byte *)s__s__d____error_keyboard_device_w_0046f16c);
  }
  iVar1 = (**(code **)(*DAT_0047cb00 + 0x24))(DAT_0047cb00,0x100,&DAT_0047ca00,this);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_keyboard_d_0046f1ac);
  }
  return (&DAT_0047ca00)[param_1];
}


