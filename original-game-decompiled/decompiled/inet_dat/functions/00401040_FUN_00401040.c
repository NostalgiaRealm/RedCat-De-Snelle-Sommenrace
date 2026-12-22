
/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined4 __cdecl FUN_00401040(HWND param_1)
 * body: 00401040-0040108a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401040(HWND param_1)

{
  UINT UVar1;
  BOOL BVar2;
  
  UVar1 = IsDlgButtonChecked(param_1,1000);
  _DAT_00408938 = (uint)(UVar1 == 1);
  FUN_004011f0((undefined1 *)&param_1,&DAT_0040607c);
  BVar2 = WritePrivateProfileStringA
                    (s_settings_00406050,s_internet_00406060,(LPCSTR)&param_1,(LPCSTR)&DAT_00408940)
  ;
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


