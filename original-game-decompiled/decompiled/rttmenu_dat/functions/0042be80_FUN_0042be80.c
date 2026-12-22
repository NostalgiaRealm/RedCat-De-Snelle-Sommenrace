
/* ==== FUN_0042be80 @ 0042be80 ==== 
 * signature: undefined __cdecl FUN_0042be80(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 0042be80-0042beb7
 */

void __cdecl FUN_0042be80(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_004785f4 == 0) {
    FUN_00423d00((byte *)s__write_ini_string_setting___s__d_00466a88);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_004784c8);
  return;
}


