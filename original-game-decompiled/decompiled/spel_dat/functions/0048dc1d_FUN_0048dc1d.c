
/* ==== FUN_0048dc1d @ 0048dc1d ==== 
 * signature: undefined4 __stdcall FUN_0048dc1d(undefined4 param_1, int param_2)
 * body: 0048dc1d-0048dc1f
 */

undefined4 FUN_0048dc1d(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 in_ST0;
  
  *(int *)(in_EAX + -1) = (int)in_ST0;
  (&stack0x110048df)[in_EAX] = (&stack0x110048df)[in_EAX] + (char)in_EAX + -0x25;
  if (DAT_005404b0 == 0) {
    DAT_00540494 = LocalAlloc(0x40,param_2 * 0xd8);
    if (DAT_00540494 == (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____not_enough_memory_to_re_004c6ea8);
      return 2000;
    }
    DAT_005404a8 = param_2;
    DAT_005404ac = 0;
    DAT_005404b0 = 1;
  }
  return 0;
}


