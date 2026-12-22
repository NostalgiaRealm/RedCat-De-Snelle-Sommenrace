
/* ==== FUN_004353ad @ 004353ad ==== 
 * signature: undefined4 __stdcall FUN_004353ad(void)
 * body: 004353ad-00435419
 */

undefined4 FUN_004353ad(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_0046f970 + local_8 * 4) != -1) &&
       (iVar1 = FUN_0042bf40(*(uint *)(&DAT_0046f970 + local_8 * 4)), iVar1 != 0)) break;
    local_8 = local_8 + 1;
  }
  while (iVar1 = FUN_0042bf40(*(uint *)(&DAT_0046f970 + local_8 * 4)), iVar1 != 0) {
    FUN_0042c10d();
  }
  return 1;
}


