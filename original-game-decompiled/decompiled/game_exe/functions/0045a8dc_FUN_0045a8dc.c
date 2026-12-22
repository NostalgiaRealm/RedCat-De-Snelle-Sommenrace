
/* ==== FUN_0045a8dc @ 0045a8dc ==== 
 * signature: undefined4 __thiscall FUN_0045a8dc(void * this, undefined4 param_1, int param_2)
 * body: 0045a8dc-0045aa06
 */

undefined4 __thiscall FUN_0045a8dc(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x270) = param_1;
  *(int *)((int)this + 0x278) = param_2;
  if (param_2 == 1) {
    iVar1 = FUN_0045a495(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 3) {
    iVar1 = FUN_0045a495(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 4) {
    iVar1 = FUN_0045a495(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    FUN_004611f0(s__s__d____requested_unknown_devic_00497fb0);
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_0045aa40(this);
  FUN_0045a2d7(this);
  return 1;
}


