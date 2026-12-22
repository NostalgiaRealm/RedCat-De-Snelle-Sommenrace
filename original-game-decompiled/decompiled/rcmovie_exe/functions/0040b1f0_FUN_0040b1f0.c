
/* ==== FUN_0040b1f0 @ 0040b1f0 ==== 
 * signature: undefined4 __cdecl FUN_0040b1f0(int param_1)
 * body: 0040b1f0-0040b2aa
 */

undefined4 __cdecl FUN_0040b1f0(int param_1)

{
  int local_8;
  
  DAT_0043d574 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0043d574 == (HLOCAL)0x0) {
    FUN_004017ca((byte *)s__s__d____error_not_enough_memory_0043170c);
  }
  DAT_0043d578 = param_1;
  for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc) = 0xffffffff;
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc + 4) = 0xffffffff;
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc + 8) = 0;
  }
  DAT_0043d57c = 1;
  FUN_004014f6((byte *)s_timer_init_ok____d_00431750);
  return 0;
}


