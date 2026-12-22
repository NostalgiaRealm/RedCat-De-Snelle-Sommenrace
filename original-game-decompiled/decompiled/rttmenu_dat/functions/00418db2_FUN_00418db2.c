
/* ==== FUN_00418db2 @ 00418db2 ==== 
 * signature: undefined * __cdecl FUN_00418db2(int param_1)
 * body: 00418db2-00418e6c
 */

undefined * __cdecl FUN_00418db2(int param_1)

{
  int iVar1;
  paragraaf_record_t *in_stack_ffffff98;
  uint local_c;
  int local_8;
  
  local_8 = FUN_0040a903(param_1);
  if (local_8 == -1) {
    DAT_00472a58 = 0;
  }
  else {
    iVar1 = FUN_0040a8f8(param_1);
    if (iVar1 < 1) {
      DAT_00472a58 = 0;
    }
    else {
      iVar1 = FUN_0040ac12(param_1,local_8);
      local_c = 0;
      FUN_0043e9e0(iVar1,&stack0xffffff98,in_stack_ffffff98);
      FUN_0043f300((uint *)&DAT_00472a58,(uint *)s_Some_error__0045f5e4);
      FUN_0043eb50(&DAT_00472a58,0x3ff,(long *)&local_c);
      if (0x400 < local_c) {
        FUN_00423d00((byte *)s_______s___d_Set_topic_body_size_h_0045f620);
      }
    }
  }
  return &DAT_00472a58;
}


