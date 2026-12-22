
/* ==== FUN_0040bdc2 @ 0040bdc2 ==== 
 * signature: undefined4 __cdecl FUN_0040bdc2(int param_1, int param_2)
 * body: 0040bdc2-0040bea1
 */

undefined4 __cdecl FUN_0040bdc2(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00431b34 = param_1;
    DAT_0043d6b0 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_0043d6b0 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      if ((param_2 != 2) && (param_2 != 4)) {
        FUN_004017ca((byte *)s__s__d____alloc_mem_images___unko_00431e3c);
      }
      for (local_8 = 0; local_8 < DAT_00431b34; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20) = 0;
        *(int *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x18) = param_2;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_0043d6b8 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


