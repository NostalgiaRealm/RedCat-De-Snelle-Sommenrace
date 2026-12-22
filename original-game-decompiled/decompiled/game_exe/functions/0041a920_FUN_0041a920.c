
/* ==== FUN_0041a920 @ 0041a920 ==== 
 * signature: bool __stdcall FUN_0041a920(void)
 * body: 0041a920-0041a98a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0041a920(void)

{
  DWORD DVar1;
  
  if (DAT_004d57dc != 8) {
    return true;
  }
  if (2 < DAT_004a2f40) {
    DAT_004867f8 = 2;
    FUN_0042a8f0(6);
    return true;
  }
  if (DAT_004a2f30 != 0) {
    FUN_004611f0(s__s___d__Illegal_mode_for_cop_seq_004866cc);
    return false;
  }
  DVar1 = GetTickCount();
  return (bool)('\x01' - (DVar1 - _DAT_004a2f3c < 4000));
}


