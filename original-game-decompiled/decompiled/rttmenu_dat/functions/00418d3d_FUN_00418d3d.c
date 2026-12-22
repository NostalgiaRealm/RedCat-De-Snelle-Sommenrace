
/* ==== FUN_00418d3d @ 00418d3d ==== 
 * signature: undefined __stdcall FUN_00418d3d(void)
 * body: 00418d3d-00418d9d
 */

void FUN_00418d3d(void)

{
  bool bVar1;
  undefined3 extraout_var;
  hoofdstuk_record_t local_54 [4];
  uint local_50 [18];
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    bVar1 = FUN_0043ee90(local_8,local_54);
    if (CONCAT31(extraout_var,bVar1) == 1) {
      FUN_0043f300((uint *)(&DAT_00472e8c + local_8 * 0x41),local_50);
    }
    else {
      (&DAT_00472e8c)[local_8 * 0x41] = 0;
    }
  }
  return;
}


