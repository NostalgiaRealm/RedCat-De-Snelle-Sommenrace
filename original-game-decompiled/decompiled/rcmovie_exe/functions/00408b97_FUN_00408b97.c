
/* ==== FUN_00408b97 @ 00408b97 ==== 
 * signature: undefined4 __thiscall FUN_00408b97(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00408b97-00408bf9
 */

undefined4 __thiscall
FUN_00408b97(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x38))(DAT_0043d3d0,param_1,param_2,param_3,0,this),
     iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_posi_00430914);
  }
  return 0;
}


