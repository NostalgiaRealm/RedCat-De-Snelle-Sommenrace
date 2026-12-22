
/* ==== FUN_004312bd @ 004312bd ==== 
 * signature: undefined __stdcall FUN_004312bd(void)
 * body: 004312bd-0043130d
 */

void FUN_004312bd(void)

{
  int iVar1;
  
  iVar1 = FUN_00431270();
  if (iVar1 != 0) {
    if (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0) {
      FUN_00431240();
    }
    else {
      FUN_004311c0();
    }
    DAT_0048fb80 = 0x2c;
    DAT_004dde90 = 1;
  }
  return;
}


