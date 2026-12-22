
/* ==== FUN_00408d8c @ 00408d8c ==== 
 * signature: undefined4 __thiscall FUN_00408d8c(void * this, undefined4 param_1)
 * body: 00408d8c-00408de4
 */

undefined4 __thiscall FUN_00408d8c(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x24))(DAT_0043d3d0,param_1,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_velocity___00430a18);
  }
  return 0;
}


