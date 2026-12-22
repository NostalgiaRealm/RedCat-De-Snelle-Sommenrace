
/* ==== FUN_00412ee0 @ 00412ee0 ==== 
 * signature: undefined __stdcall FUN_00412ee0(void)
 * body: 00412ee0-00412fb7
 */

void FUN_00412ee0(void)

{
  byte local_20c [4];
  byte local_208 [256];
  byte local_108 [260];
  
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_108,0x103);
  FUN_00440583(local_108,local_20c,local_208,(byte *)0x0,(byte *)0x0);
  FUN_004407e2(local_108,local_20c,local_208,(byte *)s_RCMFILES_0045bc14,&DAT_0045bc10);
  FUN_00423b10((byte *)s__s__d____Deleting_index_file__s_0045bc54);
  DeleteFileA((LPCSTR)local_108);
  FUN_004407e2(local_108,local_20c,local_208,(byte *)s_RCMFILES_0045bc7c,(byte *)&PTR_DAT_0045bc78);
  FUN_00423b10((byte *)s__s__d____Deleting_resource_file___0045bcbc);
  DeleteFileA((LPCSTR)local_108);
  return;
}


