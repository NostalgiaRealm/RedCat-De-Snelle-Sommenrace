
/* ==== FUN_00408cc8 @ 00408cc8 ==== 
 * signature: undefined4 __thiscall FUN_00408cc8(void * this, undefined4 * param_1)
 * body: 00408cc8-00408d32
 */

undefined4 __thiscall FUN_00408cc8(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x40))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_velo_004309b0);
  }
  return 0;
}


