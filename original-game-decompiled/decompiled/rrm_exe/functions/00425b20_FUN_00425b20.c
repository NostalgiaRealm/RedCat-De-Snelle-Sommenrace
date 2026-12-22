
/* ==== FUN_00425b20 @ 00425b20 ==== 
 * signature: undefined4 __cdecl FUN_00425b20(char * param_1, long * param_2)
 * body: 00425b20-00425c00
 */

uint __cdecl FUN_00425b20(char *param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long local_184;
  int local_180;
  htmldata_record_t local_17c [374];
  int local_6;
  
  uVar1 = FUN_00425a50(param_1,local_17c);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00449d60(s__s__d____Error_loading_by_file_n_00468394);
    return uVar2 & 0xffffff00;
  }
  local_180 = local_6;
  iVar3 = c_htmlbinaries::load_record
                    (*(c_htmlbinaries **)(DAT_00477814 + 0x18),local_6,
                     (htmlbinaries_record_t *)&local_180);
  if (iVar3 == 0) {
    uVar2 = FUN_00449d60(s__s__d____Error_loading_setting_c_0046835c);
    return uVar2 & 0xffffff00;
  }
  local_184 = 0;
  iVar3 = c_htmlbinaries::get_memo_resbinary_size
                    (*(c_htmlbinaries **)(DAT_00477814 + 0x18),&local_184);
  if (iVar3 == 0) {
    uVar2 = FUN_00449d60(s__s__d____Error_getting_field_siz_00468330);
    return uVar2 & 0xffffff00;
  }
  *param_2 = local_184;
  return CONCAT31((int3)((uint)local_184 >> 8),1);
}


