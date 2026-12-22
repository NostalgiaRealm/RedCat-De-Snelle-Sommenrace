
/* ==== FUN_00433146 @ 00433146 ==== 
 * signature: undefined4 __cdecl FUN_00433146(int param_1)
 * body: 00433146-004331c3
 */

undefined4 __cdecl FUN_00433146(int param_1)

{
  int local_8;
  
  if (DAT_0047c9f4 != 0) {
    for (local_8 = 0; local_8 < DAT_0047c9f0; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0047c9ec + local_8 * 0xc) == param_1) &&
          (*(int *)(DAT_0047c9ec + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0047c9ec + 8 + local_8 * 0xc) != 0)) {
        (**(code **)(DAT_0047c9ec + 8 + local_8 * 0xc))();
      }
    }
  }
  return 0;
}


