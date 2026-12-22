
/* ==== FUN_004339f2 @ 004339f2 ==== 
 * signature: undefined4 __cdecl FUN_004339f2(int param_1, int param_2)
 * body: 004339f2-00433ad1
 */

undefined4 __cdecl FUN_004339f2(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_0046f1e4 = param_1;
    DAT_0047cb28 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_0047cb28 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      if ((param_2 != 2) && (param_2 != 4)) {
        FUN_004265ba((byte *)s__s__d____alloc_mem_images___unko_0046f4ec);
      }
      for (local_8 = 0; local_8 < DAT_0046f1e4; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_0047cb28 + local_8 * 0x20) = 0;
        *(int *)((int)DAT_0047cb28 + local_8 * 0x20 + 0x18) = param_2;
        *(undefined4 *)((int)DAT_0047cb28 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_0047cb30 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


