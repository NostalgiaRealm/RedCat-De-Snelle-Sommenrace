
/* ==== FUN_0043244a @ 0043244a ==== 
 * signature: undefined4 __thiscall FUN_0043244a(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0043244a-004324b8
 */

undefined4 __thiscall
FUN_0043244a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if ((DAT_0047c9c8 != 0) &&
     (iVar1 = (**(code **)(*DAT_0047c994 + 0x34))
                        (DAT_0047c994,param_1,param_2,param_3,param_4,param_5,param_6,0,this),
     iVar1 != 0)) {
    FUN_0042ef30(iVar1);
    FUN_004265ba((byte *)s__s__d____error_set_listener_orie_0046e8d4);
  }
  return 0;
}


