
/* ==== FUN_0040d77d @ 0040d77d ==== 
 * signature: undefined4 __stdcall FUN_0040d77d(void)
 * body: 0040d77d-0040d7e9
 */

undefined4 FUN_0040d77d(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_004322c0 + local_8 * 4) != -1) &&
       (iVar1 = FUN_00413340(*(uint *)(&DAT_004322c0 + local_8 * 4)), iVar1 != 0)) break;
    local_8 = local_8 + 1;
  }
  while (iVar1 = FUN_00413340(*(uint *)(&DAT_004322c0 + local_8 * 4)), iVar1 != 0) {
    FUN_0040a8cd();
  }
  return 1;
}


