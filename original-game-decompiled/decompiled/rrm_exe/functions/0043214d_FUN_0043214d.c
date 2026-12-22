
/* ==== FUN_0043214d @ 0043214d ==== 
 * signature: undefined4 __thiscall FUN_0043214d(void * this, undefined4 * param_1)
 * body: 0043214d-004321b7
 */

undefined4 __thiscall FUN_0043214d(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x38))
                        (DAT_0047c994,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_set_listener_posi_0046e764);
  }
  return 0;
}


