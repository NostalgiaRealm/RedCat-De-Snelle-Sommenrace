
/* ==== FUN_00433020 @ 00433020 ==== 
 * signature: undefined4 __cdecl FUN_00433020(int param_1)
 * body: 00433020-004330c1
 */

undefined4 __cdecl FUN_00433020(int param_1)

{
  undefined4 local_8;
  
  if (DAT_0047c9f4 != 0) {
    for (local_8 = 0; local_8 < DAT_0047c9f0; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0047c9ec + local_8 * 0xc) == param_1) {
        *(undefined4 *)(DAT_0047c9ec + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0047c9ec + 4 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0047c9ec + 8 + local_8 * 0xc) = 0;
        KillTimer(DAT_0047789c,*(UINT_PTR *)(DAT_0047c9ec + local_8 * 0xc));
      }
    }
  }
  return 0;
}


