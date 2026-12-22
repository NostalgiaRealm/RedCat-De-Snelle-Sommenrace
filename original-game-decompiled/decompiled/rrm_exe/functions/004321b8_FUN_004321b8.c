
/* ==== FUN_004321b8 @ 004321b8 ==== 
 * signature: undefined4 __thiscall FUN_004321b8(void * this, undefined4 * param_1)
 * body: 004321b8-00432222
 */

undefined4 __thiscall FUN_004321b8(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x40))
                        (DAT_0047c994,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_set_listener_velo_0046e798);
  }
  return 0;
}


