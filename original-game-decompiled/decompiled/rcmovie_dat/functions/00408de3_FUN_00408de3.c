
/* ==== FUN_00408de3 @ 00408de3 ==== 
 * signature: undefined4 __thiscall FUN_00408de3(void * this, undefined4 param_1)
 * body: 00408de3-00408e3b
 */

undefined4 __thiscall FUN_00408de3(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d43c != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d408 + 0x1c))(DAT_0043d408,param_1,this), iVar1 != 0)) {
    FUN_00405af0(iVar1);
    FUN_0040187a((byte *)s__s__d____error_getting_position___00430a14);
  }
  return 0;
}


