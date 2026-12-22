
/* ==== FUN_004323cb @ 004323cb ==== 
 * signature: undefined4 __thiscall FUN_004323cb(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004323cb-00432449
 */

undefined4 __thiscall FUN_004323cb(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x34))
                        (DAT_0047c994,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],
                         0,this), iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_set_listener_orie_0046e89c);
  }
  return 0;
}


