
/* ==== FUN_00426140 @ 00426140 ==== 
 * signature: bool __stdcall FUN_00426140(void)
 * body: 00426140-00426157
 */

bool FUN_00426140(void)

{
  int iVar1;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00477814 + 0x2c));
  return 0 < iVar1;
}


