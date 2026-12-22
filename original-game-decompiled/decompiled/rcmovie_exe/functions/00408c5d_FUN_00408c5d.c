
/* ==== FUN_00408c5d @ 00408c5d ==== 
 * signature: undefined4 __thiscall FUN_00408c5d(void * this, undefined4 * param_1)
 * body: 00408c5d-00408cc7
 */

undefined4 __thiscall FUN_00408c5d(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x38))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_posi_0043097c);
  }
  return 0;
}


