
/* ==== FUN_0041be60 @ 0041be60 ==== 
 * signature: bool __stdcall FUN_0041be60(void)
 * body: 0041be60-0041beca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0041be60(void)

{
  DWORD DVar1;
  
  if (DAT_00500196 != 8) {
    return true;
  }
  if (2 < DAT_004cd1b0) {
    DAT_004ab458 = 2;
    FUN_0042c470(6);
    return true;
  }
  if (DAT_004cd1a0 != 0) {
    FUN_00483730((byte *)s__s___d__Illegal_mode_for_cop_seq_004ab334);
    return false;
  }
  DVar1 = GetTickCount();
  return (bool)('\x01' - (DVar1 - _DAT_004cd1ac < 4000));
}


