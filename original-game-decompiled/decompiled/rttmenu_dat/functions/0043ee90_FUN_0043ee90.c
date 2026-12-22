
/* ==== FUN_0043ee90 @ 0043ee90 ==== 
 * signature: bool __cdecl FUN_0043ee90(int param_1, hoofdstuk_record_t * param_2)
 * body: 0043ee90-0043eeca
 */

bool __cdecl FUN_0043ee90(int param_1,hoofdstuk_record_t *param_2)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x14));
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0043ee20(param_1,unaff_retaddr);
  iVar1 = c_hoofdstuk::load_record(*(c_hoofdstuk **)(DAT_00483374 + 0x14),iVar1,param_2);
  return iVar1 != 0;
}


