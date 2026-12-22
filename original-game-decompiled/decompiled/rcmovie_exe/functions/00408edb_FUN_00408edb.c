
/* ==== FUN_00408edb @ 00408edb ==== 
 * signature: undefined4 __thiscall FUN_00408edb(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 00408edb-00408f59
 */

undefined4 __thiscall FUN_00408edb(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x34))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],
                         0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430ab4);
  }
  return 0;
}


