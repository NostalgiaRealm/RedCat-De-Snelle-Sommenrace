
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(HWND param_1)
 * body: 00401000-0040103b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401000(HWND param_1)

{
  BOOL BVar1;
  
  _DAT_00408938 =
       GetPrivateProfileIntA(s_settings_00406050,s_internet_00406060,0,(LPCSTR)&DAT_00408940);
  BVar1 = CheckRadioButton(param_1,1000,0x3e9,0x3e9 - _DAT_00408938);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}


