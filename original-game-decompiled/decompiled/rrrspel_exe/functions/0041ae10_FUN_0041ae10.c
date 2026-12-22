
/* ==== FUN_0041ae10 @ 0041ae10 ==== 
 * signature: bool __stdcall FUN_0041ae10(void)
 * body: 0041ae10-0041ae7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0041ae10(void)

{
  DWORD DVar1;
  
  if (DAT_004dcf14 != 8) {
    return true;
  }
  if (2 < DAT_004aa678) {
    DAT_0048d8c8 = 2;
    FUN_0042af80(6);
    return true;
  }
  if (DAT_004aa668 != 0) {
    FUN_00465b80(s__s___d__Illegal_mode_for_cop_seq_0048d79c);
    return false;
  }
  DVar1 = GetTickCount();
  return (bool)('\x01' - (DVar1 - _DAT_004aa674 < 4000));
}


