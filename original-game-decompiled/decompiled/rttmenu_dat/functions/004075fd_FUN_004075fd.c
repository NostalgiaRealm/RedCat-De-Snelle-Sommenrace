
/* ==== FUN_004075fd @ 004075fd ==== 
 * signature: bool __cdecl FUN_004075fd(undefined4 param_1, undefined1 * param_2)
 * body: 004075fd-00407691
 */

bool __cdecl FUN_004075fd(undefined4 param_1,undefined1 *param_2)

{
  HANDLE hObject;
  CHAR local_108 [260];
  
  FUN_0040756d(DAT_00472088,param_1,local_108,0x104);
  FUN_00423b10((byte *)s_Checking_for__s_004551b8);
  hObject = CreateFileA(local_108,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  CloseHandle(hObject);
  if (hObject != (HANDLE)0xffffffff) {
    FUN_00423b10((byte *)s_EnumCDRomDrives___found_game_CD_i_004551cc);
    *param_2 = 1;
  }
  return hObject == (HANDLE)0xffffffff;
}


