
/* ==== FUN_0043a93d @ 0043a93d ==== 
 * signature: undefined __cdecl FUN_0043a93d(int param_1)
 * body: 0043a93d-0043a9a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043a93d(int param_1)

{
  if (DAT_0047d0a0 != param_1) {
    DAT_0047d0a0 = param_1;
    if (param_1 == 0) {
      DAT_0047d09c = 0;
      _DAT_0047d094 = 0;
      _DAT_0047d098 = 0;
    }
    else {
      DAT_0047d09c = 1;
      _DAT_0047d094 = *(undefined4 *)(param_1 + 0x8c);
      _DAT_0047d098 = *(undefined4 *)(param_1 + 0x88);
    }
  }
  return;
}


