
/* ==== FUN_0043e480 @ 0043e480 ==== 
 * signature: undefined4 __cdecl FUN_0043e480(char * param_1, int param_2)
 * body: 0043e480-0043e4ef
 */

uint __cdecl FUN_0043e480(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long local_4;
  
  local_4 = 0;
  iVar1 = c_htmlbinaries::get_memo_resbinary
                    (*(c_htmlbinaries **)(DAT_00483374 + 0x18),param_1,param_2,&local_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0043d8e0(s__s__d____Error_loading_binary_da_0046ac5c);
    return uVar2 & 0xffffff00;
  }
  if (param_2 < local_4) {
    local_4 = FUN_0043d8e0(s__s__d____html_data_size__ld__cal_0046ac1c);
  }
  return CONCAT31((int3)((uint)local_4 >> 8),1);
}


