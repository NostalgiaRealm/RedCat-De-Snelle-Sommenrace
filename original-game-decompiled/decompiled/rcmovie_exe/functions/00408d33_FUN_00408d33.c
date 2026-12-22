
/* ==== FUN_00408d33 @ 00408d33 ==== 
 * signature: undefined4 __thiscall FUN_00408d33(void * this, undefined4 param_1)
 * body: 00408d33-00408d8b
 */

undefined4 __thiscall FUN_00408d33(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x1c))(DAT_0043d3d0,param_1,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_position___004309e4);
  }
  return 0;
}


