
/* ==== FUN_00432223 @ 00432223 ==== 
 * signature: undefined4 __thiscall FUN_00432223(void * this, undefined4 param_1)
 * body: 00432223-0043227b
 */

undefined4 __thiscall FUN_00432223(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x1c))(DAT_0047c994,param_1,this), iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_position___0046e7cc);
  }
  return 0;
}


