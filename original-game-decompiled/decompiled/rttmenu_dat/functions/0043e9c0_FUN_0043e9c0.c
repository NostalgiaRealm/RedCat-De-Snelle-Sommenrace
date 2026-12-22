
/* ==== FUN_0043e9c0 @ 0043e9c0 ==== 
 * signature: bool __stdcall FUN_0043e9c0(void)
 * body: 0043e9c0-0043e9d7
 */

bool FUN_0043e9c0(void)

{
  int iVar1;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x2c));
  return 0 < iVar1;
}


