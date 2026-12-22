
/* ==== FUN_0043227c @ 0043227c ==== 
 * signature: undefined4 __thiscall FUN_0043227c(void * this, undefined4 param_1)
 * body: 0043227c-004322d4
 */

undefined4 __thiscall FUN_0043227c(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x24))(DAT_0047c994,param_1,this), iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_velocity___0046e800);
  }
  return 0;
}


