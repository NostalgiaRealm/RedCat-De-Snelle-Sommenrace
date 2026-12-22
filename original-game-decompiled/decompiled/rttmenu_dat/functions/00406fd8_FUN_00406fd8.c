
/* ==== FUN_00406fd8 @ 00406fd8 ==== 
 * signature: undefined4 __stdcall FUN_00406fd8(void)
 * body: 00406fd8-00407082
 */

uint FUN_00406fd8(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  level_record_t local_50 [69];
  int local_b;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x28));
  if (iVar1 == 0) {
    FUN_00407819();
    uVar2 = FUN_00423b10((byte *)s__s__d____Game__s_has_no_levels__A_00454e4c);
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    iVar1 = c_basetable::move_last(*(c_basetable **)(DAT_00483374 + 0x28));
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d____Level_data_error_in_dba_00454eb4);
    }
    iVar1 = c_level::get_current_record(*(c_level **)(DAT_00483374 + 0x28),local_50);
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d____Level_data_error_in_dba_00454f08);
    }
    iVar1 = FUN_004049b0();
    uVar3 = (uint3)((uint)iVar1 >> 8);
    if (iVar1 < local_b + 1) {
      uVar2 = (uint)uVar3 << 8;
    }
    else {
      uVar2 = CONCAT31(uVar3,1);
    }
  }
  return uVar2;
}


