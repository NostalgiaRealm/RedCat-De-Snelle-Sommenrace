
/* ==== FUN_004324b9 @ 004324b9 ==== 
 * signature: undefined4 __thiscall FUN_004324b9(void * this, float param_1)
 * body: 004324b9-00432541
 */

undefined4 __thiscall FUN_004324b9(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0047c9c8 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0047c994 + 0x30))(DAT_0047c994,param_1,0,this);
    if (iVar1 != 0) {
      FUN_0042ef30(iVar1);
      FUN_004265ba((byte *)s__s__d____error_set_listener_orie_0046e90c);
    }
  }
  return 0;
}


