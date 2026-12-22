
/* ==== FUN_00408f5a @ 00408f5a ==== 
 * signature: undefined4 __thiscall FUN_00408f5a(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00408f5a-00408fc8
 */

undefined4 __thiscall
FUN_00408f5a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x34))
                        (DAT_0043d3d0,param_1,param_2,param_3,param_4,param_5,param_6,0,this),
     iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430aec);
  }
  return 0;
}


