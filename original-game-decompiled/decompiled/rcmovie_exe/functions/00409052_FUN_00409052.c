
/* ==== FUN_00409052 @ 00409052 ==== 
 * signature: undefined4 __thiscall FUN_00409052(void * this, float param_1)
 * body: 00409052-004090da
 */

undefined4 __thiscall FUN_00409052(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0043d3d0 + 0x2c))(DAT_0043d3d0,param_1,0,this);
    if (iVar1 != 0) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430b5c);
    }
  }
  return 0;
}


