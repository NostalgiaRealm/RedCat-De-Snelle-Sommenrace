
/* ==== FUN_004090db @ 004090db ==== 
 * signature: undefined4 __thiscall FUN_004090db(void * this, float param_1)
 * body: 004090db-00409163
 */

undefined4 __thiscall FUN_004090db(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0043d3d0 + 0x3c))(DAT_0043d3d0,param_1,0,this);
    if (iVar1 != 0) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430b94);
    }
  }
  return 0;
}


