
/* ==== FUN_0042bf20 @ 0042bf20 ==== 
 * signature: undefined __cdecl FUN_0042bf20(LPCSTR param_1, LPCSTR param_2)
 * body: 0042bf20-0042bf57
 */

void __cdecl FUN_0042bf20(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_004785f4 == 0) {
    FUN_00423d00((byte *)s__read_ini_value_setting___s__d____00466b20);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_004784c8);
  return;
}


