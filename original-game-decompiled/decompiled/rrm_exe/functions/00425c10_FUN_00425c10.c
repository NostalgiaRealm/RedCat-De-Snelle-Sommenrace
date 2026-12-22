
/* ==== FUN_00425c10 @ 00425c10 ==== 
 * signature: undefined4 __cdecl FUN_00425c10(char * param_1, int param_2)
 * body: 00425c10-00425c7f
 */

uint __cdecl FUN_00425c10(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long local_4;
  
  local_4 = 0;
  iVar1 = c_htmlbinaries::get_memo_resbinary
                    (*(c_htmlbinaries **)(DAT_00477814 + 0x18),param_1,param_2,&local_4);
  if (iVar1 == 0) {
    uVar2 = FUN_00449d60(s__s__d____Error_loading_binary_da_004683fc);
    return uVar2 & 0xffffff00;
  }
  if (param_2 < local_4) {
    local_4 = FUN_00449d60(s__s__d____html_data_size__ld__cal_004683bc);
  }
  return CONCAT31((int3)((uint)local_4 >> 8),1);
}


