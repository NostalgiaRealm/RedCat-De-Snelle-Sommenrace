
/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined4 __cdecl FUN_00401160(byte * param_1, undefined1 * param_2)
 * body: 00401160-004011e3
 */

undefined4 __cdecl FUN_00401160(byte *param_1,undefined1 *param_2)

{
  HANDLE hObject;
  byte local_104 [260];
  
  FUN_00401c2e(local_104,param_1,(byte *)s_RTTMenu_00408058,(byte *)s_SHELLTRO_00408060,
               &DAT_0040806c);
  hObject = CreateFileA((LPCSTR)local_104,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  CloseHandle(hObject);
  if (hObject == (HANDLE)0xffffffff) {
    return 1;
  }
  _strncpy(&DAT_00408034,(char *)param_1,0x20);
  *param_2 = 1;
  return 0;
}


