
/* ==== FUN_00432542 @ 00432542 ==== 
 * signature: undefined4 __thiscall FUN_00432542(void * this, float param_1)
 * body: 00432542-004325ca
 */

undefined4 __thiscall FUN_00432542(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0047c9c8 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0047c994 + 0x2c))(DAT_0047c994,param_1,0,this);
    if (iVar1 != 0) {
      FUN_0042ef30(iVar1);
      FUN_004265ba((byte *)s__s__d____error_set_listener_orie_0046e944);
    }
  }
  return 0;
}


