
/* ==== FUN_00432e20 @ 00432e20 ==== 
 * signature: undefined4 __cdecl FUN_00432e20(int param_1)
 * body: 00432e20-00432eda
 */

undefined4 __cdecl FUN_00432e20(int param_1)

{
  int local_8;
  
  DAT_0047c9ec = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0047c9ec == (HLOCAL)0x0) {
    FUN_004265ba((byte *)s__s__d____error_not_enough_memory_0046edbc);
  }
  DAT_0047c9f0 = param_1;
  for (local_8 = 0; local_8 < DAT_0047c9f0; local_8 = local_8 + 1) {
    *(undefined4 *)((int)DAT_0047c9ec + local_8 * 0xc) = 0xffffffff;
    *(undefined4 *)((int)DAT_0047c9ec + local_8 * 0xc + 4) = 0xffffffff;
    *(undefined4 *)((int)DAT_0047c9ec + local_8 * 0xc + 8) = 0;
  }
  DAT_0047c9f4 = 1;
  FUN_004262e6((byte *)s_timer_init_ok____d_0046ee00);
  return 0;
}


