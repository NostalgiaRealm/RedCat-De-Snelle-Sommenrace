
/* ==== FUN_004136b0 @ 004136b0 ==== 
 * signature: bool __stdcall FUN_004136b0(void)
 * body: 004136b0-004136cb
 */

bool FUN_004136b0(void)

{
  int iVar1;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x34));
  return 0 < iVar1;
}


