
/* ==== FUN_0042bf60 @ 0042bf60 ==== 
 * signature: undefined __cdecl FUN_0042bf60(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 0042bf60-0042bfa4
 */

void __cdecl FUN_0042bf60(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_004785f4 == 0) {
    FUN_00423d00((byte *)s__read_ini_string_setting___s__d__00466b6c);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_004734f4,param_3,param_4,(LPCSTR)&DAT_004784c8);
  return;
}


